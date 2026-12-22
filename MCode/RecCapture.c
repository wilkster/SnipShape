/*
 * RecCapture: the screen recorder's capture thread (clsRecorder, Lib/AddOns/Recording).
 *
 * Exported entry point (offset 0 of the blob):
 *    HANDLE RecStart(RecShared *s)
 * Starts a worker thread and returns its handle (0 = CreateThread failed). The caller keeps
 * the handle, sets s->stop to end the thread, waits for it (WaitForSingleObject) and closes
 * it; only then may it free s, the slot DIBs or s->prev.
 *
 * The worker captures the region on its own high-resolution timer, so frames keep coming
 * while the script's thread is busy (drag loops, Critical code). Each capture goes into the
 * next slot of a ring of top-down 32bpp DIBs the caller made:
 *   - BitBlt (CAPTUREBLT | SRCCOPY) from the screen, the mouse pointer drawn in (showCursor)
 *   - scaled (recording at 100% size on a scaled monitor): the cw x ch capture goes into chbm
 *     and is reduced to w x h into the slot by area averaging: Reduce2 for exactly half (200%),
 *     else Reduce with the caller's xtab/ytab
 *   - mode 1 (GIF): compared with prev (what the GIF shows so far), as FrameDiff.c does:
 *     the changed rectangle goes in rx/ry/rw/rh, inside it a changed pixel gets alpha 255 and
 *     is copied to prev, an unchanged one becomes 0 (clear). Nothing changed: not posted.
 *   - mode 0 (MP4): a whole frame, posted only when it differs from prev (then copied there)
 *   - the first capture is always posted whole (seq 0) and copied to prev
 * A posted slot gets timeMs (recording time at the capture, paused time left out) and seq,
 * then state = 1, then PostMessage(hwnd, msg, slot | gen << 8, timeMs) with slot 1-based.
 * The caller sets state back to 0 when it has written the frame. If the next slot in ring
 * order is still full the capture is skipped (dropped++), prev untouched.
 * Once a second with no frame posted, a heartbeat is posted with slot 0 (so the caller can
 * update its elapsed time and stop at its time limit while nothing changes).
 *
 * Time: QueryPerformanceCounter; msPerTick and usPerTick are filled in by the caller (no
 * floating point constants here: they would be .rdata). t0, pausedTicks and pauseStart stay
 * in s so the caller can work out "now" on the same clock after the thread ends.
 *
 * Two real functions (entry and thread proc), helpers static inline; entry first, built with
 * -fno-toplevel-reorder. No .rdata, no libgcc, no msvcrt. Build: see Reference.md
 * "MCode conventions" and MCode/build_reccapture.py.
 */
#define _WIN32_WINNT 0x0A00
#include <windows.h>
#include <stdint.h>

#define REC_SLOTS 32

typedef struct {
    volatile LONG stop;          /* caller sets 1 to end the thread */
    volatile LONG paused;        /* caller sets/clears; paused time is left out of timeMs */
    int32_t  x, y, w, h;         /* screen region at x, y; slots and prev are w x h (stride w) */
    int32_t  intervalMs;         /* capture period */
    int32_t  mode;               /* 0 = MP4, 1 = GIF */
    int32_t  showCursor;
    int32_t  nSlots;             /* 3..REC_SLOTS */
    uint32_t msg;
    int32_t  gen;
    HWND     hwnd;
    HANDLE   dpiCtx;             /* the caller thread's DPI awareness context (0 = leave) */
    uint32_t *prev;              /* w*h pixels */
    HBITMAP  hbm[REC_SLOTS];
    uint32_t *bits[REC_SLOTS];
    volatile LONG state[REC_SLOTS];
    int32_t  timeMs[REC_SLOTS];
    int32_t  seq[REC_SLOTS];
    int32_t  rx[REC_SLOTS], ry[REC_SLOTS], rw[REC_SLOTS], rh[REC_SLOTS];
    volatile LONG captures, posted, dropped, unchanged, maxUs, running;
    int64_t  sumUs;
    int64_t  t0, pausedTicks, pauseStart;
    double   msPerTick, usPerTick;
    int32_t  cw, ch;             /* captured size in screen pixels (= w, h when not scaled) */
    int32_t  scaled;             /* capture into chbm, then reduce into the slot: 1 = Reduce (tables),
                                    2 = Reduce2 (exactly half: w = cw / 2, h = ch / 2, rounded down) */
    HBITMAP  chbm;               /* cw x ch top-down DIB */
    uint32_t *cbits;
    uint32_t *mid;               /* w x ch: the capture reduced across */
    int32_t  *xtab, *ytab;       /* per output column / row: start, n, REC_TAPS weights (sum 16384) */
    int64_t  bltSumUs;           /* of sumUs: the screen copy (BitBlt + pointer) */
    int32_t  bltMaxUs;
} RecShared;

