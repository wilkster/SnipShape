#include <stdint.h>
#include <emmintrin.h>
/*
   ScrollMatch: find how far the content scrolled between two captures of the same screen
   region (scrolling capture). Called through BitMap.ScrollMatch in clsBitmap.ahk2.

   prev is the last frame that was accepted, cur the new one: same size and stride, 32 bit
   BGRA (alpha is ignored). The pointers are to the top row; a bottom-up DIB passes its top
   row (the last in memory) and a negative stride. The answer is the shift d: cur row y
   shows what prev row y + d showed. d > 0: the content moved up by d rows (the user
   scrolled down). Shifts both ways are tried, so scrolling up is told apart from a
   repeating pattern that happens to fit downward; it is returned as UP (d < 0), which the
   caller doesn't stitch.

   Rows that are equal at the same place in both frames at the top and the bottom are a
   sticky header and footer (or nothing moved there): they are left out of the matching
   and returned as top and bottom. Plain rows at the inner end of those runs (blank page
   that happens to be blank in both frames) are given back to the band, so a mostly blank
   frame doesn't lose its band: the run is cut back to its last row with a strip row that
   is informative (see below) in both frames (so a header's flat padding below its text
   goes to the band). The rows between top and bottom are the band that scrolls.

   Exact match: each row is cut into vertical strips (ctx->strips, default 4) and each
   strip row gets a hash. A strip row is informative if it is not one flat color and its
   hash differs from the row above (a run of equal rows counts once: blank lines and long
   vertical borders don't vote). For every shift the informative strip rows of the overlap
   that land on an equal hash are counted; the score is that count over the informative
   strip rows the overlap has (the larger of the two frames' counts), in per mille. Strips
   vote separately, so a scrollbar thumb, a caret or a hover highlight in one strip only
   costs those rows. Accepted at MIN_SCORE or more with at least MIN_VOTES votes.

   Fuzzy fallback (text drawn again at a fractional scroll offset, noise): when no shift is
   accepted exactly, rows are compared as luma sums (B + 2G + R) of 16 pixel blocks, in
   half-row steps: text drawn half a pixel lower has row sums close to the mean of two
   neighboring rows of the old frame, so a half-row shift compares cur row y with the mean
   of prev rows y + d and y + d + 1. For each shift that leaves at least a quarter of the
   band overlapping, the mean absolute difference over the overlap gives diff (mean luma
   difference per pixel x 100). Its band leaves out the whole static runs (padding too);
   when those runs are mostly blank page (over a quarter of the band) there is no fuzzy
   match. The least diff wins when it is at most ctx->fuzzyLimit and
   clearly below the best shift more than 2 rows away. The shift is shift + half / 2.
   Measured (2026-12-15): right answers up to diff 140 (Edge pages at fractional offsets,
   synthetic half-row blends), wrong ones from 478 up: hence the default limit 300.

   Ambiguous: the best shift and another one more than 1 row away score nearly the same
   (repeating content: list rows, table cells), or the fuzzy result isn't distinct (a
   blank band). Both shifts are returned; the caller can pick by the previous step.

   In place: shift 0 is scored like the others (votes over the band) but never stitched.
   When it scores MIN_SCORE or more and comes within 90% of the best exact shift (a
   repeating table fits a whole period off about as well), or no shift is accepted (exact
   or fuzzy), nothing scrolled: only something changed where it stands (a minimap or
   scrollbar highlight fading out, a caret, a hover). With no shift accepted, frames that
   differ in only one strip of four or more count too, even when the rest is too blank to
   vote. That is NOCHANGE with score = shift 0's (or the share of unchanged strips) and
   top/bottom as found, not NOMATCH.

   Returns
      0  NOCHANGE   every row is equal at the same place (top = height), or nothing moved
                    and only a strip changed in place (score > 0, see In place)
      1  EXACT      shift, score, votes (shift2/score2: the best shift more than 1 row away)
      2  FUZZY      shift + half / 2, diff (shift2/diff2: the best more than 2 rows away)
     -1  NOMATCH    no shift good enough (scrolled too far, or a different page)
     -2  AMBIGUOUS  shift and shift2 are both good (see above)
     -3  BADARGS    missing pointer, size too small, or scratch too small
     -4  UP         the content moved down by -shift rows (the user scrolled up)

   Scratch: ScrollMatchScratch bytes = height * (16 * strips + 4 * blocks + 24) + 64, with
   blocks = (width + 15) / 16. Arrays are strip-major (strip s, row y at s * height + y).

   x64 only (64-bit divides, SSE2). No imports, no .rdata: the two inner loops are SSE2 by
   hand and the build uses -fno-tree-vectorize. Entry function first in the file (compile
   with -fno-toplevel-reorder).
*/

