#include <windows.h>
int __stdcall FindExtentInward(HBITMAP hBitmap, int *x1, int *x2, int *y1, int *y2, int topDown)
{
   DIBSECTION ds;
   if (!GetObject(hBitmap, sizeof(ds), &ds))
      return 0;
   int width = ds.dsBmih.biWidth;
   int height = ds.dsBmih.biHeight;
   int absH = height < 0 ? -height : height;
   int stride = ds.dsBm.bmWidthBytes;
   BYTE *bits = (BYTE *)ds.dsBm.bmBits;
   if (!bits || ds.dsBmih.biBitCount != 32)
      return 0;
// Whole expression in parentheses: !Pixel(...) must test the alpha, not !pointer
#define Pixel(x, y) ((*(DWORD *)(bits + (topDown ? (y) : (absH - 1 - (y))) * stride + (x) * 4)) & 0xFF000000)
   int cx1 = *x1 < 0 ? 0 : (*x1 >= width ? width - 1 : *x1);
   int cx2 = *x2 >= width ? width - 1 : (*x2 < 0 ? 0 : *x2);
   int cy1 = *y1 < 0 ? 0 : (*y1 >= absH ? absH - 1 : *y1);
   int cy2 = *y2 >= absH ? absH - 1 : (*y2 < 0 ? 0 : *y2);
   int col, row, found;
   int prevCx1, prevCx2, prevCy1, prevCy2;
   int passes = 0;
   // Multi-pass in case shrinking one axis exposes that the other axis
   // could shrink further too (mirror of the outward version's corner case)
   do
   {
      passes++;
      prevCx1 = cx1;
      prevCx2 = cx2;
      prevCy1 = cy1;
      prevCy2 = cy2;
      // ── x1: walk right (shrink from the left) ───────────────────────────
      col = cx1;
      while (col < cx2)
      {
         found = 0;
         for (row = cy1; row <= cy2; row++)
         {
            if (Pixel(col, row))
            {
               found = 1;
               break;
            }
         }
         if (found)
            break;
         col++;
      }
      cx1 = col;
      // ── x2: walk left (shrink from the right) ───────────────────────────
      col = cx2;
      while (col > cx1)
      {
         found = 0;
         for (row = cy1; row <= cy2; row++)
         {
            if (Pixel(col, row))
            {
               found = 1;
               break;
            }
         }
         if (found)
            break;
         col--;
      }
      cx2 = col;
      // ── y1: walk down (shrink from the top) ──────────────────────────────
      row = cy1;
      while (row < cy2)
      {
         found = 0;
         for (col = cx1; col <= cx2; col++)
         {
            if (Pixel(col, row))
            {
               found = 1;
               break;
            }
         }
         if (found)
            break;
         row++;
      }
      cy1 = row;
      // ── y2: walk up (shrink from the bottom) ─────────────────────────────
      row = cy2;
      while (row > cy1)
      {
         found = 0;
         for (col = cx1; col <= cx2; col++)
         {
            if (Pixel(col, row))
            {
               found = 1;
               break;
            }
         }
         if (found)
            break;
         row--;
      }
      cy2 = row;
   } while (cx1 != prevCx1 || cx2 != prevCx2 || cy1 != prevCy1 || cy2 != prevCy2);
   // If we collapsed to a single pixel and even that pixel is transparent,
   // there was no opaque content in the search region at all.
   if (cx1 == cx2 && cy1 == cy2 && !Pixel(cx1, cy1))
   {
      *x1 = 0;
      *x2 = -1;
      *y1 = 0;
      *y2 = -1;
      return 0;
   }
   *x1 = cx1;
   *x2 = cx2;
   *y1 = cy1;
   *y2 = cy2;
#undef Pixel
   return passes;
}

/*
x64 := "
(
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|Gdi32:GetObjectA:43:4
)"
*/