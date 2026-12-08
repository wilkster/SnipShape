#include <stdint.h>
/*
   ColorToAlpha: make a background color transparent (or replace it with a fill color)
   in a 32 bit premultiplied ARGB picture (BGRA bytes), and unmix the anti-aliased
   edges next to it so they become partly see-through foreground (or foreground over
   the fill color) instead of a halo of the old background.
   Called through BitMap.MakeColorTransparent and BitMap.ReplaceBackgroundColor in
   clsBitmap.ahk2.

   dst      pixels to change (the picture)
   src      an unchanged copy of the same pixels (same size and stride): neighbors
            are read from it, so results don't depend on the order pixels are done
   map      scratch, width * height bytes (row stride = width)
   fromRGB  the background color (alpha bits ignored)
   toARGB   premultiplied value for background pixels, e.g. 0x01000000 (clear but
            still clickable)
   th       per-channel tolerance on the straight (un-premultiplied) color, as
            RecolorColor's RGB tolerance: |c*255 - from*a| <= th*a + 128
   radius   0..3: how far (in pixels) an edge pixel may be from the background and
            from its foreground. 0 = no unmixing (background pixels only); 2 covers
            the usual 1-2 pixel anti-aliased edge (with 1 the inner pixel of a 2 pixel
            edge has no background next to it and stays opaque).
   fill     -1: make the background transparent (toARGB). An RGB color: replace the
            background with it instead. Background pixels become the fill color at
            their own alpha, keeping their offset from fromRGB (fill + (pixel - from),
            so shading and noise carry over). An unmixed edge pixel keeps its alpha,
            with its background share (alpha - new alpha) in the fill color: the edges
            of text blend into the new background with no fringe of the old one.
            Pixels already equal to toARGB (made transparent before) stay as they are.
   Returns the number of pixels changed.

   Pass 1 fills map from src:
      0          background: within th of fromRGB
      1..254     straight distance from fromRGB (largest channel difference)
      255        skipped: clear (alpha 0) or already equal to toARGB
   Pass 2:
      background pixels become toARGB.
      A pixel P that has a background pixel within radius, and a neighbor F within
      radius that is clearly further from the background (distance > P's + margin),
      is a mix of the background B and F. Its coverage t is the projection of P on the
      line from B to F (straight colors):
            t = (P-B).(F-B) / |F-B|^2
      New alpha = alpha * t, and the color is the one that gives back P over B:
            C = B + (P-B) / t
      t is raised, if needed, to the least value that keeps C in 0..255 (when P is
      off the B-F line), so the result over the old background looks exactly as
      before (within rounding), and over any
      other background it shows the foreground with a soft edge. Pixels with no
      background near them, or no stronger neighbor (a solid edge, the rim of a pale
      area), are left alone.

   Integer math only (no .rdata constants, no 64-bit divides for x86). Entry function
   first in the file (compile with -fno-toplevel-reorder).
*/
#define SKIP 255

static inline int DivRound(int n, int d);
static inline int Straight(int c, int a);
static inline int MinAlpha(int u, int b, int a);
static inline int SetBackground(uint8_t *q, int a, int fill, int dR, int dG, int dB,
                                uint8_t tA, uint8_t tR, uint8_t tG, uint8_t tB);