typedef struct
{
   // In
   const uint8_t *prev;   // last accepted frame
   const uint8_t *cur;    // new frame
   uint8_t *scratch;      // ScrollMatchScratch bytes
   int width;
   int height;
   int stride;            // bytes from a row to the one below (negative: bottom-up DIB)
   int strips;            // 1..16 vertical strips that vote, 0 = 4
   int minOverlap;        // least rows the frames must share, 0 = band / 8 (at least 8)
   int scratchSize;       // bytes in scratch
   int fuzzyLimit;        // largest fuzzy diff accepted (x100), 0 = 300
   // Out
   int shift;             // cur row y = prev row y + shift
   int score;             // exact: per mille of informative strip rows that match
   int shift2;            // best shift more than 1 (fuzzy: 2) rows from shift, 0 = none
   int score2;            // its score
   int top;               // static rows at the top (header)
   int bottom;            // static rows at the bottom (footer)
   int diff;              // fuzzy: mean luma difference per pixel x 100 at shift
   int diff2;             // fuzzy: the same at shift2
   int votes;             // exact: matching strip rows at shift
   int half;              // fuzzy: 1 = the content moved half a row more than shift
   int topRun;            // static rows at the top before the cut back (header + padding)
   int bottomRun;         // static rows at the bottom before the cut back: a stitcher
                          // takes new rows above this line, so the footer's padding
                          // isn't repeated between strips
} ScrollCtx;

#define SM_NOCHANGE   0
#define SM_EXACT      1
#define SM_FUZZY      2
#define SM_NOMATCH   -1
#define SM_AMBIGUOUS -2
#define SM_BADARGS   -3
#define SM_UP        -4

#define MIN_SCORE 500      // per mille
#define MIN_VOTES 3
#define BLOCK 16           // fuzzy block width

static void RowHashes(const uint8_t *bits, int width, int height, int stride, int strips,
                      int blocks, uint32_t *hash, uint16_t *luma, uint32_t *info, int *prefix);
static int StaticRow(const uint32_t *hA, const uint32_t *hB, int height, int strips, int y);
static int PlainRow(const uint32_t *iA, const uint32_t *iB, int height, int strips, int y);
static inline int CountVotes(const uint32_t *hB, const uint32_t *hA, const uint32_t *iB, int n);
static int InPlace(ScrollCtx *ctx, int score0);
static int NotMoved(ScrollCtx *ctx, int score0, const uint32_t *hA, const uint32_t *hB,
                    int height, int strips, int fail);
static inline uint32_t SumAbsDiff(const uint16_t *a, const uint16_t *b, int n);
static inline uint32_t SumAbsDiffHalf(const uint16_t *b, const uint16_t *a, int n);