#define REC_TAPS 5

static DWORD WINAPI RecThread(LPVOID pv);

/* Entry point, called with DllCall. Must stay first. */
HANDLE RecStart(RecShared *s)
{
    s->running = 1;
    HANDLE h = CreateThread(0, 0, RecThread, s, 0, 0);
    if (h == 0)
        s->running = 0;
    return h;
}

static inline int64_t Qpc(void)
{
    LARGE_INTEGER q;
    QueryPerformanceCounter(&q);
    return q.QuadPart;
}

static inline void CopyPixels(uint32_t *dst, const uint32_t *src, int n)
{
    for (int i = 0; i < n; i++)
        dst[i] = src[i];
}

/* Colors equal (alpha ignored: BitBlt leaves it undefined) */
static inline int SamePixels(const uint32_t *a, const uint32_t *b, int n)
{
    for (int i = 0; i < n; i++)
        if ((a[i] ^ b[i]) & 0xFFFFFF)
            return 0;
    return 1;
}

/* FrameDiff.c: changed rectangle into rect[4]; returns changed pixels */
static inline int Diff(uint32_t *cur, uint32_t *prev, int w, int h, int stride, int *rect)
{
    int top = -1, bottom = -1, left = w, right = -1;
    for (int y = 0; y < h; y++) {
        uint32_t *c = cur + (intptr_t)y * stride, *p = prev + (intptr_t)y * stride;
        int x = 0;
        while (x < w && ((c[x] ^ p[x]) & 0xFFFFFF) == 0)
            x++;
        if (x == w)
            continue;
        if (top < 0)
            top = y;
        bottom = y;
        if (x < left)
            left = x;
        int x2 = w - 1;
        while (x2 > right && ((c[x2] ^ p[x2]) & 0xFFFFFF) == 0)
            x2--;
        if (x2 > right)
            right = x2;
    }
    if (top < 0) {
        rect[0] = rect[1] = rect[2] = rect[3] = 0;
        return 0;
    }
    int n = 0;
    for (int y = top; y <= bottom; y++) {
        uint32_t *c = cur + (intptr_t)y * stride, *p = prev + (intptr_t)y * stride;
        for (int x = left; x <= right; x++) {
            uint32_t cv = c[x] & 0xFFFFFF;
            if (cv == (p[x] & 0xFFFFFF)) {
                c[x] = 0;
            } else {
                cv |= 0xFF000000u;
                c[x] = cv;
                p[x] = cv;
                n++;
            }
        }
    }
    rect[0] = left;
    rect[1] = top;
    rect[2] = right - left + 1;
    rect[3] = bottom - top + 1;
    return n;
}

/* Area-average one tap set: n source pixels from p (step apart), weights sum to 16384 */
static inline uint32_t Taps(const uint32_t *p, intptr_t step, const int32_t *t)
{
    uint32_t b = 8192, g = 8192, r = 8192;
    int n = t[1];
    for (int k = 0; k < n; k++) {
        uint32_t v = p[k * step], wt = (uint32_t)t[2 + k];
        b += (v & 255) * wt;
        g += ((v >> 8) & 255) * wt;
        r += ((v >> 16) & 255) * wt;
    }
    return 0xFF000000u | ((r >> 14) << 16) | ((g >> 14) << 8) | (b >> 14);
}

