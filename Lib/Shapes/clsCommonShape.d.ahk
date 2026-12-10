; Declarations for the AutoHotkey v2 language server only: never #include or run this file.
; clsCommonShape.ahk2 adds AddNewShape and AddNewBitmap to Gui.Prototype at runtime, which
; the language server cannot see. Referenced from clsCommonShape.ahk2 with ;@reference.
/** @extends {#Gui} */
class Gui {
   /**
    * Add a new layered shape control (or reuse a hidden one) of the given shape type.
    * @param {Integer} Shape - shape type constant (Shapes.SHAPE_...)
    * @param {Number} [Factor=1] - DPI/scale factor
    * @returns {commonShape|Integer} the shape, with its class set from the shape type, or 0
    */
   AddNewShape(Shape, Factor := 1) => commonShape
   /**
    * Add a new picture shape from a file or an HBITMAP.
    * @param {Integer} Shape - Shapes.SHAPE_FILE or Shapes.SHAPE_BITMAP
    * @param {String} [PicSource] - file path or "HBITMAP:*<handle>"
    * @param {Integer} X - window-relative position
    * @param {Integer} Y
    * @returns {BMShape|Integer} the picture shape, or 0
    */
   AddNewBitmap(Shape, PicSource := "", X, Y) => BMShape
}
