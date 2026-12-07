#include <stdint.h>
#include <stdlib.h>
#include <string.h>
/*
   ToColor: color operations on 32 bit premultiplied ARGB pixels (BGRA bytes), in place.
   Returns the number of pixels changed. Called through the BitMap wrappers in
   clsBitmap.ahk2: SwapPixelValue (mode 1), RecolorColor (mode 2),
   MakeColorTransparent (mode 3). Any other mode changes nothing and returns 0.

   mode = 1, swap an exact pixel value: pixels equal to fromARGB (all 32 bits) become
             toARGB. th and hue are ignored. Used for the alpha 0 <-> 1 swaps that
             make clear pixels clickable (and back).

        = 2, recolor: pixels of any alpha above 0 that match the from color get the
             to color, and each keeps its own alpha. The alphas of fromARGB and toARGB
             are ignored.
             hue = true and fromARGB has color (chroma >= MIN_CHROMA): th is a hue
                   tolerance in degrees (1-180). A pixel matches if its hue is within
                   th degrees of the from hue (around the color wheel, so 355 and 5 are
                   10 apart). Pixels with almost no color (straight chroma below
                   MIN_CHROMA) have no reliable hue and never match. A match keeps its
                   offset from the from color:
                      hue        = toHue + (pixelHue - fromHue)
                      saturation = pixelSat * toSat / fromSat
                      value      = pixelVal * toVal / fromVal
                   so lighter, darker and anti-aliased shades of the from color become
                   the same shades of the to color. Hue and saturation don't change
                   with premultiplying and value is a ratio, so the result stays
                   premultiplied; value is clamped to the pixel's alpha. An opaque
                   pixel equal to the from RGB becomes exactly the to RGB.
             otherwise (hue = false, th <= 0, or a gray from color, which has no hue):
                   th is a per-channel tolerance on the straight (un-premultiplied)
                   color: |c*255 - from*a| <= th*a + 128 (128 = rounding of the
                   premultiplied channel), so an opaque pixel matches within th exactly.
                   A match keeps its offset in premultiplied form:
                      c' = c + (to - from) * a / 255, clamped to 0..a
                   which for an opaque pixel is to + (pixel - from).

        = 3, make a color transparent: a pixel of any alpha above 0 whose straight R, G
             and B are each within th of the from RGB (compared as in mode 2's RGB
             tolerance) becomes exactly toARGB (no offset; toARGB must itself be
             premultiplied, e.g. 0x01000000). Pixels already equal to toARGB aren't
             counted. hue and the alpha of fromARGB are ignored.

   Integer math only (no floating constants in .rdata, no 64-bit divides for x86).
   Hue is held in 1/65536 of a 60 degree sextant: 0 .. HUE_MAX-1.
*/
#define HUE_SEXTANT 65536
#define HUE_MAX     (6 * HUE_SEXTANT)
#define MIN_CHROMA  8

static inline uint8_t clampU8(int v);
static inline int RgbToHcv(int r, int g, int b, int *chroma, int *value);
static inline void HcvToBgr(int h, int c, int v, uint8_t *p);

