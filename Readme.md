# ✂️ SnipShape Screen Capture and Annotation Tool

**SnipShape** is a lightweight screen-capture utility written in
**AutoHotkey 2.1**. It provides an alternative to the Windows Snipping Tool while
using far fewer system resources (~3MB working set when idle).

The tool captures a screen region, window or sub-window, and immediately
displays it as an **overlay GUI positioned directly over the captured area**.
This overlay can be edited in place using annotation and shape tools, allowing
you to quickly highlight or mark up the captured content without opening
additional windows. 

Scrolling window captures along with screen recording to GIF/MP4 is also
supported.

Editing works differently from most editors: moving the cursor over a shape
shows its focus rectangle, and you can move or resize it right away without
clicking on it first. Selecting a shape, or a group of shapes, brings up shape
bars that let you adjust the shape's characteristics. Editing mode is always
on; annotations are never baked into the snip unless you export it or copy it
to the clipboard.

It has full Undo/Redo, and saves PNG files with optional embedded shape data
for round-trip editing, while still keeping a normal PNG screenshot, with the
annotations, for use in other applications. Snips can also be exported at
various sizes as plain bitmap files (png, bmp, jpg, tif), and dragged into
other apps for immediate embedding.

It includes an optional snip dock that shows minimized, recent and pinned
snips, with full drag-and-drop support to and from the dock.

SnipShape was originally based on the AutoHotkey **Snipper** concept of keeping
the editing surface directly on the screen rather than moving the image to a
separate editor or clipboard. Powerful annotation tools are provided to further
mark up the snip.

📖 **The [User Guide](UserGuide.md) has every hotkey, tool and setting in detail.**

