; Declarations for the AutoHotkey v2 language server only: never #include or run this file.
; libMisc.ahk2 adds AddEntry and IconFile to Menu.Prototype at runtime (DefineProp), which
; the language server cannot see. Referenced from libMisc.ahk2 with ;@reference.
/** @extends {#Menu} */
class Menu {
   /**
    * Add an item and its icon in one call, e.g. myMenu.AddEntry("Copy Snip (Ctrl-C)", handler, "Clipboard.ico")
    * @param {String} Title - item text
    * @param {Func|Menu} Callback - function called when the item is picked, or a submenu
    * @param {String} [Icon] - icon file: a bare name (found by IconFile), a full path, or
    *   "HICON:*<handle>"/"HBITMAP:*<handle>". Use .ico/.cur/.exe, not png.
    * @param {Integer} [IconNumber] - icon number in a multi-icon file
    * @returns {Menu} the menu, so calls can be chained
    */
   AddEntry(Title, Callback, Icon := "", IconNumber?) => Menu
   /**
    * Full path of an icon name without a path (Settings looks in its asset folders).
    * @param {String} Name - icon file name
    * @returns {String}
    */
   IconFile(Name) => String
}