__stdcall int ColorToAlpha(uint8_t *dst, const uint8_t *src, uint8_t *map,
                           int width, int height, int stride,
                           uint32_t fromRGB, uint32_t toARGB, int th, int radius, int fill)
{
   int changed = 0;
   if (width <= 0 || height <= 0 || !dst || !src || !map)
      return changed;
   if (th < 0)
      th = 0;
   if (th > 254)
      th = 254;
   if (radius < 0)
      radius = 0;
   if (radius > 3)
      radius = 3;
   int bR = (fromRGB >> 16) & 0xFF;
   int bG = (fromRGB >> 8) & 0xFF;
   int bB = fromRGB & 0xFF;
   uint8_t tA = (toARGB >> 24) & 0xFF;
   uint8_t tR = (toARGB >> 16) & 0xFF;
   uint8_t tG = (toARGB >> 8) & 0xFF;
   uint8_t tB = toARGB & 0xFF;
   if (fill >= 0)
      fill &= 0xFFFFFF;
   int fillR = fill < 0 ? 0 : (fill >> 16) & 0xFF;
   int fillG = fill < 0 ? 0 : (fill >> 8) & 0xFF;
   int fillB = fill < 0 ? 0 : fill & 0xFF;
   // A background pixel keeps its offset from fromRGB: it moves by fill - from
   int offR = fillR - bR, offG = fillG - bG, offB = fillB - bB;

   // Pass 1: classify every pixel of the unchanged copy
   for (int y = 0; y < height; y++)
   {
      const uint8_t *p = src + (intptr_t)y * stride;
      uint8_t *m = map + (intptr_t)y * width;
      for (int x = 0; x < width; x++, p += 4)
      {
         int a = p[3];
         if (a == 0 || (a == tA && p[0] == tB && p[1] == tG && p[2] == tR))
         {
            m[x] = SKIP;
            continue;
         }
         int d = (int)p[0] * 255 - bB * a;
         if (d < 0)
            d = -d;
         int e = (int)p[1] * 255 - bG * a;
         if (e < 0)
            e = -e;
         if (e > d)
            d = e;
         e = (int)p[2] * 255 - bR * a;
         if (e < 0)
            e = -e;
         if (e > d)
            d = e;
         if (d <= th * a + 128)
         {
            m[x] = 0;
            continue;
         }
         int s = (d + a / 2) / a;
         if (s < 1)
            s = 1;
         if (s > 254)
            s = 254;
         m[x] = (uint8_t)s;
      }
   }

   // Pass 2: write the background, unmix its edges
   int margin = th > 4 ? th : 4;
   for (int y = 0; y < height; y++)
   {
      const uint8_t *mrow = map + (intptr_t)y * width;
      uint8_t *q = dst + (intptr_t)y * stride;
      int y0 = y - radius < 0 ? 0 : y - radius;
      int y1 = y + radius >= height ? height - 1 : y + radius;
      for (int x = 0; x < width; x++, q += 4)
      {
         int self = mrow[x];
         if (self == SKIP)
            continue;
         if (self == 0)
         {
            changed += SetBackground(q, src[(intptr_t)y * stride + x * 4 + 3], fill,
                                     offR, offG, offB, tA, tR, tG, tB);
            continue;
         }
         if (radius == 0)
            continue;
         // Look around: any background, and the neighbor furthest from it
         int x0 = x - radius < 0 ? 0 : x - radius;
         int x1 = x + radius >= width ? width - 1 : x + radius;
         int hasBg = 0, best = 0, bx = 0, by = 0;
         for (int ny = y0; ny <= y1; ny++)
         {
            const uint8_t *mr = map + (intptr_t)ny * width;
            for (int nx = x0; nx <= x1; nx++)
            {
               int v = mr[nx];
               if (v == 0)
                  hasBg = 1;
               else if (v != SKIP && v > best)
               {
                  best = v;
                  bx = nx;
                  by = ny;
               }
            }
         }
         if (!hasBg || best <= self + margin)
            continue;

         const uint8_t *p = src + (intptr_t)y * stride + x * 4;
         const uint8_t *f = src + (intptr_t)by * stride + bx * 4;
         int a = p[3], fa = f[3];
         // Straight colors of the pixel and of its foreground
         int pB = Straight(p[0], a), pG = Straight(p[1], a), pR = Straight(p[2], a);
         int fB = Straight(f[0], fa), fG = Straight(f[1], fa), fR = Straight(f[2], fa);
         int uB = pB - bB, uG = pG - bG, uR = pR - bR;
         int vB = fB - bB, vG = fG - bG, vR = fR - bR;
         int uv = uB * vB + uG * vG + uR * vR;
         int vv = vB * vB + vG * vG + vR * vR;
         if (uv <= 0 || vv == 0)
            continue;            // not between the background and F
         int na = (a * uv + vv / 2) / vv;
         // Never less than the least alpha that keeps C in 0..255 (P off the B-F
         // line): then C over B gives back P exactly
         int lo = MinAlpha(uB, bB, a);
         int lo2 = MinAlpha(uG, bG, a);
         if (lo2 > lo)
            lo = lo2;
         lo2 = MinAlpha(uR, bR, a);
         if (lo2 > lo)
            lo = lo2;
         if (na < lo)
            na = lo;
         if (na >= a)
            continue;            // no background in it
         if (na <= 0)
         {
            changed += SetBackground(q, a, fill, offR, offG, offB, tA, tR, tG, tB);
            continue;
         }
         // C = B + (P - B) * a / na, then premultiply by na
         int cB = bB + DivRound(uB * a, na);
         int cG = bG + DivRound(uG * a, na);
         int cR = bR + DivRound(uR * a, na);
         cB = cB < 0 ? 0 : cB > 255 ? 255 : cB;
         cG = cG < 0 ? 0 : cG > 255 ? 255 : cG;
         cR = cR < 0 ? 0 : cR > 255 ? 255 : cR;
         if (fill < 0)
         {
            q[0] = (uint8_t)((cB * na + 127) / 255);
            q[1] = (uint8_t)((cG * na + 127) / 255);
            q[2] = (uint8_t)((cR * na + 127) / 255);
            q[3] = (uint8_t)na;
         }
         else
         {
            // The background share (a - na) becomes the fill color; alpha stays a
            int share = a - na;
            q[0] = (uint8_t)((cB * na + fillB * share + 127) / 255);
            q[1] = (uint8_t)((cG * na + fillG * share + 127) / 255);
            q[2] = (uint8_t)((cR * na + fillR * share + 127) / 255);
            q[3] = (uint8_t)a;
         }
         changed++;
      }
   }
   return changed;
}