__stdcall int ScrollMatch(ScrollCtx *ctx)
{
   if (!ctx)
      return SM_BADARGS;
   int w = ctx->width, h = ctx->height, stride = ctx->stride;
   int S = ctx->strips <= 0 ? 4 : ctx->strips > 16 ? 16 : ctx->strips;
   ctx->shift = ctx->score = ctx->shift2 = ctx->score2 = 0;
   ctx->top = ctx->bottom = ctx->diff = ctx->diff2 = ctx->votes = ctx->half = 0;
   ctx->topRun = ctx->bottomRun = 0;
   if (!ctx->prev || !ctx->cur || !ctx->scratch || w < S || w < BLOCK || h < 4 ||
       (stride < 0 ? -stride : stride) < w * 4)
      return SM_BADARGS;
   int K = (w + BLOCK - 1) / BLOCK;
   if ((int64_t)ctx->scratchSize < (int64_t)h * (16 * S + 4 * K + 24) + 64)
      return SM_BADARGS;
   int fuzzyLimit = ctx->fuzzyLimit <= 0 ? 300 : ctx->fuzzyLimit;

   // Scratch: 32-bit arrays first, then the 16-bit luma sums
   intptr_t n = (intptr_t)S * h, nk = (intptr_t)K * h;
   uint32_t *hashA = (uint32_t *)ctx->scratch;
   uint32_t *hashB = hashA + n;
   uint32_t *infoA = hashB + n;      // 1 = informative, 0 = not
   uint32_t *infoB = infoA + n;
   int *cntA = (int *)(infoB + n);   // h + 1: informative strip rows above row y
   int *cntB = cntA + h + 1;
   int *perShift = cntB + h + 1;     // 4h + 3: exact score by shift (at 2h + 1 + d), then
                                     // fuzzy diff by half-row shift (at 2h + 1 + 2d)
   uint16_t *lumaA = (uint16_t *)(perShift + 4 * h + 3);   // block sums, at most 16 * 1020
   uint16_t *lumaB = lumaA + nk;

   RowHashes(ctx->prev, w, h, stride, S, K, hashA, lumaA, infoA, cntA);
   RowHashes(ctx->cur, w, h, stride, S, K, hashB, lumaB, infoB, cntB);

   // Static rows: header from the top, footer from the bottom; plain rows at their inner
   // ends go back to the band
   int top = 0;
   while (top < h && StaticRow(hashA, hashB, h, S, top))
      top++;
   if (top == h)
   {
      ctx->top = ctx->topRun = top;
      return SM_NOCHANGE;
   }
   int topRun = top;                  // the whole static runs: the fuzzy band
   while (top > 0 && PlainRow(infoA, infoB, h, S, top - 1))
      top--;
   int bottom = 0;
   while (bottom < h - topRun && StaticRow(hashA, hashB, h, S, h - 1 - bottom))
      bottom++;
   int bottomRun = bottom;
   while (bottom > 0 && PlainRow(infoA, infoB, h, S, h - bottom))
      bottom--;
   ctx->top = top;
   ctx->bottom = bottom;
   ctx->topRun = topRun;
   ctx->bottomRun = bottomRun;
   int hb = h - bottom;               // band is rows top .. hb - 1
   int band = hb - top;
   int minOverlap = ctx->minOverlap > 0 ? ctx->minOverlap : band / 8;
   if (minOverlap < 8)
      minOverlap = 8;
   int maxShift = band - minOverlap;
   if (maxShift < 1)
      return SM_NOMATCH;
   int *byShift = perShift + 2 * h + 1;

   // Shift 0 over the whole band: only ever answers NOCHANGE (see In place)
   int score0 = 0;
   {
      int votes = 0;
      for (int s = 0; s < S; s++)
      {
         intptr_t i = (intptr_t)s * h + top;
         votes += CountVotes(hashB + i, hashA + i, infoB + i, band);
      }
      int possB = cntB[hb] - cntB[top];
      int possA = cntA[hb] - cntA[top];
      int poss = possA > possB ? possA : possB;
      if (votes >= MIN_VOTES && poss > 0)
         score0 = (int)((int64_t)votes * 1000 / poss);
      if (score0 < MIN_SCORE)
         score0 = 0;
   }

   // Exact: count votes for every shift, both ways
   int best = 0, bestScore = -1, bestVotes = 0;
   for (int d = -maxShift; d <= maxShift; d++)
   {
      if (d == 0)
         continue;
      // cur rows y0 .. y1 - 1 meet prev rows y0 + d .. y1 - 1 + d
      int y0 = d < 0 ? top - d : top;
      int y1 = d > 0 ? hb - d : hb;
      int votes = 0;
      for (int s = 0; s < S; s++)
      {
         intptr_t i = (intptr_t)s * h + y0;
         votes += CountVotes(hashB + i, hashA + i + d, infoB + i, y1 - y0);
      }
      int possB = cntB[y1] - cntB[y0];
      int possA = cntA[y1 + d] - cntA[y0 + d];
      int poss = possA > possB ? possA : possB;
      int score = poss > 0 ? (int)((int64_t)votes * 1000 / poss) : 0;
      if (votes < MIN_VOTES)
         score = 0;
      byShift[d] = score;
      if (score > bestScore || (score == bestScore && votes > bestVotes))
      {
         bestScore = score;
         best = d;
         bestVotes = votes;
      }
   }
   int second = 0, secondScore = 0;
   for (int d = -maxShift; d <= maxShift; d++)
   {
      if (d != 0 && (d > best ? d - best : best - d) > 1 && byShift[d] > secondScore)
      {
         secondScore = byShift[d];
         second = d;
      }
   }
   ctx->shift = best;
   ctx->score = bestScore;
   ctx->shift2 = second;
   ctx->score2 = secondScore;
   ctx->votes = bestVotes;
   if (bestScore >= MIN_SCORE)
   {
      if (score0 && score0 * 10 >= bestScore * 9)
         return InPlace(ctx, score0);
      if (secondScore * 10 >= bestScore * 9)
         return SM_AMBIGUOUS;
      return best < 0 ? SM_UP : SM_EXACT;
   }

   // Fuzzy: luma sums of 16 pixel blocks, least mean difference, in half-row steps k (the
   // shift is k / 2). The band leaves out the whole static runs: a header's flat padding
   // set against the page below it would swamp the sums. If the runs hold much more than
   // padding (blank page in both frames), that band is too short to trust: no fuzzy match.
   // Needs a quarter of the band to overlap: a luma match over a few rows proves little.
   if ((topRun - top) + (bottomRun - bottom) > band / 4)
      return NotMoved(ctx, score0, hashA, hashB, h, S, SM_NOMATCH);
   top = topRun;
   hb = h - bottomRun;
   band = hb - top;
   int fuzzyMax = band - (minOverlap > band / 4 ? minOverlap : band / 4);
   if (fuzzyMax < 1)
      return NotMoved(ctx, score0, hashA, hashB, h, S, SM_NOMATCH);
   int *byHalf = perShift + 2 * h + 1;
   int64_t bestDiff = -1;
   best = 0;
   for (int k = -2 * fuzzyMax; k <= 2 * fuzzyMax; k++)
   {
      if (k == 0)
         continue;
      int d = k >> 1, half = k & 1;   // floor: k = -1 is d = -1 plus half a row
      // cur row y meets prev row y + d (half: the mean of rows y + d and y + d + 1)
      int y0 = d < 0 ? top - d : top;
      int y1 = d + half > 0 ? hb - d - half : hb;
      int64_t total = 0;
      for (int b = 0; b < K; b++)
      {
         intptr_t i = (intptr_t)b * h + y0;
         total += half ? SumAbsDiffHalf(lumaB + i, lumaA + i + d, y1 - y0)
                       : 2 * (int64_t)SumAbsDiff(lumaB + i, lumaA + i + d, y1 - y0);
      }
      // Mean per pixel: total is 2x (half rows) and B + 2G + R is 4x luma
      int64_t div = (int64_t)(y1 - y0) * w * 8;
      int64_t diff = div > 0 ? total * 100 / div : 0;
      if (diff > 0x7FFFFFFF)
         diff = 0x7FFFFFFF;
      byHalf[k] = (int)diff;
      if (bestDiff < 0 || diff < bestDiff)
      {
         bestDiff = diff;
         best = k;
      }
   }
   int64_t secondDiff = -1;
   second = 0;
   for (int k = -2 * fuzzyMax; k <= 2 * fuzzyMax; k++)
   {
      if (k != 0 && (k > best ? k - best : best - k) > 4 &&
          (secondDiff < 0 || byHalf[k] < secondDiff))
      {
         secondDiff = byHalf[k];
         second = k;
      }
   }
   ctx->shift = best >> 1;
   ctx->half = best & 1;
   ctx->score = 0;
   ctx->shift2 = second >> 1;
   ctx->score2 = 0;
   ctx->votes = 0;
   ctx->diff = (int)bestDiff;
   ctx->diff2 = (int)secondDiff;
   if (best == 0 || bestDiff > fuzzyLimit)
      return NotMoved(ctx, score0, hashA, hashB, h, S, SM_NOMATCH);
   // Distinct: the next best more than 2 rows away at least 1.5x and 0.2 luma worse
   if (second && secondDiff < bestDiff * 3 / 2 + 20)
      return NotMoved(ctx, score0, hashA, hashB, h, S, SM_AMBIGUOUS);
   return best < 0 ? SM_UP : SM_FUZZY;
}