__stdcall int ToColor(uint8_t *pixels, int width, int height, int stride,
                      uint32_t fromARGB, uint32_t toARGB, int mode, int th, int hue)
{
   int replaced = 0;
   if (width <= 0 || height <= 0 || mode < 1 || mode > 3)
      return replaced;
   uint8_t fmA = (fromARGB >> 24) & 0xFF;
   uint8_t fmR = (fromARGB >> 16) & 0xFF;
   uint8_t fmG = (fromARGB >> 8) & 0xFF;
   uint8_t fmB = fromARGB & 0xFF;
   uint8_t toA = (toARGB >> 24) & 0xFF;
   uint8_t toR = (toARGB >> 16) & 0xFF;
   uint8_t toG = (toARGB >> 8) & 0xFF;
   uint8_t toB = toARGB & 0xFF;
   uint8_t *row = pixels;
   if (th < 0)
      th = 0;

   if (mode == 1)
   {
      // Exact swap of one 32 bit value
      for (int y = 0; y < height; y++, row += stride)
      {
         uint8_t *p = row;
         for (int x = 0; x < width; x++, p += 4)
         {
            if (p[0] == fmB && p[1] == fmG && p[2] == fmR && p[3] == fmA)
            {
               p[0] = toB;
               p[1] = toG;
               p[2] = toR;
               p[3] = toA;
               replaced++;
            }
         }
      }
      return replaced;
   }

   if (mode == 3)
   {
      // Transparency: compare the straight color, write toARGB
      for (int y = 0; y < height; y++, row += stride)
      {
         uint8_t *p = row;
         for (int x = 0; x < width; x++, p += 4)
         {
            int a = p[3];
            if (a == 0 || (p[0] == toB && p[1] == toG && p[2] == toR && a == toA))
               continue;
            int tol = th * a + 128;
            if (abs((int)p[0] * 255 - (int)fmB * a) > tol ||
                abs((int)p[1] * 255 - (int)fmG * a) > tol ||
                abs((int)p[2] * 255 - (int)fmR * a) > tol)
               continue;
            p[0] = toB;
            p[1] = toG;
            p[2] = toR;
            p[3] = toA;
            replaced++;
         }
      }
      return replaced;
   }

   // Mode 2, recolor
   int fmC, fmV, toC, toV;
   int fmH = RgbToHcv(fmR, fmG, fmB, &fmC, &fmV);
   int toH = RgbToHcv(toR, toG, toB, &toC, &toV);

   if (!hue || th <= 0 || fmC < MIN_CHROMA)
   {
      // Per-channel tolerance on the straight color, premultiplied offset
      int dB = (int)toB - (int)fmB;
      int dG = (int)toG - (int)fmG;
      int dR = (int)toR - (int)fmR;
      for (int y = 0; y < height; y++, row += stride)
      {
         uint8_t *p = row;
         for (int x = 0; x < width; x++, p += 4)
         {
            int a = p[3];
            if (a == 0)
               continue;
            int tol = th * a + 128;
            if (abs((int)p[0] * 255 - (int)fmB * a) > tol ||
                abs((int)p[1] * 255 - (int)fmG * a) > tol ||
                abs((int)p[2] * 255 - (int)fmR * a) > tol)
               continue;
            // Offset scaled by alpha, rounded half away from zero (division truncates)
            int oB = dB * a, oG = dG * a, oR = dR * a;
            oB = (oB + (oB >= 0 ? 127 : -127)) / 255;
            oG = (oG + (oG >= 0 ? 127 : -127)) / 255;
            oR = (oR + (oR >= 0 ? 127 : -127)) / 255;
            int nB = (int)p[0] + oB, nG = (int)p[1] + oG, nR = (int)p[2] + oR;
            p[0] = (uint8_t)(nB < 0 ? 0 : nB > a ? a : nB);
            p[1] = (uint8_t)(nG < 0 ? 0 : nG > a ? a : nG);
            p[2] = (uint8_t)(nR < 0 ? 0 : nR > a ? a : nR);
            replaced++;
         }
      }
      return replaced;
   }

   // Hue match
   if (th > 180)
      th = 180;
   int thH = (th * HUE_MAX) / 360;   // tolerance in hue units
   int dH = toH - fmH;               // hue shift applied to matched pixels
   // Saturation 0-255; fmV >= fmC >= MIN_CHROMA so no divide by zero
   int fmS = (fmC * 255 + fmV / 2) / fmV;
   int toS = toV ? (toC * 255 + toV / 2) / toV : 0;
   // 16.16 fixed point ratios: pixel * k >> 16 fits in uint32 (255 * (255 << 16))
   uint32_t kV = ((uint32_t)toV << 16) / (uint32_t)fmV;
   uint32_t kS = ((uint32_t)toS << 16) / (uint32_t)fmS;

   for (int y = 0; y < height; y++, row += stride)
   {
      uint8_t *p = row;
      for (int x = 0; x < width; x++, p += 4)
      {
         int a = p[3];
         if (a == 0)
            continue;
         // Exact shortcut only when opaque: a premultiplied pixel that happens to
         // equal the from RGB is a different (brighter) color
         if (a == 255 && p[0] == fmB && p[1] == fmG && p[2] == fmR)
         {
            p[0] = toB;
            p[1] = toG;
            p[2] = toR;
         }
         else
         {
            int pC, pV;
            int pH = RgbToHcv(p[2], p[1], p[0], &pC, &pV);
            // Gray cutoff on the straight (un-premultiplied) chroma: pC * 255 / a
            if (pC * 255 < MIN_CHROMA * a)
               continue;
            int d = pH - fmH;
            if (d < 0)
               d = -d;
            if (d > HUE_MAX / 2)
               d = HUE_MAX - d;
            if (d > thH)
               continue;
            int pS = (pC * 255 + pV / 2) / pV;
            int nV = clampU8((int)(((uint32_t)pV * kV + 32768) >> 16));
            if (nV > a)
               nV = a; // premultiplied: no channel above alpha
            int nS = clampU8((int)(((uint32_t)pS * kS + 32768) >> 16));
            int nC = (nS * nV + 127) / 255;
            int nH = pH + dH;
            if (nH < 0)
               nH += HUE_MAX;
            else if (nH >= HUE_MAX)
               nH -= HUE_MAX;
            HcvToBgr(nH, nC, nV, p);
         }
         replaced++;
      }
   }
   return replaced;
}

