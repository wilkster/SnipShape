; Declarations for the AutoHotkey v2 language server only: never #include or run this file.
; Theming.ahk2 adds AddPicButton to Gui.Prototype at runtime (PicButton.__New), which the
; language server cannot see. Referenced from Theming.ahk2 with ;@reference.
/** @extends {#Gui} */
class Gui {
   /**
    * Add a button that shows a picture (icon, cursor or bitmap), with optional text.
    * @param {String} [Options] - AHK control options (position, size, styles)
    * @param {String} [PicFile] - image file to show on the button
    * @param {String} [PicFileOpt] - LoadPicture options, for example "W32 H32"
    * @param {String} [Text] - label shown beside the image
    */
   AddPicButton([Options, PicFile, PicFileOpt, Text]) => PicButton
}