/*
   Hash and informative flag of every strip row, luma sum of every block row, and prefix
   counts of informative strip rows: prefix[y] = count in rows 0 .. y - 1.
*/
/*
   Answer NOCHANGE for a frame where nothing scrolled but a strip changed in place: shift 0
   scored score0 (see In place in the header)
*/
static int InPlace(ScrollCtx *ctx, int score0)
{
   ctx->shift = ctx->shift2 = ctx->score2 = 0;
   ctx->half = ctx->diff = ctx->diff2 = 0;
   ctx->score = score0;
   return SM_NOCHANGE;
}

/*
   No shift was accepted: NOCHANGE if shift 0 scored (score0), or if every difference
   between the frames is in one strip of four or more (the rest is equal row for row, even
   where too blank to vote: a minimap beside a mostly blank page); else fail
*/
static int NotMoved(ScrollCtx *ctx, int score0, const uint32_t *hA, const uint32_t *hB,
                    int height, int strips, int fail)
{
   if (!score0 && strips >= 4)
   {
      int changed = 0;
      for (int s = 0; s < strips; s++)
      {
         const uint32_t *a = hA + (intptr_t)s * height, *b = hB + (intptr_t)s * height;
         for (int y = 0; y < height; y++)
            if (a[y] != b[y])
            {
               changed++;
               break;
            }
      }
      if (changed * 4 <= strips)
         score0 = 1000 * (strips - changed) / strips;
   }
   return score0 ? InPlace(ctx, score0) : fail;
}

