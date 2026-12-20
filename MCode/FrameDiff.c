/*
 * FrameDiff: what changed between two screen frames, for the GIF recorder (clsRecorder).
 *
 * cur and prev are 32bpp top-down pictures of the same size and row pitch (stride, in
 * pixels). Colors are compared without alpha (BitBlt leaves alpha undefined).
 *   - rect[0..3] = x, y, w, h of the smallest rectangle holding every changed pixel
 *     (all 0 when nothing changed)
 *   - inside that rectangle: a changed pixel gets alpha 255 in cur and is copied to prev
 *     (prev stays what the viewer sees); an unchanged one becomes 0 (clear black) in cur,
 *     so it is left clear in the GIF frame and doesn't take a palette color
 * Returns the number of changed pixels.
 *
 * No imports, no tables: embed the .text as plain base64 (see Reference.md MCode).
 * Build (x64): gcc -m64 -O2 -fno-toplevel-reorder -fno-tree-loop-distribute-patterns
 *   -fno-stack-protector -fno-asynchronous-unwind-tables -fno-pic -c FrameDiff.c
 */
int FrameDiff(unsigned int *cur, unsigned int *prev, int w, int h, int stride, int *rect)
{
    int top = -1, bottom = -1, left = w, right = -1;
    for (int y = 0; y < h; y++) {
        unsigned int *c = cur + (long long)y * stride, *p = prev + (long long)y * stride;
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
        /* last changed pixel of the row: only right of the box so far matters */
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
        unsigned int *c = cur + (long long)y * stride, *p = prev + (long long)y * stride;
        for (int x = left; x <= right; x++) {
            unsigned int cv = c[x] & 0xFFFFFF;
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