/* Reduce src (sw x sh) to dst (dw x dh): across into mid (dw x sh), then down */
static inline void Reduce(const uint32_t *src, int sw, int sh, uint32_t *mid, uint32_t *dst,
                          int dw, int dh, const int32_t *xt, const int32_t *yt)
{
    for (int y = 0; y < sh; y++) {
        const uint32_t *row = src + (intptr_t)y * sw;
        uint32_t *out = mid + (intptr_t)y * dw;
        for (int i = 0; i < dw; i++) {
            const int32_t *t = xt + i * (2 + REC_TAPS);
            out[i] = Taps(row + t[0], 1, t);
        }
    }
    for (int j = 0; j < dh; j++) {
        const int32_t *t = yt + j * (2 + REC_TAPS);
        const uint32_t *col = mid + (intptr_t)t[0] * dw;
        uint32_t *out = dst + (intptr_t)j * dw;
        for (int i = 0; i < dw; i++)
            out[i] = Taps(col + i, dw, t);
    }
}

/* Exactly half: each output pixel is the rounded average of a 2x2 block. Two channels per
 * 32-bit add (B and R in 0x00FF00FF lanes, G and A shifted down), sums of 4 fit 10 bits. */
static inline void Reduce2(const uint32_t *src, int sw, uint32_t *dst, int dw, int dh)
{
    const uint32_t M = 0x00FF00FFu, R = 0x00020002u;
    for (int j = 0; j < dh; j++) {
        const uint32_t *r0 = src + (intptr_t)(2 * j) * sw, *r1 = r0 + sw;
        uint32_t *o = dst + (intptr_t)j * dw;
        for (int i = 0; i < dw; i++) {
            uint32_t a = r0[2 * i], b = r0[2 * i + 1], c = r1[2 * i], d = r1[2 * i + 1];
            uint32_t lo = (a & M) + (b & M) + (c & M) + (d & M) + R;
            uint32_t hi = ((a >> 8) & M) + ((b >> 8) & M) + ((c >> 8) & M) + ((d >> 8) & M) + R;
            o[i] = 0xFF000000u | ((lo >> 2) & M) | (((hi >> 2) & 0xFF) << 8);
        }
    }
}

/* Draw the pointer at its hot spot; the hot spot is cached per cursor handle */
static inline void DrawPointer(HDC hdc, RecShared *s, HCURSOR *lastCur, int *hotX, int *hotY)
{
    CURSORINFO ci;
    ci.cbSize = sizeof(ci);
    if (!GetCursorInfo(&ci) || !(ci.flags & CURSOR_SHOWING))
        return;
    if (ci.hCursor != *lastCur) {
        ICONINFO ii;
        if (!GetIconInfo(ci.hCursor, &ii))
            return;
        *hotX = (int)ii.xHotspot;
        *hotY = (int)ii.yHotspot;
        if (ii.hbmMask)
            DeleteObject(ii.hbmMask);
        if (ii.hbmColor)
            DeleteObject(ii.hbmColor);
        *lastCur = ci.hCursor;
    }
    DrawIconEx(hdc, ci.ptScreenPos.x - *hotX - s->x, ci.ptScreenPos.y - *hotY - s->y,
               ci.hCursor, 0, 0, 0, 0, DI_NORMAL);
}