static void RowHashes(const uint8_t *bits, int width, int height, int stride, int strips,
                      int blocks, uint32_t *hash, uint16_t *luma, uint32_t *info, int *prefix)
{
   prefix[0] = 0;
   for (int y = 0; y < height; y++)
   {
      const uint32_t *row = (const uint32_t *)(bits + (intptr_t)y * stride);
      for (int k = 0; k < blocks; k++)
      {
         int x1 = (k + 1) * BLOCK < width ? (k + 1) * BLOCK : width;
         uint32_t sum = 0;
         for (int x = k * BLOCK; x < x1; x++)
         {
            uint32_t v = row[x];
            sum += (v & 0xFF) + ((v >> 7) & 0x1FE) + ((v >> 16) & 0xFF);
         }
         luma[(intptr_t)k * height + y] = (uint16_t)sum;
      }
      int count = 0;
      for (int s = 0; s < strips; s++)
      {
         int x0 = (int)((int64_t)width * s / strips);
         int x1 = (int)((int64_t)width * (s + 1) / strips);
         uint32_t first = row[x0] & 0xFFFFFF;
         uint32_t hv = 2166136261u;
         int flat = 1;
         for (int x = x0; x < x1; x++)
         {
            uint32_t v = row[x] & 0xFFFFFF;
            hv = (hv ^ v) * 16777619u;
            flat &= v == first;
         }
         hv ^= hv >> 15;   // spread the last pixel's bits
         intptr_t i = (intptr_t)s * height + y;
         hash[i] = hv;
         int inf = !flat && (y == 0 || hash[i - 1] != hv);
         info[i] = (uint32_t)inf;
         count += inf;
      }
      prefix[y + 1] = prefix[y] + count;
   }
}

/*
   1 if row y is equal (every strip's hash) in both frames
*/
static int StaticRow(const uint32_t *hA, const uint32_t *hB, int height, int strips, int y)
{
   for (int s = 0; s < strips; s++)
      if (hA[(intptr_t)s * height + y] != hB[(intptr_t)s * height + y])
         return 0;
   return 1;
}