/*
   n / d rounded half away from zero, d > 0 (C division truncates toward zero)
*/
static inline int DivRound(int n, int d)
{
   return (n + (n >= 0 ? d / 2 : -(d / 2))) / d;
}

/*
   Straight (un-premultiplied) channel, a > 0, at most 255
*/
static inline int Straight(int c, int a)
{
   int s = (c * 255 + a / 2) / a;
   return s > 255 ? 255 : s;
}

/*
   Write a background pixel q (still unchanged) of alpha a: toARGB, or with a fill color
   the pixel moved by (fill - from) at its own alpha, so the shading and noise of the old
   background carry over to the new color (as RecolorColor's RGB mode):
      c' = c + (fill - from) * a / 255, clamped to 0..a
   which for an opaque pixel is fill + (pixel - from). Returns 1 if the pixel changed.
*/
static inline int SetBackground(uint8_t *q, int a, int fill, int dR, int dG, int dB,
                                uint8_t tA, uint8_t tR, uint8_t tG, uint8_t tB)
{
   uint8_t nB = tB, nG = tG, nR = tR, nA = tA;
   if (fill >= 0)
   {
      int vB = q[0] + DivRound(dB * a, 255);
      int vG = q[1] + DivRound(dG * a, 255);
      int vR = q[2] + DivRound(dR * a, 255);
      nB = (uint8_t)(vB < 0 ? 0 : vB > a ? a : vB);
      nG = (uint8_t)(vG < 0 ? 0 : vG > a ? a : vG);
      nR = (uint8_t)(vR < 0 ? 0 : vR > a ? a : vR);
      nA = (uint8_t)a;
   }
   if (q[0] == nB && q[1] == nG && q[2] == nR && q[3] == nA)
      return 0;
   q[0] = nB;
   q[1] = nG;
   q[2] = nR;
   q[3] = nA;
   return 1;
}

/*
   Least alpha (of a) at which one channel's C = B + u * a / alpha stays in 0..255:
   a * |u| / (room from B toward u's side), rounded up
*/
static inline int MinAlpha(int u, int b, int a)
{
   if (u == 0)
      return 0;
   int room = u > 0 ? 255 - b : b;
   if (u < 0)
      u = -u;
   if (room <= 0)
      return a;
   return (a * u + room - 1) / room;
}