static DWORD WINAPI RecThread(LPVOID pv)
{
    RecShared *s = (RecShared *)pv;
    if (s->dpiCtx)
        SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)s->dpiCtx);
    SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_ABOVE_NORMAL);

    /* CREATE_WAITABLE_TIMER_HIGH_RESOLUTION (Windows 10 1803+), else a normal timer */
    HANDLE timer = CreateWaitableTimerExW(0, 0, 0x2, TIMER_ALL_ACCESS);
    if (timer == 0)
        timer = CreateWaitableTimerExW(0, 0, 0, TIMER_ALL_ACCESS);
    HDC mem = CreateCompatibleDC(0);
    if (timer == 0 || mem == 0) {
        if (timer)
            CloseHandle(timer);
        if (mem)
            DeleteDC(mem);
        s->running = 0;
        PostMessageW(s->hwnd, s->msg, (WPARAM)(0xFF | (s->gen << 8)), (LPARAM)-1);   /* failed */
        return 1;
    }
    LARGE_INTEGER due;
    due.QuadPart = -1;   /* first capture now */
    SetWaitableTimer(timer, &due, s->intervalMs, 0, 0, 0);

    int w = s->w, h = s->h, n = w * h;
    int next = 0, seq = 0, wasPaused = 0, lastBeatSec = 0;
    HCURSOR lastCur = 0;
    int hotX = 0, hotY = 0;
    s->t0 = Qpc();
    s->pausedTicks = 0;

    while (!s->stop) {
        if (WaitForSingleObject(timer, 1000) != WAIT_OBJECT_0)
            continue;
        if (s->stop)
            break;
        int64_t q0 = Qpc();
        if (s->paused) {
            if (!wasPaused) {
                wasPaused = 1;
                s->pauseStart = q0;
            }
            continue;
        }
        if (wasPaused) {
            wasPaused = 0;
            s->pausedTicks += q0 - s->pauseStart;
        }
        int32_t tMs = (int32_t)((double)(q0 - s->t0 - s->pausedTicks) * s->msPerTick);

        if (s->state[next]) {
            s->dropped++;
            continue;
        }
        int slot = next;
        uint32_t *bits = s->bits[slot];
        HDC scr = GetDC(0);
        HGDIOBJ old = SelectObject(mem, s->scaled ? s->chbm : s->hbm[slot]);
        BitBlt(mem, 0, 0, s->cw, s->ch, scr, s->x, s->y, SRCCOPY | CAPTUREBLT);
        if (s->showCursor)
            DrawPointer(mem, s, &lastCur, &hotX, &hotY);
        SelectObject(mem, old);
        ReleaseDC(0, scr);
        GdiFlush();
        int32_t bus = (int32_t)((double)(Qpc() - q0) * s->usPerTick);
        s->bltSumUs += bus;
        if (bus > s->bltMaxUs)
            s->bltMaxUs = bus;
        if (s->scaled == 2)
            Reduce2(s->cbits, s->cw, bits, w, h);
        else if (s->scaled)
            Reduce(s->cbits, s->cw, s->ch, s->mid, bits, w, h, s->xtab, s->ytab);
        s->captures++;

        int post = 1;
        if (seq == 0) {
            CopyPixels(s->prev, bits, n);
            s->rx[slot] = 0, s->ry[slot] = 0, s->rw[slot] = w, s->rh[slot] = h;
        } else if (s->mode == 1) {
            int rect[4];
            if (Diff(bits, s->prev, w, h, w, rect)) {
                s->rx[slot] = rect[0], s->ry[slot] = rect[1];
                s->rw[slot] = rect[2], s->rh[slot] = rect[3];
            } else
                post = 0;
        } else {
            if (SamePixels(bits, s->prev, n))
                post = 0;
            else {
                CopyPixels(s->prev, bits, n);
                s->rx[slot] = 0, s->ry[slot] = 0, s->rw[slot] = w, s->rh[slot] = h;
            }
        }

        int64_t q1 = Qpc();
        int32_t us = (int32_t)((double)(q1 - q0) * s->usPerTick);
        s->sumUs += us;
        if (us > s->maxUs)
            s->maxUs = us;

        if (post) {
            s->timeMs[slot] = tMs;
            s->seq[slot] = seq++;
            InterlockedExchange(&s->state[slot], 1);
            s->posted++;
            next = (next + 1) % s->nSlots;
            lastBeatSec = tMs / 1000;
            PostMessageW(s->hwnd, s->msg, (WPARAM)((slot + 1) | (s->gen << 8)), (LPARAM)tMs);
        } else {
            s->unchanged++;
            if (tMs / 1000 != lastBeatSec) {
                lastBeatSec = tMs / 1000;
                PostMessageW(s->hwnd, s->msg, (WPARAM)(s->gen << 8), (LPARAM)tMs);
            }
        }
    }
    if (wasPaused)
        s->pausedTicks += Qpc() - s->pauseStart;
    CancelWaitableTimer(timer);
    CloseHandle(timer);
    DeleteDC(mem);
    s->running = 0;
    return 0;
}