static inline uint8_t clampU8(int v)
{
   if (v < 0) return 0;
   if (v > 255) return 255;
   return (uint8_t)v;
}

/*
   Hue (0 .. HUE_MAX-1), chroma (max - min) and value (max) of an RGB color.
   Hue is 0 for grays (chroma 0).
*/
static inline int RgbToHcv(int r, int g, int b, int *chroma, int *value)
{
   int mx = r, mn = r;
   if (g > mx) mx = g;
   if (b > mx) mx = b;
   if (g < mn) mn = g;
   if (b < mn) mn = b;
   int c = mx - mn;
   *chroma = c;
   *value = mx;
   if (c == 0)
      return 0;
   int base, diff;
   if (mx == r)
   {
      base = 0;
      diff = g - b;
   }
   else if (mx == g)
   {
      base = 2 * HUE_SEXTANT;
      diff = b - r;
   }
   else
   {
      base = 4 * HUE_SEXTANT;
      diff = r - g;
   }
   // Rounded diff / c in sextant units (C division truncates toward zero)
   int f = (diff * HUE_SEXTANT + (diff >= 0 ? c / 2 : -(c / 2))) / c;
   int h = base + f;
   if (h < 0)
      h += HUE_MAX;
   return h;
}

/*
   One channel of hue, chroma, value: v - c * clamp(min(k, 4 - k), 0, 1)
   with k = (n + h) mod 6 in sextants; n = 5 for R, 3 for G, 1 for B.
   Branch free on purpose: a switch or if-chain on the sextant is turned into a
   jump table in .rdata by GCC, which MCode can't use.
*/
static inline int HcvChannel(int n, int h, int c, int v)
{
   int k = n * HUE_SEXTANT + h;
   if (k >= HUE_MAX)
      k -= HUE_MAX;
   int t = 4 * HUE_SEXTANT - k;
   if (k < t) t = k;
   if (t > HUE_SEXTANT) t = HUE_SEXTANT;
   if (t < 0) t = 0;
   return v - ((c * t + 32768) >> 16);
}

/*
   Write hue, chroma and value back as B, G, R bytes at p.
*/
static inline void HcvToBgr(int h, int c, int v, uint8_t *p)
{
   p[0] = (uint8_t)HcvChannel(1, h, c, v);
   p[1] = (uint8_t)HcvChannel(3, h, c, v);
   p[2] = (uint8_t)HcvChannel(5, h, c, v);
}
