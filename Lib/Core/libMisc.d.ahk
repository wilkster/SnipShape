; Declarations for the AutoHotkey v2 language server only: never #include or run this file.
; libMisc.ahk2 adds AddEntry and IconFile to Menu.Prototype at runtime (DefineProp), which
; the language server cannot see. Referenced from libMisc.ahk2 with ;@reference.
; The global functions behind AddEntry and SetEntryIcon have the same names, so Go to
; Definition on myMenu.AddEntry also finds them; keep the names the same.
/** @extends {#Menu} */
class Menu {
   /**
    * Create a new Menu object. (The built-in declaration has __New() => void, so Menu()
    * was typed as returning nothing; static Call sets the type of a constructor call.)
    * @returns {Menu}
    */
   static Call() => Menu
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
    * SetIcon that doesn't throw: a missing or damaged icon is logged once and the item has none.
    * @param {String} Item - item text or position ("3&")
    * @param {String} Icon - a bare name (found by IconFile), a full path, or "HICON:*<handle>"
    * @param {Integer} [IconNumber] - icon number in a multi-icon file
    * @returns {Integer} 1 if the icon was set
    */
   SetEntryIcon(Item, Icon, IconNumber?) => Integer
   /**
    * Full path of an icon name without a path (Settings looks in its asset folders).
    * @param {String} Name - icon file name
    * @returns {String}
    */
   IconFile(Name) => String
}