- [✂️ SnipShape Screen Capture and Annotation Tool](#️-snipshape-screen-capture-and-annotation-tool)
  - [🌟 Features](#-features)
  - [🖼️ Examples](#️-examples)
  - [🙏 Credits](#-credits)
  - [📋 Requirements](#-requirements)
  - [🔧 Installation](#-installation)
    - [Ready-to-run (no AutoHotkey needed)](#ready-to-run-no-autohotkey-needed)
    - [From the source](#from-the-source)
  - [🚀 Getting started](#-getting-started)
  - [🚧 Limitations/Future](#-limitationsfuture)

## 🌟 Features

**Capturing**

- Drag a selection with a hotkey held down (one step), or start with a hotkey and then drag (two step, like the
  Windows Snipping Tool). Optional frozen or dimmed screen while selecting. Lock the selection to an aspect ratio
  (Shift for square, keys 1-9 for presets such as 4:3 and 16:9).
- **Quick Capture**: point at a window or control and click, or drag any region. Or snip the active window, the window under the mouse, or the whole monitor.
  Windows 11 rounded corners are kept.
- Snip the last area again, or capture after a 3, 5 or 10 second delay for menus and tooltips.
- Scrolling capture: scroll a long page down or up and it is grabbed as you go and each time it stops (or grab by hand), with an
  overlap meter showing how far is safe and a map of the picture so far, to scale; the pieces are joined into one tall snip (up to 16384 pixels).
- Record a region (tray menu: Record Region to GIF / to MP4): drag an area and it is recorded to an animated GIF or
  an MP4 video, with pause, the mouse pointer drawn in, and Open, Folder and Copy when it is saved. It stays smooth
  while you snip and draw on snips (record yourself marking up), and is made at 100% size on scaled (4K) monitors.
- Capture straight to the clipboard, or OCR the selected area to text or a table (HTML and tab-separated text; tilted photos and scans are straightened first).
- Open pictures from the clipboard, a file dialog, or Explorer's right-click menu as snips
  (png, jpg, bmp, gif, tif, ico, webp and avif).

See [Snipping Overview](UserGuide.md#-snipping-overview).

**Annotating**

- Arrows (outlined, tapered, arc, with 19 arrow styles picked from pictures and an adjustable head size), lines, connectors, brackets and braces, rectangles, ellipses, polygons and connected lines, with
  dashed and dotted line types.
- Freehand pens and markers, with smoothing, line types, and convert to line, rectangle or ellipse. An arc arrow can be converted to an arrow with curve points to drag. The round cursor shows the size and color of the stroke, and the mouse wheel sets its thickness.
- Highlighters that adapt to light and dark backgrounds and can straighten your strokes, and a magnifier with an optional callout.
- Pixelate, blur, Gaussian blur, smudge, and white out/redact tools that adapt to the background.
- Text, outline text, fill text, arrow text and numbered tags (six shapes, with an optional border), with callouts. The tag cursor previews the next tag: its number, color and size.
- Picture shapes ("stickies") from a folder, a file, the clipboard, or dropped on the snip from Explorer or straight off a web page, with optional drop shadow. The cursor shows a picked one at the size it will be placed; the mouse wheel scales it before or after placing.
- Rotate pictures, text, rectangles, ellipses and polygons; bend lines and arrows with up to 8 control points, each a smooth curve or a hard corner. Polygon corners can be hard or smooth too.
- Group selection, align, distribute, make the same size, copy and paste shapes between snips, copy and paste styles.
- A toolbar and a context-sensitive shape bar for colors (with opacity), outline color, thickness, fonts and other
  settings, shown as pictures, picture drop-downs and preset sliders, plus single-key hotkeys for every tool.

See [Drawing on snips](UserGuide.md#-drawing-on-snips) and [Toolbar](UserGuide.md#-toolbar---f1-to-toggle-while-snip-active-sample-shapebars-shown-on-right).

**Editing the snip**

- Crop, slice, extend, zoom, change transparency, rotate by 90 or 45 degrees, flip.
- Stitch snips together: Alt-drag a snip onto a side of another one (or Alt-drop a picture or dock thumbnail), shapes included.
- Invert, grayscale, black and white, stretch contrast, replace the background color or make it transparent.
- Full undo and redo.
- Pick a color from anywhere on the screen (Tool menu) and copy it as HEX, RGB
  or HSL. The last 16 colors picked or mixed are offered again in the color
  wheel, for shapes and snip backgrounds.

**Sharing and saving**

- Copy to the clipboard with transparency kept (PNG and metafile), optionally
  with a border or drop shadow.
- Save as PNG with the shapes stored inside it, so a reopened snip can still be
  edited (Save As picks the folder and name); export to png, bmp, jpg or tif at various sizes.
- Ctrl-drag a snip into another app, or upload it to Catbox, Litterbox, ImgBB or
  Imgur and get the link. Copies, drags, exports and uploads are plain pictures
  with redactions baked in; only saved and history files keep the editable shapes.
- Optional snip history: every snip is kept for a set number of days, saved or
  not, with Open History and Reopen Last Closed.
- Minimized snips show as thumbnails in a dock at the left or right screen edge,
  with a tray icon to show or hide it: click a thumbnail to bring that snip
  back, or drag it out into another app. Drop picture files on the dock, or Ctrl-drag an open snip onto it, to pin them there. Pin a snip to keep it in the dock across days and restarts, and search
  the whole history by name, program or window title from the dock. Buttons at the top show all, minimized, history or pinned snips.

See [Copying and saving](UserGuide.md#-copying-and-saving).

**Settings**

- A Settings window (tray menu) edits every setting by category: hotkeys, folders, colors, shape defaults and more.
  A filter box finds settings by name, ini key, value or help text.

See [Settings window](UserGuide.md#️-settings-window).

## 🖼️ Examples

<img src="Snips/Example1.png" alt="Example with various shapes" width="900">
<img src="Snips/Example2.png" alt="Example with various shapes" width="900">

## 🙏 Credits

Fanatic Guru / SKAN / iseahound / Descolada plus
the work of dozens of people inspired this script.
Additional contributors are referenced in the source code.

| Script            | Link                                                            |
| ------------------| --------------------------------------------------------------- |
| Screen Clipping   | <https://www.autohotkey.com/boards/viewtopic.php?f=6&t=12088>   |
| GDIp              | <https://www.autohotkey.com/boards/viewtopic.php?t=72011>       |
| Snipper           | <https://www.autohotkey.com/boards/viewtopic.php?f=83&t=115622> |
| UWP OCR Library   | <https://github.com/Descolada/OCR>                             |
| Thqby JSON Library | <https://github.com/thqby/ahk2_lib/blob/master/JSON.ahk>     |
| Mcode Forge       | <https://github.com/Vedette1/MCF.ahk>                          | 

## 📋 Requirements

- **AutoHotkey 2.1 Alpha 28** or later (some 2.1 features are used, including **structures**)
- **Windows 8 or later** to support child layered windows

## 🔧 Installation

### Ready-to-run (no AutoHotkey needed)

Download [SnipShapeUnZip.zip](https://github.com/wilkster/SnipShape/releases/latest/download/SnipShapeUnZip.zip)
from the latest release, extract it to a local folder, and run `SnipShape.exe`. The zip holds the compiled program
with its `assets` and `Stickies` folders. Earlier versions are on the
[Releases](https://github.com/wilkster/SnipShape/releases) page.

### From the source

1. Clone or download a zip of the repository to a local folder.
2. Extract the files to a local folder.
3. If you have ahk2 associated with AutoHotkey 2.1 alpha, then just click on the
`SnipShape.ahk2` file in the base folder. You may rename SnipShape.ahk2 to
SnipShape.ahk or something else if you are using a different file
association. Do not rename the other **AutoHotkey** files, as they are referenced in
include files.

A tray icon like this ![image](https://github.com/user-attachments/assets/cefc4ca7-0a56-4161-82e4-4cd6d2e19176) will appear. You may have to unhide it in the tray if it is initially hidden by Windows.

- **Left-click**: Opens the SnipShape menu
- **Right-click**: Opens the default AutoHotkey menu

Additional tray icon options are shown in [Tray Menu Options](UserGuide.md#️-tray-menu-options).

## 🚀 Getting started

| Key                             | Action                                                    |
| ------------------------------- | --------------------------------------------------------- |
| Win-S                           | Start a snip: drag to select the area                     |
| Win-Z                           | Start a capture to the clipboard: drag to select the area |
| Ctrl-Win + drag                 | Snip in one step (keep the keys down while dragging)      |
| Alt-PrtScn                      | Snip the active window                                    |
| F1 (on a snip)                  | Show or hide the toolbar                                  |
| A, R, T, P, H, X... (on a snip) | Pick a drawing tool, then drag on the snip                |
| Ctrl-C / Ctrl-S (on a snip)     | Copy to the clipboard / save to the Screenshots folder    |
| Right-click (on a snip)         | Menu of snip actions                                      |
| Esc                             | Leave the drawing tool, then close the snip               |

The global hotkeys can be changed in `SnipShape.ini`. The [User Guide](UserGuide.md) lists every key, tool and
setting.

## 🚧 Limitations/Future