/*
   1 if row y (static) has no strip row that is informative in both frames. A static
   row's hashes are equal, so the flags differ only where the row above differs (the
   first row past a scrollbar thumb): header content is informative in both.
*/
static int PlainRow(const uint32_t *iA, const uint32_t *iB, int height, int strips, int y)
{
   for (int s = 0; s < strips; s++)
      if (iA[(intptr_t)s * height + y] & iB[(intptr_t)s * height + y])
         return 0;
   return 1;
}

/*
   Informative rows of hB (iB = 1) whose hash equals hA's, over n rows; 4 at a time
*/
static inline int CountVotes(const uint32_t *hB, const uint32_t *hA, const uint32_t *iB, int n)
{
   __m128i acc = _mm_setzero_si128();
   int i = 0;
   for (; i + 4 <= n; i += 4)
   {
      __m128i eq = _mm_cmpeq_epi32(_mm_loadu_si128((const __m128i *)(hB + i)),
                                   _mm_loadu_si128((const __m128i *)(hA + i)));
      acc = _mm_add_epi32(acc, _mm_and_si128(eq, _mm_loadu_si128((const __m128i *)(iB + i))));
   }
   acc = _mm_add_epi32(acc, _mm_shuffle_epi32(acc, 0x4E));
   acc = _mm_add_epi32(acc, _mm_shuffle_epi32(acc, 0xB1));
   int votes = _mm_cvtsi128_si32(acc);
   for (; i < n; i++)
      votes += iB[i] & (hB[i] == hA[i]);
   return votes;
}

/*
   Sum of |a - b| over n 16-bit values (each at most 16320, so the differences fit a
   signed 16-bit lane for madd); 8 at a time
*/
static inline uint32_t SumAbsDiff(const uint16_t *a, const uint16_t *b, int n)
{
   __m128i acc = _mm_setzero_si128();
   __m128i ones = _mm_set1_epi16(1);
   int i = 0;
   for (; i + 8 <= n; i += 8)
   {
      __m128i x = _mm_loadu_si128((const __m128i *)(a + i));
      __m128i y = _mm_loadu_si128((const __m128i *)(b + i));
      __m128i d = _mm_or_si128(_mm_subs_epu16(x, y), _mm_subs_epu16(y, x));
      acc = _mm_add_epi32(acc, _mm_madd_epi16(d, ones));
   }
   acc = _mm_add_epi32(acc, _mm_shuffle_epi32(acc, 0x4E));
   acc = _mm_add_epi32(acc, _mm_shuffle_epi32(acc, 0xB1));
   uint32_t sum = (uint32_t)_mm_cvtsi128_si32(acc);
   for (; i < n; i++)
      sum += a[i] > b[i] ? a[i] - b[i] : b[i] - a[i];
   return sum;
}

/*
   Sum of |2b - a[i] - a[i + 1]| over n rows (cur against the mean of two prev rows, in
   2x units); each side at most 32640, so the differences fit a signed 16-bit lane
*/
static inline uint32_t SumAbsDiffHalf(const uint16_t *b, const uint16_t *a, int n)
{
   __m128i acc = _mm_setzero_si128();
   __m128i ones = _mm_set1_epi16(1);
   int i = 0;
   for (; i + 8 <= n; i += 8)
   {
      __m128i x = _mm_loadu_si128((const __m128i *)(b + i));
      x = _mm_add_epi16(x, x);
      __m128i y = _mm_add_epi16(_mm_loadu_si128((const __m128i *)(a + i)),
                                _mm_loadu_si128((const __m128i *)(a + i + 1)));
      __m128i d = _mm_or_si128(_mm_subs_epu16(x, y), _mm_subs_epu16(y, x));
      acc = _mm_add_epi32(acc, _mm_madd_epi16(d, ones));
   }
   acc = _mm_add_epi32(acc, _mm_shuffle_epi32(acc, 0x4E));
   acc = _mm_add_epi32(acc, _mm_shuffle_epi32(acc, 0xB1));
   uint32_t sum = (uint32_t)_mm_cvtsi128_si32(acc);
   for (; i < n; i++)
   {
      int e = 2 * (int)b[i] - (int)a[i] - (int)a[i + 1];
      sum += e < 0 ? -e : e;
   }
   return sum;
}
