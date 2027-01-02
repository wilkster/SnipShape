# 📖 SnipShape User Guide

This guide covers every hotkey, tool and setting of SnipShape. For an overview, the installation and the
requirements, see the [Readme](Readme.md).

- [📖 SnipShape User Guide](#-snipshape-user-guide)
  - [📸 Snipping Overview](#-snipping-overview)
    - [⚡ One step capture - hold down activation keys](#-one-step-capture---hold-down-activation-keys)
    - [Two Step capture - Hotkey to initiate snipping, then click-drag to select, similar to the built-in snipper](#two-step-capture---hotkey-to-initiate-snipping-then-click-drag-to-select-similar-to-the-built-in-snipper)
    - [🖱️ While dragging the mouse to create a snip](#️-while-dragging-the-mouse-to-create-a-snip)
    - [🪟 Quick Capture: a window, control or region](#-quick-capture-a-window-control-or-region)
    - [🔁 Snip the last area again](#-snip-the-last-area-again)
    - [⏳ Delayed capture](#-delayed-capture)
    - [📜 Scrolling capture](#-scrolling-capture)
    - [🎬 Screen recording (GIF or MP4)](#-screen-recording-gif-or-mp4)
    - [Other snipping actions that don't use the mouse](#other-snipping-actions-that-dont-use-the-mouse)
    - [📂 Open pictures from Explorer](#-open-pictures-from-explorer)
    - [🕘 Snip history](#-snip-history)
    - [🗂️ Snip dock for minimized snips](#️-snip-dock-for-minimized-snips)
    - [⌨️ Hotkeys on Snip Surface](#️-hotkeys-on-snip-surface)
      - [💾 Copying and saving](#-copying-and-saving)
      - [🔐 Sharing safely: what each copy carries](#-sharing-safely-what-each-copy-carries)
      - [☁️ Uploading a snip](#️-uploading-a-snip)
      - [📤 Dragging a snip into another app](#-dragging-a-snip-into-another-app)
      - [Stitching snips together](#stitching-snips-together)
      - [Snip Right Mouse Button menu](#snip-right-mouse-button-menu)
  - [🧰 Toolbar - F1 to toggle while snip active, Sample ShapeBars shown on right](#-toolbar---f1-to-toggle-while-snip-active-sample-shapebars-shown-on-right)
    - [Show or hide the toolbar](#show-or-hide-the-toolbar)
    - [Use toolbar buttons](#use-toolbar-buttons)
    - [📌 Picture shapes (stickies)](#-picture-shapes-stickies)
    - [Toolbar behavior](#toolbar-behavior)
    - [🎛️ Shape bar](#️-shape-bar)
      - [Defaults for new shapes, or just the selected shapes](#defaults-for-new-shapes-or-just-the-selected-shapes)
      - [Using the bar](#using-the-bar)
      - [Copying and pasting shapes](#copying-and-pasting-shapes)
  - [🎨 Drawing on snips](#-drawing-on-snips)
    - [Snip Hotkeys to create shapes](#snip-hotkeys-to-create-shapes)
  - [➡️ Arrow shapes](#️-arrow-shapes)
  - [🔷 Shape tools](#-shape-tools)
  - [✏️ Freehand drawing](#️-freehand-drawing)
  - [🟨 Highlighters](#-highlighters)
  - [🔒 Redaction and obscuring](#-redaction-and-obscuring)
  - [🔤 Text tools - Text is entered via a dialog box allowing you to set text options](#-text-tools---text-is-entered-via-a-dialog-box-allowing-you-to-set-text-options)
    - [💬 Callouts](#-callouts)
  - [🌈 Colors](#-colors)
  - [Snip Tools](#snip-tools)
    - [Toolbar Menus to create shapes](#toolbar-menus-to-create-shapes)
      - [Arrow Shapes](#arrow-shapes)
      - [Line/Connector/Rectangle/Ellipse Shapes/Bracket](#lineconnectorrectangleellipse-shapesbracket)
      - [Free pen shapes](#free-pen-shapes)
      - [Highlighter shapes](#highlighter-shapes)
      - [Redact/Obfuscate shapes](#redactobfuscate-shapes)
      - [Text shapes (text/tag/fill/outline/arrow text), Text entered via a dialog box.](#text-shapes-texttagfilloutlinearrow-text-text-entered-via-a-dialog-box)
      - [Tool menu](#tool-menu)
      - [Color chooser, LMB to select color, RMB to customize color](#color-chooser-lmb-to-select-color-rmb-to-customize-color)
      - [Color wheel](#color-wheel)
      - [Color Picker](#color-picker)
        - [Color Picker Hotkeys](#color-picker-hotkeys)
      - [Picked Color window](#picked-color-window)
    - [Drawing/Resizing Shapes](#drawingresizing-shapes)
    - [Reshaping shapes (control points)](#reshaping-shapes-control-points)
  - [🎯 Hovering and Focus Rectangle](#-hovering-and-focus-rectangle)
    - [Selecting a shape](#selecting-a-shape)
    - [Hotkeys on Shapes](#hotkeys-on-shapes)
    - [⭮ Rotating a Shape](#-rotating-a-shape)
    - [Text / Graphics](#text--graphics)
    - [Moving Shapes](#moving-shapes)
    - [Deleting Shapes](#deleting-shapes)
    - [Resizing Shapes](#resizing-shapes)
    - [Clicking on Shapes](#clicking-on-shapes)
    - [Selecting a group of shapes](#selecting-a-group-of-shapes)
  - [⚙️ Tray Menu options](#️-tray-menu-options)
  - [⚙️ Settings window](#️-settings-window)
  - [📝 Configuration Files](#-configuration-files)

## 📸 Snipping Overview

SnipShape supports **two methods for capturing a screen region**.

### ⚡ One step capture - hold down activation keys

Current key assignments for screen selection (can be modified in the `SnipShape.ini` file)

| **Global HotKey** | **Action**                                                                                                                                                      |
| ----------------- | --------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| Ctrl-Win          | Then drag a selection to create a snip                                                                                                                          |
| Alt-Win           | Then drag a selection to copy to the clipboard directly.<br>You can click the tray message to edit the snip if desired or directly paste into your application. |

### Two Step capture - Hotkey to initiate snipping, then click-drag to select, similar to the built-in snipper

- Activation changes the cursor (and optionally dims/freezes the screen)
- Selection is done with mouse button-drag-release

| **Global HotKey** | **Action**                                                                |
| ----------------- | ------------------------------------------------------------------------- |
| Left Win-s        | Initiates a snip and changes the cursor to a cross.                       |
| Left Win-z        | Initiates a snip to copy to the clipboard (like the built-in capability). |
| Left Win-o        | Initiates an OCR of the user selection.                                   |

### 🖱️ While dragging the mouse to create a snip

- Holding the `Shift` key down forces a square capture (the first aspect ratio preset, 1:1 unless changed).
- Keys `1`-`9` lock the box to an aspect ratio preset; `0` unlocks it. Portrait or landscape follows
  the drag (wider than tall: 3:2, taller than wide: 2:3), and the box stays at the point where the drag started.
  The ratio and the size in pixels show just above the box, e.g. `3:2 - (300 x 200)` (or in the size text when snip guides are on). A key can be
  pressed before the drag starts. The presets are in Settings, Capture, **Aspect ratios**
  (default `1:1, 4:3, 3:2, 16:9, 16:10, 5:4, 2:1, 21:9`; `a:b`, `a/b` or a single number such as `1.414`).
- Holding the `Space` bar or the right mouse button down lets you shift the entire box as you draw it.
- The `Esc` key aborts the snipping operation.
- If the selected area is very small, the snip is ignored.

### 🪟 Quick Capture: a window, control or region

Choose `Quick Capture` from the tray menu (or set the `SnipWindowPick` hotkey). Point at a window or control and click to
snip it, or drag to snip any region.

- The window or control under the cursor is outlined, with its size and name.
- Click to snip the outlined rectangle. A whole window keeps its Windows 11 rounded corners.
- Press and drag instead to select an area as with Win-S. The selection starts where you pressed the button.
- If another window covers it, the window is brought to the top first (with Freeze Screen on, that snip is taken live).
- The mouse wheel moves the outline out to the parent panel and the window (wheel up), and back in (wheel down).
- `Esc` or a right-click cancels.
- Freeze Screen and Dim Screen apply as for a drag selection. The overlay follows the cursor from monitor to monitor
  (with Freeze Screen, each monitor is frozen when the cursor enters it).
- Controls are found when they are their own windows (most classic Windows programs). In browsers and
  Electron/WPF apps the whole window is one target.

### 🔁 Snip the last area again

Choose `Snip Last Area` from the tray menu (or set the `SnipLastArea` hotkey) to repeat your last capture without
selecting anything. It is captured the same way as before: a snip (Win-S) or the clipboard only (Win-Z).

- After a dragged selection or Snip Active Monitor, the same area is captured again.
- After a window snip (Alt-PrtScn, Ctrl-Alt-PrtScn, or a whole window from Quick Capture), that window is
  snipped again where it is now, at its current size, and brought to the top first. If the window has been closed,
  the area it was in is captured. A minimized window is not restored; you get a message instead.
- Useful for before/after pictures, retaking a capture that caught a tooltip or the cursor, or a series of steps
  that should all be the same size and position.
- Snips (and their shapes and toolbars) lying over the area stay on screen but are left out of the new picture.
- Only the coordinates are remembered, and only until SnipShape exits.

### ⏳ Delayed capture

Choose `Delayed Capture` from the tray menu, then a snip or a clipboard capture in 3, 5 or 10 seconds (or set the
`SnipDelayed` hotkey; its delay is `[Snips] Capture Delay`, 5 seconds by default). Use it for menus, hover tooltips
and Windows flyouts (Start, Quick Settings) that close when a key is pressed or another window takes focus.

- A countdown appears in the bottom-right corner of the monitor the mouse is on. It never takes focus, clicks pass
  through it, and it is never in the picture.
- When it reaches zero the screen is frozen (whatever the Freeze Screen setting), so whatever is open is kept,
  then you drag the area as usual.
- Choosing it again, or pressing the hotkey again, cancels the countdown. Starting a selection by hand
  (e.g. Win-S) also cancels it.

### 📜 Scrolling capture

Choose `Scrolling Capture` from the tray menu (or set the `ScrollCapture` hotkey) to capture something taller than
the screen: a long web page, document or list. You scroll by hand; SnipShape grabs the view each time it stops moving
and joins the pieces into one tall snip.

1. Drag the area to capture: the part of the window that scrolls, with or without its fixed header and footer.
2. A ring marks the area and a small bar appears under it (above it, or inside it, when there is no room). The ring
   and bar are never in the picture. Drag the bar by its text to move it.
3. Scroll, keeping part of the last view on screen, and pause. With **Auto** on (the button on the bar, on by
   default) the view is grabbed by itself once it stops moving, and also while you are still scrolling once half of
   the last grab has gone by, so a long steady scroll doesn't lose its place; moves of a few pixels are not grabbed. You can also
   grab by hand at any time with **Grab** (or right-click or press Space with the mouse inside the area). Repeat.
   Other keys, and Space with the mouse outside the area, still go to the app, so you can scroll with the keyboard.
   - **Overlap meter:** while the view is away from the last grab, the bar shows how much of the last grab is still
     on screen, and the ring takes the same color: **green** is safe, **amber** is getting low (it may still match),
     **red** has no overlap (scroll back). Once a grab is taken the ring goes back to its usual color and the meter
     says **Ready**: scroll on.
   - **Down** (the usual way): the line that was at the bottom of the area when you last grabbed should not go above
     the upper ticks on the ring's sides.
   - **Up** (start at the end of a page or chat and work back): the line that was at the top should not go below the
     lower ticks.
   - The first grab that matches sets the direction; only that pair of ticks stays. They sit a quarter of the way
     into the part that scrolls, so after the first grab they move to allow for a fixed header or footer.
   - **Map:** a small picture of the capture so far sits beside the area (inside its right edge when the area fills
     the screen's width). It is drawn to scale, so its shape shows the picture's width against its height, and it
     gets taller with each grab; once it reaches the bottom of the screen it is drawn smaller instead. The part on
     screen now is outlined in the meter's color. The thin bar on its right fills as the height nears the
     16384 px limit, and turns red at the limit. The map is never part of the picture.
4. Press **Done** (or Enter) to make the snip. **Cancel** (or Esc) throws it away. If a little too much was grabbed at
   the end, crop it off the snip.

**Redo** starts over in the same area without selecting it again, for example after a scroll that was too fast to
match or one that went the wrong way. Scroll to where the picture should start, then press Redo: everything grabbed
so far is dropped, the direction is forgotten, and the view on screen becomes the first grab.

The bar shows the height so far and what the last grab did:

| Message                     | Meaning                                                                                      |
| --------------------------- | -------------------------------------------------------------------------------------------- |
| Added N px                  | The new part was joined. "(close match)" means the page moved by a fraction of a pixel (smooth scrolling, zoom) and it was joined to within half a pixel. |
| No change: scroll first     | Nothing moved since the last grab.                                                           |
| Scrolled up / down N px     | You scrolled the other way from the capture's direction. Scroll back to where you were and grab again. |
| No match: scroll less       | Nothing in common with the last grab was found. Scroll back so part of the last view is still showing (up to the ticks). |
| Not sure (repeating content) | The content repeats (identical rows or list items), so the distance can't be told. Scroll by a different amount. |
| Scrolled too far            | The new view doesn't reach the picture so far. Scroll back a little and grab again.         |
| Reached / At the N px limit | The picture is as tall as it can be: press Done.                                             |

- Headers, footers and toolbars that don't scroll are kept once: the header at the top, the footer at the bottom
  (scrolling up too).
- The picture is at most 16384 pixels tall. That is the largest snip window SnipShape can show.
- Whether Auto starts on is **Scrolling capture: grab automatically** on the Capture page of the
  [Settings window](#️-settings-window). The Auto button changes it for the current capture only.
- With Auto on you can scroll steadily: grabs are taken as you go. A single jump of more than the area (Page Down, a
  hard flick) can still leave nothing in common: scroll back a little. Content that keeps moving by itself
  (a video, an animation) still settles once the scroll position has held for a few polls.
- Animations, videos, blinking cursors and pop-ups that move as you scroll can stop a grab from matching. Pause them or
  pick an area without them.
- Scroll with the mouse wheel or the scroll bar, a few notches at a time. Page Down usually works too, unless it moves
  the whole view.

### 🎬 Screen recording (GIF or MP4)

Choose `Record Region to GIF` or `Record Region to MP4` from the tray menu (or set the `RecordScreen` hotkey, which
records in the **Format** chosen on the Recording page of the [Settings window](#️-settings-window)), then drag the
area to record.

- **GIF** plays inline almost anywhere (chat, mail, documents, web pages) with no player. It has 256 colors per
  frame, so it suits short clips of windows, menus and text.
- **MP4** (H.264, no sound) keeps every color and stays small for long recordings or large areas. Its width and
  height are made even (a column or row may be dropped).

While it records:

- A red ring marks the area and a bar sits under it (above it, or inside it, when there is no room). Neither is in
  the recording. Drag the bar by its text to move it.
- The bar shows the time, the file size so far and the frames written.
- **Pause** (or the Pause key, the `RecordPause` hotkey) stops recording until you press it again; the ring and the
  dot turn amber. Paused time is left out of the file.
- **Stop** (or Esc, or the Record hotkey again) saves the file. **Cancel** stops and deletes it.
- The mouse pointer is drawn into the recording (it can be turned off).
- A recording stops and is saved by itself after the longest time set (60 seconds by default).
- A new frame is only written when something in the area changes, so a still screen adds almost nothing to the file.
- You can record yourself working in SnipShape: snipping (the selection rectangle you drag shows in the recording,
  but not in the snip) and drawing shapes on a snip. Frames are captured on their own schedule, so the recording
  stays smooth while you drag shapes.

The file is saved in the snip folder, named like snips with the size and `.gif` or `.mp4`, for example
`✂️ 2026-12-20 11˸31˸22 (400x300).mp4`. The bar then offers:

| Button | Action |
| ------ | ------ |
| Open   | Play the recording in its default app |
| Folder | Show it in Explorer |
| Copy   | Copy the file, to paste it into a chat, mail or folder |
| Close  | Close the bar (Esc); it closes by itself after 30 seconds |

The Recording page of the [Settings window](#️-settings-window) has the format of the Record hotkey, frames per
second (10 by default, up to 30; more is smoother but makes larger files), **Record at 100% size** (on by default: on a
scaled monitor such as a 4K laptop at 200%, the video is made at half width and height, so it looks as it did on screen,
the file is smaller and recording uses much less CPU; off records every screen pixel), whether the pointer is shown, the longest
recording, and dithering for GIF (smoother photos and gradients, larger files; off keeps text crisp). The two
hotkeys are on the Hotkeys page.

Screen recording is an optional part of SnipShape: without its folder (`Lib/AddOns/Recording`, three files) the menu entries, hotkeys and Settings page are simply not there. MP4 uses the
H.264 encoder built into Windows (Windows N editions need the Media Feature Pack).

The following was captured as a GIF in SnipShape at the same time SnipShape was capturing a screen shot and marking it up.

<img src="Snips/Capture.gif" alt="Example capture and markup" width="800">

### Other snipping actions that don't use the mouse

| **Global HotKey** | **Action**                                                                                                                                                                                       |
| ----------------- | ------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------ |
| Shift-PrtScn      | To capture the current window to the clipboard (Windows 11 rounded corners are transparent)                                                                                                      |
| Alt-PrtScn        | To create a snip of the active window (Windows 11 rounded corners are kept and the snip border follows them)                                                                                     |
| Ctrl-Alt-PrtScn   | To create a snip of the window under mouse cursor (Windows 11 rounded corners are kept and the snip border follows them)                                                                         |
| Ctrl-PrtScn       | To create a snip of the current monitor screen                                                                                                                                                   |
| Shift-Win-e       | To create a snip of the current clipboard: its image, or if there is none, each image file copied to the clipboard (e.g. Ctrl-C on picture files in Explorer)                                    |
| Shift-Win-c       | To copy the selection to the clipboard and create a snip of it: an image, or the selected image files (e.g. in Explorer). The original clipboard is restored unless Auto Update Clipboard is on. |

Image files opened this way (png, jpg, bmp, gif, ico, wmf, tif, webp, avif) load like File Open: a snip saved by
SnipShape reopens with its shapes still editable.

WebP and AVIF pictures (common for images saved or dragged from a browser) open, drop and paste like any other
picture. Windows reads them with Microsoft Store extensions: **WebP Image Extensions** for WebP, and **AV1 Video
Extension** for AVIF. Windows 11 usually has both; on Windows 10, or if one is missing, install it free from the
Microsoft Store. Without it those files don't open. Windows' AVIF reader drops transparency, so a transparent AVIF
opens with its clear areas filled in (transparent WebP is fine). SnipShape can't write either format, so Ctrl-S on
a snip opened from a .webp or .avif file saves a PNG beside it (the default save type).

A picture with a color profile, such as a screenshot from a Mac or a photo in Display P3 or Adobe RGB, is converted to
normal (sRGB) colors when it is opened, dropped or added to a snip, so it looks as it did where it was made. Very pure
colors can come out slightly different. Profiles in WebP and AVIF pictures are ignored.

### 📂 Open pictures from Explorer

Turn on **Explorer Menu: Edit in SnipShape** in the tray menu's Snip Settings. It adds two entries for picture files
(png, jpg, jpeg, bmp, gif, tif, tiff, ico, webp, avif) for your user only, no admin rights needed (if it was on
before webp and avif were added, turn it off and on again to add them):

- **Edit in SnipShape** on the right-click menu. In Windows 11 it is under **Show more options** (or Shift-right-click,
  or Shift-F10).
- **Send to > SnipShape**, which sends all the selected files at once (the right-click entry opens up to 15).

Each picture opens as a snip in the SnipShape that is already running, with its other snips kept. If SnipShape isn't
running, it starts and opens them. Dropping picture files on SnipShape.exe (or a shortcut to it) works the same way.
Starting SnipShape without files while it is running restarts it, as before.

Turning the option off removes both entries. The entries start the program that turned them on (SnipShape.exe, or
the script with its AutoHotkey); if SnipShape moves, it updates them the next time it starts.

### 🕘 Snip history

SnipShape can keep every snip in a history folder, so a snip closed by mistake, or never saved, can be opened
again. It is off by default: set **History days to keep** on the History & Dock page of the
[Settings window](#️-settings-window) to the number of days to keep (0 turns it off).

- A snip is written to the history folder when it is captured, and again when it closes, whether or not you saved
  it. A snip opened from a file is written only if you changed it. Captures straight to the clipboard are kept too.
- History keeps one file per file of yours: the latest version. A snip opened from a saved file and changed is kept
  under that file's name (`Example2.png`), and changing it again later replaces that same history file. Two files
  with the same name in different folders each get their own (`Example2.png`, `Example2 2.png`). A capture you saved
  keeps its capture's history file when you open the saved file again.
- The files are normal PNGs with the shapes stored inside, like a saved snip, so any of them opens as a snip with its
  shapes still editable. Reopening a history snip and closing it updates that same file (if you changed it).
  Like a saved snip, a history file keeps the original picture under any redaction: don't share it as is (see
  [Sharing safely](#-sharing-safely-what-each-copy-carries)).
- History files are named the way Save names a snip: capture date, time and size, for example
  `✂️ 2026-12-12 14˸30˸05 (812x430).png` (` 2` is added when two snips are captured in the same second).
  The program and window title under the snip are kept in `Index.txt` in the history folder, one line per
  file, so the dock can show them and search them. Files named the earlier way
  (`2026-12-12 14.30.05 - chrome - Pull requests (812x430).png`) still work.
- A snip opened from history saves (Ctrl-S) back to your own file when it is the history copy of one that still
  exists (`traymenu.png`), and the title shows that name. Closing it unchanged doesn't ask to save. Any other
  history snip saves like a new snip, to the snip folder, under its history file's name (the capture time).
  Its history file still gets the latest version when it closes.
- Files older than the days kept are deleted when SnipShape starts and every 6 hours after that.
- **Open History** (tray menu and snip right-click menu) opens a file dialog on the history folder.
- **Search History...** (tray menu) searches the history by file name, program and window title in the snip dock (see
  [Snip dock](#️-snip-dock-for-minimized-snips)).
- **Reopen Last Closed** (tray menu) opens the snip closed last. After a restart it opens the newest history file.
- Both can have a hotkey: **Open history** and **Reopen last closed snip** on the Hotkeys page of the Settings window
  (`OpenHistory` and `ReopenLastClosed` in `[HotKey]`), no key by default. The menus show the key once one is set.
- The folder is `%AppData%\SnipShape\History` unless you pick another one with **History folder** on the same page.
  It is created the first time a snip is written.

### 🗂️ Snip dock for minimized snips

When you minimize a snip (toolbar button, Ctrl-Down, the snip menu or the taskbar), a thumbnail of it appears in a
dock at the right edge of the screen. The dock is there only while at least one snip is minimized. A minimized snip
still has its taskbar button and Alt-Tab entry, as before.

A thumbnail's label color says where the snip is: **gray** for a minimized (open) snip, **blue** for a snip in
history, **orange** for a pinned snip's own saved file outside history. The pin mark at its top left shows that
it is pinned.

- **Click** a thumbnail to restore that snip where it was (it acts when you let go of the button).
- **Drag** a thumbnail out of the dock and drop it in another app (Explorer, Office, a chat or mail window, a
  browser upload area) to copy the full snip there, as a Ctrl-drag on an open snip does. It goes as a picture with
  its shapes drawn in (a minimized snip with its export edge too). The snip stays in the dock.
- **Close** a snip with the **X** on its thumbnail (shown when the mouse is over it) or a **middle click**.
- **Delete** a snip with the **Recycle** button left of the X, or press **Delete** with the mouse over its
  thumbnail: the snip closes without being kept in [snip history](#-snip-history), and its history file (if it was
  written) goes to the Recycle Bin. A snip with unsaved changes asks first, and so does a pinned snip. A file you saved it to yourself stays. A snip
  opened from your own folder (not history) has no Recycle button: close it with the X.
- **Right-click** a thumbnail for Restore, Pin to Dock, Copy to Clipboard, Save, Close and Close and Remove from
  History, plus Restore All Minimized, Close All
  Minimized, Dock on Left / Dock on Right and Hide Dock.
- **Filter buttons** above the thumbnails choose what the dock shows: **All**, **Min** (minimized snips), **Hist**
  (history snips that aren't pinned) or **Pin** (pinned snips, minimized ones included). The button that is on is
  highlighted. They narrow search results too; opening the search box starts from All. The filter stays on until you
  change it, so with **Hist** or **Pin** on, a snip you minimize isn't shown until you click **All** or **Min** (the
  title still counts it). It isn't saved: the dock starts with All.
- When the thumbnails don't all fit on the screen, **arrows** appear above and below them: click one to scroll (hold
  it to keep scrolling), or use the **mouse wheel**. The title shows which ones are in view, for example
  `12 minimized  4-9`, and an arrow fades out at the end of the list.
- **Drag** the dock by its title (or any empty space) to move it: when you let go it snaps to the nearer left or
  right edge of that monitor and stays there next time. Dropped in the lower half of the screen, its bottom stays put
  as snips come and go (it grows upward); in the upper half, its top does.
- While a snip is minimized, SnipShape shows a second **tray icon** (the gallery icon). Its tooltip says how many
  snips are minimized. The dock is not always on top: other windows can cover it. **Left-click** the tray icon to
  bring a covered dock to the front, hide a dock that is in plain view, or show a hidden one. **Right-click** it for
  the same dock menu. Minimizing another snip shows the dock in front again.
- **Earlier snips:** when [snip history](#-snip-history) is on too, SnipShape lists recent history snips in the
  dock a few seconds after it starts, below any minimized snips, with their label in **blue** (they are only on
  disk, not open). **Dock history days** sets how far back: 1 (the default) is today only, 2 is today and
  yesterday, and so on; 0 lists none (history is still saved, and dock search and pins still work); a snip from an earlier day has its date in its label. The dock's title says how old they
  are (`5 earlier today`, `5 since yesterday`, `5 from the last 3 days`), with pinned snips counted on their own
  (`5 earlier today, 2 pinned`) since they are listed whatever their age, and each one's tooltip says `Earlier
  today`, `Yesterday` or `3 days ago`; both change at midnight. A snip you close while SnipShape runs
  joins them as the newest history entry, and so does a capture that went to the clipboard only. Click one to open
  it as a snip, or drag it out to drop its picture in another app; its **X** (or a middle click) only takes it out
  of the dock, the file stays. Right-click one for Open, Show in Folder, Remove from Dock, **Save and Remove from
  Dock**, which copies it back over your own PNG when it is that file's history copy (the menu then reads **Save to
  traymenu.png and Remove from Dock**), or else to the snip folder (**Save to Snips and Remove from Dock**, with your
  snip folder's name) under the name a Save would give it
  (`✂️ date time (WxH).png`, shapes still editable) and then takes it out of the dock (if that name is taken it asks before replacing the file and
  says which one is more recent), and **Remove from
  History**, which also deletes the history file (to the Recycle Bin); its **Recycle** button, or **Delete** with
  the mouse over a history thumbnail, does the same. **Remove Earlier Snips from Dock** takes them all out
  of the dock, except pinned ones. A snip taken out of the dock stays out after a restart too; it comes back when
  you open it (search finds it), change it, or pin it. Their thumbnails are made only while they are in view.
- **Pinned snips:** right-click a thumbnail and choose **Pin to Dock** to keep that snip in the dock after today and
  the next time SnipShape starts. A pin shows at the top left of its thumbnail, and a pinned snip from an earlier
  day has its date in its label (`12-10 14:30 ...`). Pinning keeps the snip's history file, or its saved file when
  history is off; a minimized snip that has neither yet (history off, never saved) can't be pinned until it is
  saved. Opening or closing a pinned snip keeps the pin, and it stays one thumbnail: when a pinned saved snip is
  edited and closed, its new history copy isn't listed separately. Clicking the pin itself (it lights up under the
  mouse) unpins the snip, and so do **Unpin from Dock**, **Remove from Dock** (or its **X**)
  and **Remove from History** unpin it. An unpinned snip that only the pin kept in the dock leaves it at once: a file from
  outside history (orange label), or a history snip older than the dock's history days. A history snip within those
  days stays until it ages out. History never deletes
  a pinned file, however old. Pins are kept in
  `[Snip Dock Pins]` in the ini file; a pinned file that no longer exists is dropped at startup.
- **Drag a snip onto the dock:** **Ctrl-drag** an open snip onto the dock to pin it (its history file, or its saved
  file when history is off). The snip stays open and shows in the dock, pinned, once you minimize or close it. A snip
  with no file yet (history off and never saved) can't be pinned, so it is minimized into the dock instead. Dropping
  on the dock doesn't count as a copy: a snip with unsaved changes still asks to be saved when you close it.
- **Drop pictures on the dock:** drag picture files (PNG, JPG, BMP... any type a snip opens) from Explorer onto the
  dock to pin them there. They are listed among the history thumbnails by the file's date (newest first, where they also
  return after being opened and closed), with the orange label of a file outside history; one already in the dock or open as a snip just gets the pin. The dock has to be showing (it
  appears when a snip is minimized or pinned, or from the tray icon). A dropped file's **X** (or Remove from Dock)
  unpins it and takes it out of the dock; the file itself is never deleted (Recycle and Delete only act on history
  files).
- **Search history:** click the **magnifier** at the left of the dock's title (or choose **Search History...** in the
  tray menu, which shows the dock even when it is empty) to open a search box at the top of the dock. Type part of a
  file name, program or window title: every history file from any day (and every pinned snip) whose name, program
  and title together have all the words you type, case ignored, is listed newest first. So `chrome`, `12-14` or
  `outlook invoice` all work. A minimized snip is listed when its file matches; one with no file yet is
  left out, and so are snips that are open. With the box empty the dock shows its usual list. Click a result to open
  it, or press **Enter** to open the first one. A result's **X** takes it out of the results only; Pin to Dock adds it
  to the dock. **Esc** clears the box, Esc again (or the magnifier) closes it.
- The dock never appears in your own screen captures.
- **Dock minimized snips** (on/off), **Dock thumbnail width** and **Dock history days** are on the History & Dock page of the
  [Settings window](#️-settings-window) (`[Snip Dock]` in the ini file, with the dock's edge and position).
  The on/off switch is also in the tray menu's Snip Settings submenu (**Dock Minimized Snips**).

### ⌨️ Hotkeys on Snip Surface

Right-clicking a blank area of a snip shows a menu of various snip actions. Below are some additional hotkeys that work on the active snip surface.

Under **Snip Effects**, three items work on the snip's background color, taken
from where you select from a color picker:

**Replace Background Color** Pick the new color on the [color wheel](#color-wheel).

**Pick Background Color** Pick the new color from the color picker.

With either one, the anti-aliased edges of text and lines drawn on the old background blend into the new color, with
no fringe of the old one. Slight shading or noise in the old background carries over to the new color. Light areas
that are not edges are left alone.

**MakeBackground Color Transparent** Replace the picked color with near transparency so the background under the snip shows through.
The anti-aliased edges next to it (text, lines, shapes drawn on that color) keep only their foreground share, as partly
see-through pixels, so they blend onto whatever is behind the snip with no halo of the old color. Light areas that
are not edges stay solid.

For all three, where you click with the color picker decides which pixels change:

- **Click, or pick the color somewhere off the snip:** every pixel of that color in the snip changes, connected or
  not. This suits screenshots, where the same flat color is often split into separate boxes or cards.
- **Shift-click on the snip:** only the background connected to the pixel you clicked changes. The same color inside the
  subject (the white in a logo's letters, a highlight, the white head of a bird against a pale sky) is kept. The area
  follows gradients, noise and soft lighting in the background (a sky that gets lighter toward the sun, water with
  ripples) and stops at the subject's edges. A bright patch far from the picked color, such as a sun glare, stays;
  Shift-click again inside it to change it too.

  If the background you Shift-clicked is one flat color (text on a plain page, a logo on white), the holes in
  letters such as o, e and A change too, even though they aren't connected. A background with a gradient or soft
  lighting keeps the connected-only behavior, so a matching color inside the subject is safe there.

**Snip Effects** also rotates the snip picture by +90 / -90 or **+45 / -45** degrees, or flips it. A 45 degree
turn grows the snip to fit the turned picture, with transparent corners, and keeps it centred where it was. Shapes are
not turned or moved. Each is one undo step, and undo restores the picture and position exactly. Turning back with
the opposite 45 degree turn keeps the larger size (with a transparent margin) and is slightly softer, so use undo to
go back.

**Trim Transparent Edges** (Snip Effects) cuts the fully transparent rows and columns off the snip picture's edges,
so the snip shrinks to what can be seen: for example the margin left after turning by 45 degrees and back, or a PNG
opened with empty space around it. A background made transparent with Make Background Color Transparent counts as
transparent. The picture and shapes stay where they are on screen. One undo step.

One option is to paste in a small picture from the Stickies subfolder of the distribution, with the toolbar's **Picture Shapes** button (see [Picture shapes](#-picture-shapes-stickies)). You can add/remove your own bitmaps in the Stickies folder created during installation.

| **Snip HotKey**          | **Snip Action**                                                                                                          |
| ------------------------ | ------------------------------------------------------------------------------------------------------------------------ |
| Ctrl-C                   | Copy the snip and shapes to the clipboard (minimizing snip), see [💾 Copying and saving](#-copying-and-saving). With a shape's focus border showing (selected, or under the mouse), copies only that shape (see [Copying and pasting shapes](#copying-and-pasting-shapes)) |
| Ctrl-X                   | Cut the snip and shapes to the clipboard (closing snip)                                                                  |
| Ctrl-S                   | Save the snip and shapes to a file in the Screenshot folder. A snip opened from a file (Ctrl-dropped on a snip, copied in Explorer, or saved before) saves back to that file, asking before it replaces it. Only a PNG keeps the shapes for editing: saving a snip with shapes as JPG, BMP, GIF or TIFF asks first, then saves them flattened into the picture (No saves nothing and keeps the snip unsaved). Window titles (taskbar, Alt-Tab) show what a snip is: `SnipShapeWindow` new, `SnipShapeFile` saved or opened from a file, `SnipShapeHistory` opened from history; the last two show the file name with its extension |
| Save As... (right-click) | Save the snip and shapes as Ctrl-S does, to a folder and name you pick. The dialog starts in the folder used last time. The snip then belongs to that file: Ctrl-S saves back to it, and its history entry is linked to it. Export Snip, next to it, saves a picture-only copy instead |
| F2                       | Rename the snip (also on the snip's right-click menu). Only the base name changes; if the snip has a file, it is renamed on disk (with its `.json` sidecar), otherwise Ctrl-S saves under the new name |
| Ctrl-J                   | Save the snip to both the clipboard and Screenshot folder                                                                |
| Ctrl-V                   | Paste at the mouse: shapes copied in SnipShape (see [Copying and pasting shapes](#copying-and-pasting-shapes)), else text as a new text shape, else an image as a picture shape |
| Ctrl-P                   | Open a dialog box to add a picture from a file as a new shape                                                            |
| Drop image files         | Dropped on a snip (files from Explorer, or a picture dragged straight off a web page or out of another app), each picture is added as a picture shape at the drop point, one undo step |
| Ctrl + drop image files  | Hold Ctrl when dropping: each picture opens as a new snip instead (a saved snip opens with its shapes editable)          |
| Alt + drop image files   | Hold Alt when dropping: each picture is stitched onto the side of the snip nearest the drop point, which grows to fit. See [Stitching snips together](#stitching-snips-together) |
| Ctrl-D                   | Clone the current snip and shapes if on the snip background; if focus is on a shape, duplicate the shape                 |
| Shift-Del                | Remove all the shapes on a snip                                                                                          |
| Ctrl-A                   | Select all the shapes on the snip as a group, see [Selecting a group of shapes](#selecting-a-group-of-shapes)            |
| Drag                     | Move the snip (select mode, on the snip background). It can go partly above the top of the screen, e.g. to see the lower part of a tall snip |
| Shift-Drag               | Select the shapes inside the dragged rectangle as a group (Ctrl+Shift-Drag in a drawing mode)                            |
| Shift-Click on a shape   | Add the shape to the group, or take it out if it is already in                                                           |
| Ctrl-Drag                | Drag a copy of the snip and shapes into another app (Explorer, Word, a browser upload box...), see [📤 Dragging a snip into another app](#-dragging-a-snip-into-another-app) |
| Ctrl-R                   | OCR the text to lines of text                                                                                            |
| Ctrl-T                   | OCR the text to an HTML table                                                                                            |
| Ctrl-I                   | Invert the Snip Colors                                                                                                   |
| Ctrl-B                   | Black and White the Snip Colors                                                                                          |
| Ctrl-G                   | Grayscale the Snip Colors                                                                                                |
| Ctrl-L                   | Stretch Contrast of the Snip                                                                                             |
| Ctrl-Z                   | Undo the last snip action                                                                                                |
| Ctrl-Y                   | Redo the last undo action on the snip                                                                                    |
| Ctrl-Down                | Minimize all Snips                                                                                                       |
| Ctrl-Up                  | Restore the other snips                                                                                                  |
| Ctrl-O                   | Open a saved snip or screenshot (shapes saved with it are editable again)                                               |
| **Snip HotKey**          | **Scaling Action**                                                                                                       |
| = / - (or Numpad + / -)  | Zoom in or out of Snip to enlarge/reduce its size                                                                        |
| Ctrl-Scroll Wheel        | Zoom in or out of Snip to enlarge/reduce its size                                                                        |
| Alt-Scroll Wheel         | Adjust the transparency (Alpha) of the visible snip bitmap. It is kept when copying/saving and restored when a saved snip is reopened |
| RMB (Right Mouse Button) | Brings up a menu with additional options for the snip                                                                    |
| Esc                      | One step at a time: cancels a shape bar slider drag, clears a group or deselects a shape, leaves the drawing mode, then closes the snip |

#### 💾 Copying and saving

Copying (Ctrl-C, Ctrl-X, Ctrl-J) and saving (Ctrl-S) build the image from the snip and its shapes directly rather than
taking a screen capture, so:

- Other windows, tooltips, the toolbar or the focus rectangle covering the snip never end up in the image.
- The snip's transparency (Alt-Scroll) is kept: a 50% transparent snip copies/saves as 50% transparent. Shapes stay
  opaque, as they appear on screen. The snip window's colored border is never part of the image.
- Transparent rounded corners (e.g. from a Windows 11 window capture) stay transparent.
- Saved snips remember their transparency and restore it when reopened for editing.
- A saved snip reopens where it was saved. If that place is off screen (for example, saved on a computer with more
  monitors), it opens on the nearest monitor instead.
- Saved snips and copied shapes record the DPI they were made at. Opened or pasted at another DPI (another computer
  or monitor), text, callouts and numbered tags keep their size relative to the picture. Snips saved before this open
  as before.
- **Export Edge**: copied, saved, dragged and uploaded images can get an edge added around them. The snip on screen
  stays as it is.

  | Edge   | What is added                                                                                         |
  | ------ | ----------------------------------------------------------------------------------------------------- |
  | None   | Nothing: just the picture with its shapes (the default)                                               |
  | Border | A solid border (1 px gray by default) that follows the snip's rounded corners                         |
  | Shadow | A soft drop shadow below the picture; it follows rounded corners and transparent parts of the picture |

  The tray menu's **Export Edge (Default)** sets it for all snips. One snip can have its own: the snip's right-click
  menu **Export Edge**, or right-click the toolbar's Clipboard or Save button. **Default (...)** there makes the snip
  follow the tray setting again. A snip's own choice is kept when it is duplicated or saved and reopened. The border
  color and width and the shadow's blur, strength and offset are in the [settings file](#-configuration-files).
- The shadow's margin is transparent. Apps that show transparent pixels as black show it as a dark frame: set
  `Edge Shadow Background` (e.g. to `0xFFFFFF`) to fill it with the page color instead. OneNote keeps it transparent
  while **Include Metafile in Clipboard** (below) is on.
- **Include Metafile in Clipboard** (tray menu toggle, on by default): copies go on the clipboard as a PNG and an
  enhanced metafile, without a bitmap. OneNote uses a bitmap whenever the clipboard has one and loses the
  transparency; without it, OneNote reads the metafile and keeps transparent corners, shadows and picture shapes.
  Paint, Word, PowerPoint, browsers and chat apps paste the PNG or the metafile and keep the transparency too. Turn
  it off only for an older app that reads nothing but bitmaps (copies then carry a PNG and a bitmap, and OneNote
  shows transparent pixels as black).
- A snip made from the clipboard (`EditClipboard`), or a picture pasted onto a snip with Ctrl-V, keeps the copied
  image's transparency: the clipboard's PNG is used first when the copying app (a browser, SnipShape itself) put one
  there, then its bitmap formats.
- Copied, dragged and saved pictures record the DPI of the monitor the snip is on, so Office and other apps that use
  it show the picture at the size it appears on screen (including on high-DPI and mixed-DPI setups).

#### 🔐 Sharing safely: what each copy carries

A snip saved for editing keeps its **original picture** inside the PNG, under the shapes, so the shapes can be moved,
changed or deleted when it is reopened. That means a redaction (Redact box, Pixelate, Blur, Gaussian Blur, Smudge,
White Out) in a saved file can be **undone** by anyone who has the file: they reopen it in SnipShape, or read the
original picture out of the file with another tool.

Everything that sends a snip **out** of SnipShape is a plain, ordinary PNG instead: just the picture as you see it,
with the shapes **baked in**. The pixels under a redaction are gone from it, and nothing else goes with it.

| How the snip leaves SnipShape                          | What it carries                                       | Redactions        |
| ------------------------------------------------------ | ----------------------------------------------------- | ----------------- |
| Copy (Ctrl-C, Ctrl-X)                                  | Picture only                                          | Baked in          |
| Drag into another app (Ctrl-drag, or from the dock)    | Picture only, file named `2026-12-18 1432 export.png` | Baked in          |
| **Export Snip** (snip right-click menu)                | Picture only                                          | Baked in          |
| **Upload Snip**                                        | Picture only                                          | Baked in          |
| Save (Ctrl-S, Ctrl-J) with shapes                      | Picture + shapes, original picture, position, links   | **Can be undone** |
| **Save As...** (snip right-click menu) with shapes     | The same as Save                                      | **Can be undone** |
| [Snip history](#-snip-history) files                   | The same as Save                                      | **Can be undone** |

- "Picture only" means a standard PNG: the pixels, its size and DPI, nothing from SnipShape. Reopened in
  SnipShape it is a flat picture with no shapes to edit.
- To send someone a redacted snip, **copy, drag, export or upload** it. Don't send the saved or history PNG.
- Save (Ctrl-S) leaves the clipboard alone. Ctrl-J saves and then copies the snip, so the clipboard gets the
  picture-only copy, not the saved file.
- With **Allow Edits to Shapes on Saved Snips** off (Snip menu), Save writes the picture with the shapes baked in and
  no shapes or original picture. Links of earlier uploads are still stored in it. History files always keep them.

#### ☁️ Uploading a snip

The snip's right-click menu has **Upload Snip** (after Export Snip). It uploads the same image Export Snip saves (snip
plus shapes, with its [export edge](#-copying-and-saving)) as a PNG. SnipShape waits (busy cursor)
until the site answers, then puts the link on the clipboard and shows it, with an offer to open it in the browser.

| Site          | Notes                                                                                                   |
| ------------- | ------------------------------------------------------------------------------------------------------- |
| Catbox        | Permanent, no account needed. Set `catboxUserHash` to tie uploads to your catbox account.               |
| Litterbox     | Temporary: deleted after `litterboxTime` (1h, 12h, 24h or 72h; default 24h). The menu shows the time.   |
| ImgBB         | Permanent. Shown only when `imgbbKey` is set (free API key from an ImgBB account, api.imgbb.com).       |
| Imgur         | Shown only when `imgurClientID` is set. Imgur stopped issuing new client IDs in 2026; older ones work.  |

- Each upload's site, link and time (plus the expiry for Litterbox, the delete page link for ImgBB, and the delete
  hash for Imgur) is kept with the snip. When the snip is saved (Ctrl-S) as a PNG, they are stored inside the PNG
  and come back when it is reopened, with or without shapes. Export Snip and dragged copies are picture only: they
  don't carry them.
- The ImgBB delete link and the Imgur delete hash let anyone holding the saved PNG delete the uploaded image. To share
  a file, export or drag the snip rather than sending the saved PNG itself (the uploaded copy doesn't carry them
  either, and has any redaction baked in: see [Sharing safely](#-sharing-safely-what-each-copy-carries)).
- Settings go in `SnipShape.ini` under `[Uploads]`, see [Configuration Files](#-configuration-files).

#### 📤 Dragging a snip into another app

Hold Ctrl and drag on an empty part of the snip (in any mode) to drag a copy of it into another application. The snip
itself stays where it is; only the cursor moves, with a small picture of the snip under it. Press Esc to cancel.

- The image is the same one Ctrl-C copies (snip plus shapes, with its [export edge](#-copying-and-saving)).
- Apps that take pictures (Word, Outlook, Paint, OneNote...) get the image directly. Explorer, browser upload boxes and
  mail/chat attachments get a PNG file named like `2026-12-18 1432 export.png`, written to `%TEMP%\SnipShape\Drag`.
  Those files are kept until SnipShape next starts, since some apps (browsers) read the file after the drop.
- A dragged snip is **picture only**, with the shapes and any redaction baked in (see
  [Sharing safely](#-sharing-safely-what-each-copy-carries)). Use Save when you want a copy you can edit later.
- Snips in the [snip dock](#️-snip-dock-for-minimized-snips) can be dragged out the same way, with no Ctrl needed.
- Alt-drag (no drawing tool picked) drags the snip to [stitch onto another snip](#stitching-snips-together).
- Dropping on another snip adds the picture to it as a picture shape; with Ctrl still held at the drop it opens as a
  new snip instead, and with Alt held it is stitched on (below). Dropping it back on itself does nothing.

#### Stitching snips together

To join one open snip onto another, hold **Alt** and drag on an empty part of the snip (with no drawing tool picked;
in a drawing tool Alt draws at 2x size), then drop it on the other snip. You can let go of Alt during the drag. The
snip you dragged from stays open and unchanged.

Hold **Alt** while you drop a picture on a snip to stitch it the same way. That works for picture files from Explorer,
pictures dragged off a web page, thumbnails dragged from the snip dock, and a snip Ctrl-dragged onto this one (press Alt before you drop; letting go of
Ctrl first avoids AltGr on some keyboards).

- **Which side:** the side of the snip nearest the drop point. Imagine lines from corner to corner: dropped in the
  right-hand triangle, it goes on the right, and so on.
- **Alignment:** if the two differ in height (left/right) or width (top/bottom), where along that edge you drop sets
  how they line up: the first third lines them up at the top (or left), the middle third centers them, the last third
  lines them up at the bottom (or right). The gap is filled with the snip's color at the seam.
- **Shapes come along:** a saved SnipShape PNG, a dock thumbnail, or an open snip brings its shapes, still editable,
  in their places on the added part. Any other picture is added as plain pixels.
- **Size:** the added picture keeps its own pixel size, so at a different zoom it fills the same number of picture
  pixels as it did in its own snip; its shapes are scaled to match.
- Stitching on the left or top moves the window that way, so what was there stays where it was on the screen.
- One undo step. The snip or file it came from is not changed.
- Several files dropped at once are added one after another on the same side.
- Apps running as administrator won't accept drops from SnipShape unless it runs as administrator too (a Windows rule).
- Ctrl-click on a shape still duplicates the shape, and Ctrl+Shift-drag still selects a group in a drawing mode.

#### Snip Right Mouse Button menu

<img src="Snips/Snipmenu.png" alt="Snip Right Mouse Button Menu" width="300">

## 🧰 Toolbar - F1 to toggle while snip active, Sample ShapeBars shown on right

<table>
  <tr>
    <td rowspan="7" valign="top"><img src="Snips/toolbar.png" alt="Toolbar" height="430"></td>
    <td><img src="Snips/ArrowBar.png" alt="Shape bar for arrows" height="46"></td>
  </tr>
  <tr><td><img src="Snips/BodyBar.png" alt="Shape bar for rectangles and ellipses" height="46"></td></tr>
  <tr><td><img src="Snips/PenBar.png" alt="Shape bar for pens"  height="46"></td></tr>
  <tr><td><img src="Snips/TextBar.png" alt="Shape bar for text"  height="86"></td></tr>
  <tr><td><img src="Snips/BlurBar.png" alt="Shape bar for blur"  height="46"></td></tr>
  <tr><td><img src="Snips/PictureBar.png" alt="Shape bar for pictures" height="46"></td></tr>
  <tr><td><img src="Snips/MagnifyBar.png" alt="Shape bar the Magnifier" height="46"></td></tr>
</table>

A toolbar can appear to the left of each active snip to provide quick access to common actions and annotation tools.

### Show or hide the toolbar

- Press `F1` while a snip is active to toggle the toolbar on or off.
- The **X** button at the top closes the snip (not the toolbar).

### Use toolbar buttons

Each toolbar button represents a shape or tool.

- Click (left or right) a category button to open its list of shapes, and pick the shape or tool to draw next.
  The list opens beside its button. With one open, move the mouse onto another category button to switch to its
  list, as in a program's menu bar; click the open list's button again to close it. Clicking another toolbar button
  (Stickies, Clipboard, ...) closes the list and does what that button does.
- Right-click the Clipboard or Save button to choose the snip's [export edge](#-copying-and-saving) (None, Border,
  Shadow, or the default).
- A shape's settings (thickness, opacity, fonts, ...) are on the [shape bar](#️-shape-bar) that appears once a shape is
  picked: changing them there sets the default for new shapes of that kind.

The toolbar is helpful if you prefer selecting tools visually instead of using keyboard shortcuts.

### 📌 Picture shapes (stickies)

Pressing the **Picture Shapes** button (between Text and Tool) opens a bar of small icons, one for each picture in the
Stickies folder (`IconPath` in the settings file). The folder is read each time the bar opens, so pictures you add
or remove show up at once.

<img src="Snips/StickyBar.png" alt="Picture shapes bar" width="256">

- Pick a picture as you would a color: keep the mouse button down after pressing Picture Shapes, slide onto a picture
  and let go. Or click the button and then click a picture. Letting go anywhere else leaves the bar open.
- After picking, the bar closes and the cursor becomes that picture, at the size it will have on the snip (up to 256 pixels). Click on the
  snip to place it there (centred on the click). As with tags, each click places another copy until you press Space or Esc, or choose a drawing tool.
- Before you click, turn the **mouse wheel** to make the picture bigger or smaller, 5% a notch, from 16 to 256 pixels on its
  longest side. The cursor shows the new size. It lasts until you stop placing that picture; the next one you pick starts at
  the size set on the button's right-click menu.
- The first icon opens a file dialog to add pictures from any folder (same as Ctrl-P).
- Esc, the button again, or a click on the snip closes the bar without picking. Drag its background to move it.
- Right-click the button to choose the size pictures are placed at: 125%, 100%, 75%, 66%, 50%, 33% or 25% (the current size is
  checked). The longest side, and so the whole picture, is scaled by that amount when it is placed; the picture file
  is not changed. The choice is saved (`[Sticky Shape]` in the settings file).

### Toolbar behavior

- The toolbar automatically moves to the currently active snip.
- If focus changes to a non-snip window, the toolbar hides automatically.
- When focus returns to a snip, the toolbar reappears.
- Using the toolbar doesn't take the focus from the snip: the drawing tool stays on (for example Undo or Copy while
  drawing), and Esc still works on the snip. A shape picked from a toolbar menu is ready to draw at once.
- Drag the toolbar's background to move it out of the way (until the snip is next activated).
- The toolbar is on the left of the snip, starting at its top corner. When there is no room there it moves to the right
  side, and a toolbar taller than the space below is moved up to stay on the monitor.
- To have the toolbar horizontally above the snip instead, set `Orientation` in the settings file (see below).

### 🎛️ Shape bar

A horizontal **shape bar** appears above the snip while a drawing tool is selected or shapes are selected. It shows the
properties that apply: color, thickness, opacity, outline, blur amount, fonts and so on.

#### Defaults for new shapes, or just the selected shapes

With a drawing tool on, the bar sets the defaults for new shapes. With shapes selected, it changes only those shapes. When
the bar has the copy and delete buttons, you are changing selected shapes.

| When                                                          | Sets the default for new shapes | Shapes changed     |
|---------------------------------------------------------------|---------------------------------|--------------------|
| A drawing tool is selected                                    | Yes                             | None yet           |
| A drawing tool is selected and you just drew a shape with it  | Yes                             | The last one drawn |
| One shape is [selected](#selecting-a-shape)                   | No                              | That shape         |
| A group is selected (Shift-drag, Shift-click or Ctrl-A)       | No                              | All in the group   |

- Changes to shapes can be undone, including their stacking order (send to back, send backwards, and a shape brought
  to the top by clicking it). Undo does not change a default back.
- The last shape drawn is no longer changed once you pick another tool, leave drawing mode, or delete or undo it. Text
  shapes other than tags leave drawing mode when you enter the text, so select those to change them.
- Smoothing only applies to new shapes. **Tag Number Scheme** (Tag tool) is the scheme for new tags, and changing it
  also relabels the tags already on the snip.
- A group shows the properties that all its shapes share. A change sets every shape to the same value in one undo step.
  *Mixed* means the shapes have different values. Shapes with nothing in common show only copy, delete and, if any of
  them has one, the color.
- If a group is selected while a drawing tool is on, the bar changes the group.
- With a shape selected (or a group of one kind of shape), click the shape icon at the left of the bar to pick that
  drawing tool again and draw another. Dragging the icon still moves the bar.
- Defaults are remembered when SnipShape is closed.

Some defaults are shared by several kinds of shape:

| Default                    | Shared by                                                                            |
|----------------------------|--------------------------------------------------------------------------------------|
| Color                      | The kind of shape, see [🌈 Colors](#-colors)                                             |
| Thickness                  | All arrows; lines and boxes; Highlighter, Whiteout and Smudge pens. Pen and Wide Pen have their own |
| Opacity                    | All arrows; lines and boxes; Pen and Wide Pen; highlighters (over a dark background the highlight tints the background and light text stays light; lower opacity gives a fainter tint) |
| Outline color, opacity and width | Arrow, tapered and arc arrows, and boxes, together (a width of 0 is no outline). The color starts as `Outline Color` in Settings (Silver) |
| Style                      | Arrow, tapered and arc arrow: both ends as one choice from 29 pictures (a flat, round, diamond, circle, ring or square start, or a double arrow, each with a filled, open, triangle or rounded head; or Tapered). Picking Tapered turns an Arrow into a tapered arrow, and any other style turns a tapered arrow back into an Arrow (one undo step). The arc arrow has the same styles except Tapered. See [Arrow shapes](#️-arrow-shapes) |
| Head Size                  | Arrow, tapered and arc arrow, together: the size of the arrowhead, 0.5x to 2x the original (1x) |
| Start, End (connector)     | Connector only: each end is an arrowhead or a circle                                 |
| Form (bracket)             | Bracket only: a straight bracket with a triangle tip, or a curly brace. Both have the same ends and tip, so switching keeps the tip where it is. The default for new brackets is `Bracket form` in Settings (Shapes: General) |
| Line                       | The line type: solid, dash, dot, dash dot or dash dot dot (the bar and its picture popup draw each one; the right-click list shows them as ──── ─ ─ ─ ···· ─ · ─ · ─ ·· ─ ··). Arrow and arc arrow share one default; lines, connectors, brackets, rectangles and ellipses share another; Pen and Wide Pen share a third (`Pen line type` in Settings). A pen stroke converted to a shape keeps its line type. A group of both shares the cell. Outlines follow the dashes |
| Blur amount, Block Size    | Blur, Gaussian Blur and Smudge; Pixelate. One scale (1 to 60, in picture pixels) for all three, so the same value obscures about as much with each, on any monitor scale |
| Roundness                  | Rectangles only                                                                      |
| Tail Factor                | Tapered arrow only: 0 starts the tail at a point; more makes it flat, that wide as a % of the shaft width where it meets the head (0 to 100%) |
| Shape, Magnify             | Magnify only: rectangle or ellipse, and how much it enlarges. Its BD Width and Border Opacity are its Thickness and Opacity, so a group with lines or boxes shares them |
| BD Width, Padding          | Fill Text and Left/Right Arrow Text, each a % of the font size, so they grow with the text: the border width (0 to 50%), and the space from the text to the border's inner edge (0 to 200%; none for Fill Text without a border). Changing one doesn't change the other: a wider border grows outward. Fill Text borders fit the letters themselves (capital height to baseline, wider for accents and descenders), not the line's empty spacing |
| Shape (Tag)                | Tags: a circle, square, diamond, hexagon, star or burst, picked from pictures. The number keeps its size and place; the shape is drawn around it, callout and border too. The default for new tags is also `Shape` in Settings (Text: Tags). Tags in older snips stay circles |
| BD Width (Tag)             | Tags: a ring outside the shape (and around a callout's tail), as a % of the font size (0 to 50%). 0 = no border, the default. It shares the cell with Fill Text's BD Width in a group |
| Font, size, style, alignment | Text, Fill Text and Arrow Text. Outline Text and Tags have their own               |
| Text opacity               | All text except tags                                                                 |

#### Using the bar

- **Color**: click to choose from the [color popup](#color-chooser-lmb-to-select-color-rmb-to-customize-color). While
  drawing it is the color of that kind of shape, see [🌈 Colors](#-colors). Several dots mean the selected shapes have
  different colors. Right-click it and choose **Use This Color for All New Shapes** to make the color shown the default
  for every kind of shape except highlighters (not offered when it shows several colors).
  The color's **opacity** (Opacity, Text Opacity for text, or Center Opacity for a Tag's circle) has no slider of its own: it is set with the strip at the
  bottom of the color popup, and the thin bar under the color dots shows it. Turn the mouse wheel over the Color cell
  to change it in 5% steps. The outline and border opacities are set the same way from their color cells; the
  other opacities (fill, outline text edge) are drop-downs (below).
- **BD Color** (Fill Text, Left/Right Arrow Text and Tags, next to Color): the color of the border. Click to choose it from
  the color popup. It follows the text color until one is chosen; right-click and choose **Same as Text Color** to go
  back to that. Undo, groups, the default for new shapes and Copy/Paste Style work as for the other settings. The
  border's opacity is set in the same popup (the opacity strip), and the thin bar under the dot shows it. With no
  border (Border None) and BD Fill off the color isn't used, so the cell is faded and does nothing when clicked; the
  same when BD Width is 0. On a Tag it is a ring drawn outside the circle, so a see-through circle never shows
  it twice, and "text color" means the number's color (black or white), the default.
- **Outline** (arrows with an outline and boxes, next to Color): the outline's color and opacity, chosen in the color
  popup and its opacity strip; the thin bar under the dot shows the opacity, and the wheel over the cell steps it.
  Each shape keeps its own outline color (saved with the snip, undo, Copy/Paste Style). Right-click and choose
  **Default Outline Color**: for selected shapes, the outline color of new shapes; while drawing, the original Silver.
- **BD Fill** (check box next to BD Color): fill with the BD Color instead of the color of the snip under the text,
  and draw no border. Fill Opacity sets how solid the fill is either way. Click to turn it on or off; it works with
  undo, groups and the default for new shapes like the other settings.
- **Thickness**, **OL Width** (outline width), **Font Size** (and Magnify's BD Width): the cell shows the width and its
  value; for OL Width, a line in the shape's color with the outline behind it in proportion; for Font Size,
  Aa and the size. Click it for a drop-down with presets and a slider (Font Size's presets show Aa in the text's
  font at sizes in proportion): click a preset to use it, or drag the slider (the shapes change as you drag, and
  releasing the button closes the drop-down). The mouse wheel over the drop-down or the cell steps the value; `Esc`
  puts the old value back and closes it. One opening is one undo step. Right-click the cell for a list of values.
- **Fill Opacity** (boxes, Fill Text and Arrow Text) and **Edge Opacity** (Outline Text)
  are drop-downs too: the cell shows a swatch of the color at that opacity over a checkerboard and the %, the presets
  are swatches, and the color fades from clear to solid above the slider, so the knob sits under the opacity it sets.
  The color is the one the opacity applies to: the shape color for boxes, the complement of the text color
  for the outline text edge, and for fill text the BD Color with BD Fill on, else the color under the text (gray when
  several shapes are selected). The wheel over the cell steps it 5%.
- **BD Width** and **Padding** (Fill Text and Left/Right Arrow Text) are drop-downs as well: the cell and
  the presets show an A in a frame drawn in the BD Color. For BD Width the frame gets thicker, for Padding the gap
  between the A and the frame grows (in proportion to each one's range, not to scale). A BD Width of 0% shows a
  faint frame. For Fill Text with no border (Border None) both are faded and do nothing when clicked, since they don't
  apply; choosing a border turns them back on. With several shapes selected they are off only when none of them has
  a border.
- **Edge Width** and **Edge Blur** (Outline Text) are drop-downs too: the cell and the presets show an A in the text
  color with its edge in the edge color. Edge Width shows the edge at that width (to scale with the letter); Edge Blur
  shows the edge softening into a glow as the amount grows.
- **Roundness** (Rounded Rectangle) is a drop-down: the cell and the presets show a rectangle with
  its corners at that roundness, from square (0) to a pill with fully round ends (10).
- **Tail Factor** (Tapered Arrow) is a drop-down: the cell and the presets show a tapered arrow
  whose tail is that % of the shaft's width at the head, from a point (0%) to a straight shaft (100%).
- **Head Size** (Arrow, Tapered Arrow and Arc Arrow) is a drop-down: the cell and the presets (0.5x, 1x, 1.5x, 2x) show an
  arrow with a head of that size (an open, triangle or rounded head when the Style has one); the slider moves in steps of 0.1.
- **Drop-downs work like menus**: press on a picture list, thickness or color cell, drag down into the drop-down and
  release on a choice (a picture, a preset or a color) to use it; a click on the cell and then on the choice works too.
  Releasing over a slider or the opacity strip picks nothing: the drop-down stays open so you can adjust it.
- **Sliders**: drag the knob, click the track, or turn the mouse wheel over it. Press `Esc` while dragging to put the old
  value back. Right-click for a list of preset values.
- **Picture buttons** (connector Start and End, Magnify Shape, text Alignment, Fill Text Border): each choice is a
  small picture; click one to use it. The one in use is outlined (none when selected shapes differ), and the tooltip
  names the one under the mouse. Border has a rectangle, a rounded rectangle and an ellipse: click the outlined one
  again for no border (None), when none of them is outlined. The mouse wheel and the right-click list work as for a list.
- **Picture lists** (arrow Style, Line, text Font and Style): the cell shows a picture of the current choice.
  Font shows each font's name written in that font, in two columns. Style
  shows "Aa" in the current font and style, and its popup has a check box for Normal, Bold, Italic, Underline and
  Strikeout: tick any of them together (the popup stays open), or Normal to clear the others. Click a cell for a popup
  of pictures under the cell and click one to use it; the one in use is outlined, and the tooltip names the one under
  the mouse. `Esc` or a click anywhere else closes it without a change. The mouse wheel over the cell steps through
  the choices, and right-click gives the list by name.
- **Lists** (smoothing, border, ...): click to choose, or turn the mouse wheel over it. While a list or menu is
  open, clicking its cell again closes it, and clicking another list or menu cell opens that one instead.
- **Type**: for selected text shapes, changes them to another text type (Text, Fill Text, Outline Text, Tag, Left/Right
  Arrow Text). The text, font and color are kept, the shapes stay centered where they were, and a single undo changes
  them back. For selected Pixelate, Blur and Gaussian Blur shapes it switches between those three, keeping the amount.
  It doesn't react to the wheel.
- **Edit** (for a selected text shape): edit the text, the same as double-clicking it.
- **Rotate and flip** (for a selected picture shape): rotate +90 / -90, flip left/right / top/bottom. Each can be
  undone. Drag the picture's rotate handle to turn it to any angle.
- **Shadow** (for selected picture shapes): turns a soft drop shadow under the picture on or off. It uses the
  export edge's shadow settings (blur, opacity, offset). The picture stays where it is; the shape grows by the
  shadow, which moves, resizes, turns and exports with it. Turning it off gives back the plain picture. With several
  shapes selected, it turns the shadow on for all the pictures if any has none, else off for all. One undo step.
  The button shows pressed (outlined in the accent color) while the picture, or every selected picture, has a shadow.
- **Reset size** (several shapes selected, some of them pictures): puts every selected picture back to its own size,
  as Reset Picture Size does for one. One undo step.
- **Reset Size / Reset Picture Size / Reset Font Size**: puts a pen stroke back to the size it was drawn at, a
  picture back to its own size and level (no turn), or a text shape back to its original font size. Undo puts it back.
- **Send to Back / Send Backwards**: moves it below all the other shapes, or one
  step down (the same as Alt-Click). Undo puts it back where it was. Shapes stack in three layers: highlighters
  at the very back, then redaction shapes (whiteout, smudge, Redact, Pixelate, Blur, Gaussian Blur), then all other
  shapes. So a highlight never shows text that is redacted, and a redaction never covers your arrows and text. These
  move a shape only within its own layer, and a new or clicked shape goes to the top of its layer. A highlighter is the
  exception: clicking, moving or resizing it leaves it where it is, so it goes up only when you send a shape above it
  down. That is so with the setting off too. Turn the layers off in
  Settings, Obscure & Magnify, **Keep highlights, redaction at the back**, to stack shapes in any order. These two buttons
  are on the bar of every selected shape, and do nothing when there is no shape for it to go under. Pictures also have
  Reset Picture Size and Transparent Background as buttons, and pen strokes and arc arrows Reset Size.
- **⋯** (text shapes): a menu with Reset Font Size and, for numbered tags, Renumber Tags and Tag Scheme.
- **Renumber Tags** and **Tag Scheme** (numbered tags): see [Clicking on Shapes](#clicking-on-shapes).
- **Transparent Background** (pictures): makes the picture's background color
  (the color around its edges) transparent, including partly see-through
  pixels of that color for the chosen color. Anti-aliased edges next to it
  keep only their foreground share, so there is no halo of the old color. The
  picture can still be grabbed there. Undo puts it back.
- **Duplicate** (left of the clipboard icon, for one selected shape): the same as Ctrl-D. The copy is then selected, so
  clicking again makes another copy from it. Undo removes it.
- **Copy** (the clipboard icon): copies the selected shapes. Other apps get a picture of them; in SnipShape, Ctrl-V
  pastes the shapes themselves, still editable, onto this or any other snip.

#### Copying and pasting shapes

Copying a shape or a group (the shape bar's clipboard button, the group box menu, or Ctrl-C on a group or on a shape
showing its focus border) puts two things on the
clipboard: a picture of the shapes, which other apps paste, and the shapes themselves (the same information a saved
snip keeps), which SnipShape pastes.

- Ctrl-V on a snip (or **Paste Shapes** in its right-click menu) puts the shapes there with their top-left corner at the
  mouse, keeping their layout, style and text. Pictures come with them.
- The clipboard isn't changed, so you can paste as many times as you like, on any snip.
- Shapes are scaled to the snip's zoom, so they cover the same part of the picture as where they were copied.
- A paste is one undo step, and the pasted shapes are selected so they can be dragged into place.
- Blur and pixelate shapes work on the picture they are pasted over.
- The picture other apps get shows the copied shapes over the snip picture under them. When every copied shape is a
  picture shape, it is copied on its own instead, so its transparent pixels stay transparent (in apps that read the
  clipboard's PNG). For other shapes, use **Copy N Shapes Only (Transparent)** on the group box's right-click menu.
- The bar moves below the snip when there is no room above it. Drag its icon to move it out of the way.
- `F1` shows or hides the shape bar together with the toolbar.

## 🎨 Drawing on snips

SnipShape provides a variety of annotation tools.

You can activate drawing modes by:

- pressing a **hotkey**
- selecting a tool from the **toolbar**

While drawing, the cursor changes to the selected shape and the snip border indicates the active color.

The Pen, Wide Pen and Highlighter Pen have a live round cursor instead: a dot as wide as the stroke, in its color and
opacity, so you see what you will draw. It follows changes to the color, thickness and opacity, and doubles while Alt is
held (Alt draws at 2x). When the opacity is below 100%, the dot has a solid edge in the same color so it stands out.
The Smudge Pen (gray) and the Whiteout Pen (faint orange) have one too, in a fixed color.

The Tag tool's cursor is the next tag itself: its number (or letter) in the tag color, shape, font and border, at the size it
will be drawn and centred where it will land. It shows the next number of the snip under the mouse, moves on as you
place tags, and doubles while Alt is held. Turn the **mouse wheel** over the snip to make it bigger or smaller, 1 pt of
font size a notch (6 to 72 pt); the next tags are placed at that size. It is the same setting as **Font Size** on the
shape bar, so it is kept for later tags. Tags already placed don't change.

With one of the five pens on, turn the **mouse wheel** over the snip to make new strokes thicker or
thinner. The cursor and the shape bar follow. Strokes already drawn don't change.

### Snip Hotkeys to create shapes

## ➡️ Arrow shapes

| Key   | Action                                                  |
| ----- | ------------------------------------------------------- |
| A     | Creates an arrow from end to arrowhead, with an outline (set the outline width to 0 on the shape bar for none) |
| &#92; | Creates a tapered outline arrow from end to arrowhead   |
| J     | Creates a freehand outlined arc arrow (with slow bends) |

**Style** on the shape bar of the Arrow and the tapered arrow picks both ends at once from a popup of 29 pictures. The
four columns are the heads: filled (notched at the back), open (➜), triangle (the same size as the filled head, with a
straight back) and rounded (a triangle with round corners):

| Row | Pictures                                                                 |
|-----|--------------------------------------------------------------------------|
| 1   | Flat start                                                               |
| 2   | Round start                                                              |
| 3   | Diamond start                                                            |
| 4   | Circle start                                                             |
| 5   | Ring start (a circle with a hole)                                        |
| 6   | Square start                                                             |
| 7   | Double arrow (that head at both ends)                                    |
| 8   | Tapered, on its own (not for the arc arrow)                              |

Picking **Tapered** on an Arrow turns it into a tapered arrow, and picking any other style on a tapered arrow turns it
into an Arrow with those ends. The place, curve points, color and head size are kept, and one undo puts it back. While
drawing, the toolbar buttons work as before: the Tapered Arrow button draws tapered arrows, and the Arrow button draws
with the Arrow's own default style. Picking Tapered in the Arrow's Style switches to the tapered arrow tool, and picking
another style while drawing tapered arrows switches to the Arrow tool with that style as its default. The tapered
arrow has **Tail Factor** and no **Line**; the Arrow has **Line**. The outline follows the ends. Arrows in older saved
snips keep their ends, even ones no Style has (a pointed start, say): the Style cell then shows no picture selected.

**Head Size** (Arrow, tapered and arc arrow) sets the size of the arrowhead from 0.5x to 2x the original (1x), and is kept
with the shape defaults (`[Arrow Shape] Head Size`). It changes only the heads, not the start ends. At 0.5x a tapered
arrow's head is as wide as its shaft. Arrows in older saved snips open at 1x.

The arc arrow (J) has the same **Style** pictures, except Tapered, and the same **Head Size**. It shares their defaults
with the Arrow (`[Arrow Shape] Arrow Style` and `Head Size`), as it does the line type, thickness and opacity. Arc
arrows in older saved snips keep the ends and the head size they had, even ends no Style has. When an arc arrow is
selected together with arrows, the Style list leaves out Tapered.

**Convert to Arrow** (the circle-and-square button on the arc arrow's shape bar) turns an arc arrow into an Arrow that
follows the same curve, with as few curve points as it needs (up to 8), so you can
[reshape it](#reshaping-shapes-control-points) by dragging them. The color, thickness, opacity, outline, line type,
style and head size are kept. An arc arrow with too many bends, or whose ends meet, stays as it is.

- While drawing arc arrows, the button is an on/off setting: when on, each one becomes an Arrow as you release the
  mouse button. It is remembered, separately from the pens' [Convert to shape](#️-freehand-drawing)
  (`[Arrow Shape] Arc Arrow Convert To Arrow`, also on the Arrows page of the [Settings window](#️-settings-window)).
- With arc arrows already drawn, select one or more and press the button to convert them, in one undo step.

**Line** on the shape bar draws the Arrow or arc arrow solid, dashed, dotted, dash dot or dash dot dot. The arrowhead
stays whole and the outline goes around each dash. The tapered arrow is always solid. Shapes in older saved snips open
solid.

Short arrows are drawn thinner, so a very short arrow keeps its proportions and its head stays on the line. An Arrow
or tapered arrow shorter than about two arrowhead lengths shrinks with its length, down to a third of its
thickness; longer arrows are drawn at full thickness. The arrow's Thickness setting doesn't change, so a short arrow
drawn out longer grows back to it. Turn this off with **Scale short arrows** on the Arrows page of the
[Settings window](#️-settings-window) (`[Arrow Shape] Scale Short Arrows` in the ini file). Arc arrows are not scaled.

The plain (never outlined) arrow that V used to draw and the double arrow that / drew are gone: use Arrow with an
outline width of 0, or the double arrow Style. Double arrows in saved snips open as Arrows with that style (so it
can be changed); plain arrows still open and can be edited.

## 🔷 Shape tools

| Key | Action                                                                            |
| --- | --------------------------------------------------------------------------------- |
| L   | Creates a line, shift to keep on an axis                                          |
| R   | Creates an outlined rectangle, shift to keep square. Set its corners with **Roundness** on the shape bar |
| E   | Creates an outlined ellipse/circle, shift to keep a circle, draws from center out |
| [   | Creates a connector line (vert/horz segments only)                                |
| ]   | Creates a bracket/brace (**Form** on the shape bar picks which)                   |
| D   | Creates a polygon or connected lines, corner by corner (see below)                |

To draw a **Polygon** (D), drag out the first side as you would a line. After you let go, the next side follows the
mouse and each click puts a corner (or drag each side out). A side that is nearly level or upright snaps straight.

- **Click the first corner** to close the shape; the last side snaps to it when the mouse is near.
- **Double-click** or press **Enter** to end it without closing: you get connected lines.
- **Backspace** or **Ctrl+Z** takes back the last corner, and **Esc** cancels the shape.
- Changing tools or leaving the snip ends it as connected lines.

Afterwards, drag a corner's handle to move just that corner, or a handle of the dashed box to scale or turn the whole shape.
**Shift+Right-Click** a corner to make it smooth instead of hard.
Dragging one end of connected lines onto the other closes them. See
[Reshaping shapes](#reshaping-shapes-control-points). A closed polygon is filled at the shape bar's **Fill Opacity**
(0, clear, by default). A polygon or connected lines count as one shape and one undo step.

There is one rectangle. Its **Roundness** (0 to 10) sets the corners: 0 is square, 2 is the look of the old rounded
rectangle, 10 gives fully round ends. The separate rounded rectangle is gone. Square rectangles in saved snips open
as rectangles with Roundness 0, and rounded ones with Roundness 2.

A connector goes across first or down first depending on which way the mouse first sweeps (50 pixels) as you draw it.
Dragging one of its ends to redraw it works the same way: the first clear sweep from that end picks the direction again,
and a short drag keeps the direction it had.

A connector's **Start** and **End** on the shape bar set each of its ends to an **Arrow** (the same head as the arrow's)
or a **Circle** (the default). Connectors in older saved snips open with circles at both ends.

**Line** on the shape bar sets the line type of lines, connectors, brackets, rectangles, ellipses and polygons: solid, dash, dot,
dash dot or dash dot dot. Dots are round, and a rectangle's or ellipse's outline goes around each dash.

## ✏️ Freehand drawing

| Key | Action                                                                 |
| --- | ---------------------------------------------------------------------- |
| P   | Free-hand Pen in current color, shift to stay on an axis               |
| M   | Free-hand Wide (Marker) Pen in current color, shift to stay on an axis |
| Shift   | How down to create straight line segments |

**Smoothing** on the shape bar sets how much freehand strokes (pens, highlighters, arc arrows) are smoothed while they
are drawn. At **High** and above the finished stroke is smoothed again when the button is released, so it loses the wobble of
the hand. The Arc Arrow uses this setting by default. With Shift held, straight lines are drawn, and a pause marks a 
corner exactly where the mouse stopped.

When drawing freehand, holding the shift key down will draw a straight line. Briefly
pausing and moving to the next location will essentially created connected line
segments.

**Convert to shape** (the circle-and-square button on the shape bar of the pens) turns rough shapes into neat ones.
While it is on, a stroke that looks like a straight line, a rectangle or an ellipse is replaced by one when you
release the button, with the same color, thickness and opacity:

- A nearly straight stroke becomes a line between where you started and stopped. Within 5° of level, upright or 45°
  it is set to that angle.
- A closed stroke can become a rectangle or an ellipse, with no fill, turned to the angle you drew it at (within 8° of
  level it is made level). An ellipse that is nearly round becomes a circle.
- Other strokes (a curve, a triangle, a scribble) stay as you drew them.
- Highlighter, Whiteout and Smudge strokes only become straight, by the same rules as a line. They stay highlighter,
  whiteout or smudge strokes. Handy for highlighting a line of text.

The setting is remembered and is the same for all the pens. With strokes already drawn, select one or more and
press the same button on the shape bar to convert the ones that fit, in one undo step.

<img src="Snips/ShapeDetection.png" alt="Freehand shape to ellipse" width="400">

## 🟨 Highlighters

| Key | Action                                                             |
| --- | ------------------------------------------------------------------ |
| H   | Free-Hand Highlighter starting in yellow, shift to stay on an axis |
| Y   | Yellow highlighter block                                           |
| Z   | Magnify the picture under it, shift for a square or circle, draws from center out |

A highlighter looks at the background right under it, not the whole snip. On a light
background it colors the area like a marker and dark text stays dark. On a dark background it
tints the background and light text stays light. So one snip can have both, for example a dark
code panel inside a light page. Moving a highlighter onto a different background switches it.

**Magnify** draws a rectangle or ellipse that shows the picture under its centre enlarged.
It is drawn from the centre out: start the drag on the spot to enlarge. Move it and it shows what is under its new centre. On the shape bar: **Shape** (Rectangle or
Ellipse), **Magnify** (1x to 10x, default 2x; Alt-drawn: twice that), and the border's
**Color**, **BD Width** (0 = no border) and **Border Opacity**. The mouse wheel over a
selected magnifier, or Up/Down while drawing it, enlarges more or less. It magnifies the
picture only, not the shapes drawn on it. Past the picture's edge it shows light gray.

To keep the detail visible, make it a **callout**: drag the round handle near the bottom of
a selected magnifier out to the spot to enlarge. The magnifier then shows that spot, an
outline marks the area it shows, and two lines join the outline to the magnifier. Move the
magnifier anywhere and it keeps showing the same spot; drag the outline or a line to move
both together; drag the handle back inside the magnifier to remove the callout. The outline
and lines use the border's color and opacity.

<img src="Snips/MagnifyExample.png" alt="Magnify Example" width="400">


## 🔒 Redaction and obscuring

| Key | Action                                                                |
| --- | --------------------------------------------------------------------- |
| W   | Free-Hand White Out Pen in background color, shift to stay on an axis |
| S   | Free-Hand Smudge Pen to blur underneath, shift to stay on an axis     |
| X   | Block/Redact rectangle in the main color under it                     |
| I   | Pixelate Rectangle, good for text obscuring                           |
| B   | Blur Rectangle, good for photo obscuring                              |
| G   | Gaussian Blur Rectangle, good for text obscuring                      |

> **Sharing a redacted snip:** copy, drag, export or upload it. Those copies are plain pictures with the redaction
> baked in. A saved (Ctrl-S) or history file keeps the original picture under the shapes, so the redaction can be
> undone from it. See [Sharing safely](#-sharing-safely-what-each-copy-carries).

## 🔤 Text tools - Text is entered via a dialog box allowing you to set text options

| Key        | Action                                                                                   |
| ---------- | ---------------------------------------------------------------------------------------- |
| N          | Increasing Numbered tag on click, Alt key for 2x size. **Next** on the shape bar shows the label the next tag gets and changes it (see below). Hold the button and drag to pull out a callout (the tag stays where you clicked). Labels can be numbers, upper or lower case letters, or Roman numerals (**Tag Number Scheme** on the shape bar while the Tag tool is picked). The selected tag's **⋯** menu on the shape bar: **Renumber Tags** closes gaps after deleting one, **Tag Scheme** changes the scheme |
| T          | Add Text to cursor location                                                              |
| U          | Add Outline Text to cursor location                                                      |
| F          | Add Text with adaptive translucent background to stand out from busy backgrounds         |
| <          | Text inside a left-pointing arrow, its tip placed where you click                        |
| >          | Text inside a right-pointing arrow, its tip placed where you click                       |

In the text dialog, **Enter** accepts the text (as does Ctrl+Enter) and **Shift+Enter** starts a new line. While a
drop-down list (font, alignment) is open, Enter picks its item. Esc cancels. The **B**, **I**, **U** and **S** buttons
turn bold, italic, underline and strikeout on and off, in any combination.

### 💬 Callouts

<img src="Snips/CalloutExample.png" alt="Example Callouts" width="300">

Text shapes (Tag, Text, Outline Text and Fill Text) can point at something with a callout. Arrow text does not
have one, since it already points.

- Each of these shows a small round handle inside its box (near the bottom center) when it has focus.
  Drag that handle out of the box and a callout follows it to where you release. Drag it back inside the box to
  remove the callout.
- The callout style depends on the text type:
  - **Tag**: the circle (or other tag shape) and its tail form a filled pin. A tag border (BD Width above 0) runs around the whole pin.
  - **Fill Text with a border** (Rectangle / Rounded Rectangle / Ellipse): a triangular tail with the same fill, and one border
    running around both the box and the tail.
  - **Text, Outline Text and Fill Text without a border**: a straight arrow in the text color, from the edge of the
    box to the tip.
- Moving a callout:
  - Drag the **text box** to move just the text; the tip stays where it points.
  - Drag the **tip handle** to move just the tip.
  - Drag the **arrow/tail** itself to move the whole callout (text and tip together).
- Resizing the text, undo/redo, duplicating (Ctrl-click) and saving/reopening all keep the callout.

## 🌈 Colors

| Key        | Action                                                                                   |
| ---------- | ---------------------------------------------------------------------------------------- |
| 1-9        | With a drawing tool selected: the color of that kind of shape. In select mode: the color of all kinds. While drawing, moving or resizing a shape: that shape's color. With a group selected: recolors the group only. |

Arrows, shapes (lines and boxes), free hand pens, text, tags, magnifier borders and highlighters each have their own
color for new shapes, which is remembered.

- The **shape bar** color and the number keys set the color of the kind of shape you are drawing.
- The number keys in select mode set the color of all kinds at once, except the highlighters. So does right-clicking
  the color on the shape bar and choosing **Use This Color for All New Shapes**.
- With a group selected, the keys and the shape bar color recolor the group and leave the colors for new shapes alone.
- Redact shapes take their color from the picture.

## Snip Tools

| Key | Action                                                                          |
| --- | ------------------------------------------------------------------------------- |
| C   | Cropping rectangle to make the current snip smaller by cropping it to selection |
| O   | OCR the selected area (then pick Lines, Words or Table)                         |
| K   | Slice out the selected area of the snip                                         |
| Q   | Extend the snip using the background color under the cursor                     |

### Toolbar Menus to create shapes

#### Arrow Shapes

<img src="Snips/arrowmenu.png" alt="Arrow Menu" width="200">

#### Line/Connector/Rectangle/Ellipse Shapes/Bracket

<img src="Snips/shapemenu.png" alt="Shape Menu" width="200">

#### Free pen shapes

<img src="Snips/penmenu.png" alt="Pen Menu" width="200">

#### Highlighter shapes

<img src="Snips/highlightmenu.png" alt="Highlight Menu" width="200">

#### Redact/Obfuscate shapes

<img src="Snips/redactmenu.png" alt="Redact Menu" width="200">

#### Text shapes (text/tag/fill/outline/arrow text), Text entered via a dialog box.

<img src="Snips/textmenu.png" alt="Text Menu" width="200">

#### Tool menu

<img src="Snips/toolmenu.png" alt="Tool Menu" width="200">

The last item, **Pick Color...** (eyedropper icon), is not a shape. It opens the [color picker](#color-picker) to
pick a color from anywhere on the screen, then shows it in the [Picked Color window](#picked-color-window).

#### Color chooser, LMB to select color, RMB to customize color

<img src="Snips/colorchooser.png" alt="Color popup" width="200">

This color popup opens from the **Color** cell of the [shape bar](#️-shape-bar) (the toolbar no longer has a color
button). What the color applies to depends on what the bar is showing: the kind of shape being drawn, the selected
shape, or the selected group (see [🌈 Colors](#-colors)).

- Left-click a color to use it.
- **Opacity strip** (when opened from the shape bar's Color cell, for shapes that have an opacity): the color fades from
  clear to solid over a checkerboard, with the value at the right. Drag the knob or click the strip: the shapes change as
  you drag, and releasing the button closes the popup, as picking a color does. The mouse wheel over the popup steps it
  by 5%. `Esc` puts the old opacity back and closes the popup. One opening is one undo step.
- The last two cells are the **eyedropper** (pick a color from anywhere on the screen) and the **color wheel** (any
  color, see below).
- Right-click a color to change it with the color wheel, or Ctrl+right-click to pick the new color from the screen.
  The 34 colors are kept in the settings file (`[Color Popup]`).
- **Themes**: for a color in the first five rows the color wheel also has **Set Theme**. It takes the color and fills
  the other five colors of that row with ones that go with it, from a menu of schemes: **Analogous + Accent**
  (neighbouring hues and the opposite one), **Triadic + Tints**, **Split Complementary + Tints**, **Monochrome**
  (lighter and darker steps of one hue), **Hexadic** (six hues evenly around the wheel) or **Harmonized** (the two
  neighbouring hues, softened, plus the opposite family a little more muted with its middle as an accent). The
  colors are worked out in OKLCH, so they look equally bright and strong. A grey gives lightness steps, except
  Harmonized, which starts from a soft blue so a neutral color still gives a colorful theme. The color you edited
  stays in its cell. The row's old colors are replaced (no undo), and colors 1-9 are also the number keys' colors.
- The ring marks the current color.

#### Color wheel

<img src="Snips/colorwheel.png" alt="Color wheel" width="252">

Opens from the color popup's last cell (any color), when a color is right-clicked to change it, and from the
snip menu's **Replace Background Color**.

- Hue runs around the wheel and saturation from the centre (white) out; press and drag on it.
- The slider on the right sets the brightness.
- The swatch shows the color it started with on the left and the new one on the right, with its hex value. Click
  the left half to go back to the starting color.
- **Recent colors**: the two rows of squares under the swatch are the last 16 colors used, newest first: every
  color picked from the screen (the eyedropper, Pick Color, Replace Background Color...) and every color OK'd on the
  wheel. Click one to go to it; hover to see its hex value. So a color sampled from a snip, or mixed for one shape,
  can be used again for another shape or a snip background.
- To enter a color by its hex value, click the hex box (or just start typing hex digits). The color changes as soon
  as six digits are in; three digits (`F80` = `FF8800`) apply on Enter. Enter ends the entry, Esc undoes it,
  Backspace deletes a digit, and Ctrl+V pastes a value copied as `#FF8800`, `0xFF8800` or `FF8800`.
- **OK** or Enter takes the color; **Cancel**, Esc or clicking anywhere else leaves it unchanged. Drag the background
  to move the wheel.

#### Color Picker

Opens when you are promoted to select a color to replace or in some cases the replacement color. For both
background colors as well as the color chooser.

<img src="Snips/colorpicker.png" alt="Color picker" width="300">

##### Color Picker Hotkeys #####

| Key | Action |
| ----------- | -------------- |
| Esc | Quit action |
| A | Toggle Anchoring, which fixes grid in place |
| left/right/up/down | Move selection by one pixel  |
| Shift-Wheel | Zoom grid in our out |
| Ctrl-Wheel | Increase/Descrease size of grid |
| Alt-Wheel | Zoom and Increase/Descrease size of grid |
| [ or ] | Zoom and Increase/Descrease size of grid |

#### Picked Color window

<img src="Snips/ColorPickerGui.png" alt="Picked Color window" width="380">

Opens after a color is picked with the Tool menu's **Pick Color...**. It shows the color with its HEX
(`0xRRGGBB`), RGB and HSL values, and the last 16 colors used as small squares across the top, newest first
(the same colors as the color wheel's recent colors: picked from the screen or OK'd on the wheel).

- **📋 Clip** beside a value copies that text.
- Left-click a square, or the large square of the current color, to change it with the [color wheel](#color-wheel).
  The values then show ✎. The changed color stays in its place in the history.
- Right-click a square to copy its hex value.
- Hover over a square to see its HEX, RGB and HSL values.
- **🔍 Pick Another** picks again from the screen. Picking a color that is already in the history moves it to the
  front.
- **Close** or Esc closes the window. It opens again where it was, or centred if the mouse is on another monitor.

The history is kept in the settings file, `[Color Picker History]`.

### Drawing/Resizing Shapes

- Extra padding is provided outside the snip surface to allow shapes to extend beyond the snip boundary.
  Once drawn, only the portion within the snip will be shown (adjustable in `SnipShape.ini`).
- While in draw mode:
  - Single-click on the snip surface (or press Esc) to switch back to select mode.
  - Hold Space and move the mouse to pan the snip; release Space to resume drawing.
- When drawing or resizing:
  - Hold Space to shift the start location with the mouse (except freehand).
  - Press Up/Down arrow keys to increase/decrease line thickness for shapes with edges, lines, or freehand paths.
  - Hold Alt for a 2x thicker border, pen/text size, or blur amount on most shapes.
- When drawing rectangles or ellipses, hold Shift to constrain width/height equally (i.e., square/circle).
- When drawing or resizing lines or arrows, the shape snaps at 45° angles or to nearby line endpoints.
- When drawing freehand shapes:
  - Hold Shift to keep the line straight; release to resume freehand. Use this to draw connected line segments
    by pausing at each corner, releasing Shift, then pressing it again before continuing.
  - If you end the path near its starting point, the path will automatically close itself.

### Reshaping shapes (control points)

<img src="Snips/ControlPointExample.png" alt="Control Point Examples" width="400">

Some shapes have extra handles (control points) in addition to the resize handles. They are filled with the shape's
color and have a ring in the opposite color; resize handles are the other way around. Dragging one reshapes the shape
instead of resizing it. Undo/redo, duplicating and saving keep the new shape.

| Shape                                   | Control point                    | Dragging it                                                                                     |
| --------------------------------------- | -------------------------------- | ----------------------------------------------------------------------------------------------- |
| Line, Arrow, Tapered Arrow              | Middle, then each curve point    | Bends the line into a smooth curve through that point. For S-curves and waves, add more points: **Ctrl+Right-Click** on the line (or **Add Curve Point** on its right-click menu) puts one there, up to 8. Each point moves on its own and the curve passes through all of them. To remove a point, Ctrl+Right-Click its handle (or use **Remove Curve Point**), or drop it back near the straight line between its neighbors. For a hard angle instead of a curve, **Shift+Right-Click** a point's handle (or use **Make Corner Point**); the same again makes it smooth. A corner point's handle is square, a smooth point's is round. The line is straight between two corner points, or a corner point and an end, and one line can mix both kinds. Double-click the line (or **Straighten**) to remove them all. Arrowheads follow the curve. **Use Bezier curve** (Shapes: General page of the [Settings window](#️-settings-window)) picks the shape of a one-point curve: a single even arc (on, the default) or a fuller curve (off); two or more points always make one smooth curve through all of them, and moving one also shifts the curve a little beyond the points next to it. Curved lines and arrows in older saved snips open with this smoother curve, so their shape can change slightly. |
| Polygon, connected lines                | Each corner                      | Moves only that corner; the others stay where they are. **Ctrl+Right-Click** on a side adds a corner, and on a corner's handle removes it (also on the right-click menu). A polygon keeps at least 3 corners, connected lines 2. **Shift+Right-Click** a corner's handle (or **Make Smooth Point**) curves the sides through it, and the same again makes it hard; smooth corners have round handles. To change them all at once, right-click a side: **Make All Points Smooth** or **Make All Points Corners**. The ends of connected lines can't be smooth. Dropping one end of connected lines on the other closes the shape. |
| Bracket                                 | Tip of the center triangle       | Along the bracket moves the triangle; away from or towards the bracket makes it deeper or shallower. Double-click the bracket (or **Reset Tip** on its right-click menu) to put the triangle back in the middle at its default depth. |
| Connector                               | Middle of the center segment     | Slides the middle segment left/right (or up/down), between the two ends.                        |
| Text shapes                             | Callout tip                      | See [💬 Callouts](#-callouts).                                                                       |
| Picture, Rectangle, Ellipse, Polygon, Text | Above the middle of the top edge | Turns the shape to any angle about its center. Hold Shift for 15 degree steps; without Shift it snaps to level, upright and 45 degrees within 4 degrees. The cursor shows which way it turns. |


## 🎯 Hovering and Focus Rectangle

<table>
   <tr>
      <td align="center"><img width="75%" alt="Body Shape Example" src="Snips/BodyShapeExample.png"/></td>
      <td align="center"><img width="75%" alt="Line Shape Example" src="Snips/LineShapeExample.png"/></td>
   </tr>
   <tr>
      <td align="center">Body Shapes</td>
      <td align="center">Line Shapes</td>
   </tr>
</table>

- When you hover over a shape, a focus rectangle appears around it. This
indicates the shape can be moved, resized, or adjusted. The cursor will change
to a resize icon or open hand icon depending on where you hover.
- Resize a shape by clicking and dragging one of the resize handles (shown with
the resize cursor). All shapes and text objects can be resized this way; the corner or edge opposite the one you drag
stays where it is (for text the font size follows the width). A picture shape's handles can be grabbed
a little outside the picture too, as for drawn shapes. Control points may exist to extend callouts or adjust the shape in other ways.
- Move a shape by clicking and dragging the focus rectangle when the hand cursor is displayed.
- When hovering, use the arrow keys (Up, Down, Left, Right) to move the shape without using the
mouse. Movement snaps to the grid.
- When hovering, use the mouse scroll wheel to adjust properties of the shape under the mouse:
  - Line thickness for drawn shapes
  - Text size for text shapes
  - Blur or pixelation level for obscure shapes
- Click a picture shape to select it, then turn the wheel to scale it, 5% a notch. It keeps its center, proportions and
  rotation. The mouse can be anywhere on the snip, except over another shape. A picture that isn't selected doesn't change.
- Arrow key and scroll wheel changes can be undone. A run of key presses or wheel notches is a single undo step.
- Everything for one shape is on its [shape bar](#️-shape-bar): click the shape to select it. Right-clicking a shape
  copies and pastes styles (see [Clicking on Shapes](#clicking-on-shapes)). You can also use keyboard shortcuts to
  perform operations on the shape.

While hovering over a shape, you can also use the hotkeys listed below to perform additional actions.

### Selecting a shape

Clicking, moving or resizing a shape in select mode also selects it. Its focus rectangle and handles then stay on when the
mouse moves away, and the [shape bar](#️-shape-bar) shows its properties. The selected shape's focus rectangle has longer
dashes than the one on a shape the mouse is only over.

- You can still hover over any other shape to move or resize it without selecting it first. The focus rectangle goes to
  the shape under the mouse and returns to the selected shape afterwards; pressing the mouse on a shape selects that one.
- With the mouse away from any shape, Del, the arrow keys and Ctrl-D act on the selected shape. The mouse wheel only
  changes a shape under the mouse, except that it scales a selected picture from anywhere on the snip.
- Shift-click another shape to make a group of both.
- Deselect with Esc (a second Esc closes the snip), a click on the snip background, a drawing tool, or by switching to
  another snip or program.

The hotkeys while hovering over a shape, or with one selected:

### Hotkeys on Shapes


| **Shape HotKey**     | **Action**                               |
| -------------------- | ---------------------------------------- |
| Ctrl-Click<br>Ctrl-D | Duplicate the shape.                     |
| Shift-Click          | Add the shape to the group selection, or take it out if it is already in. |
| Double-Click         | Edit a text shape; straighten a bent line or arrow. |
| Alt-Click            | Push the shape down one level.           |
| Del                  | Remove the shape.                        |
| Arrow keys           | Move the shape (snaps to the grid). While dragging a resize handle, Up/Down change the thickness instead. |
| Esc                  | Deselect the selected shape (a second Esc closes the snip). |
| 1 to 9               | While moving or resizing the shape: apply the associated color to it. |
| Scroll up/down       | Adjust thickness or obfuscation amount.  |

### ⭮ Rotating a Shape

Pictures, text shapes, rectangles and ellipses can be rotated. When you hover over them you will see a rotation point above the shape.
You can grab this point and rotate as desired. Its grab area is larger than the dot, so
you don't need to hit it exactly: the cursor changes to the rotate cursor when you are close enough.

A turned picture keeps its rotate and resize handles on its own edges, and the focus rectangle follows its outline.
Resizing it keeps the opposite corner or edge where it is, along the picture's own sides. Rotate +90 / -90, flip,
undo and saving all keep the turn; Reset Picture Size levels it again. Each turn is drawn from the original picture, so turning a
picture many times doesn't blur it. The clear corners around a turned picture let clicks through to what is under
them.

Rectangles (square or rounded) and ellipses turn the same way: the resize handles and focus rectangle follow the
turned shape, resizing keeps the opposite corner or edge where it is (Shift keeps it square), and moving, snip zoom,
undo, duplicating and saving keep the angle. Thickness, outline, fill and color changes keep it too.

Every text type turns too (plain, fill, outline, tag and arrow text). Dragging a corner or side handle changes the font
size with the opposite handle held where it is. Editing a turned text grows it along its own top edge from the side
it is aligned to, and changing its type keeps its center. A callout's tip stays where it points: the tail or arrow
leaves the turned text toward it.

<img width="500" alt="Rotated Shapes" src="Snips/RotationExample.png"/>

### Text / Graphics

- Press T or U over a snip to open a dialog box and add text at the current mouse location.
- Press Ctrl-P over a snip to select a graphic from a folder and add it at the current mouse location.
- Use the toolbar's Picture Shapes button to pick a sticky and click where it goes, see [Picture shapes](#-picture-shapes-stickies).

### Moving Shapes

- Grab one of the sides or the object itself to move it around.

### Deleting Shapes

- If the focus rectangle is active and a shape is highlighted, the Del key removes it.
- Shift-Del removes all shapes on a snip.
- RMB on the snip area and select Clear all Shapes (Shift-Del) in the menu.

### Resizing Shapes

- Enabling the focus rectangle helps locate edges and resize points.
- Grab a corner to resize in that direction; the Shift key maintains the aspect ratio (or square/linear).
- While resizing shapes, you can use Up/Down to change the line thickness (when it applies).

### Clicking on Shapes

- The right mouse button on a shape copies and pastes styles:
  - **Copy Style** remembers the shape's color and everything on its shape bar (thickness, opacities, outline, fill,
    Roundness, arrow Start, fonts...).
  - **Set Shape Defaults** makes that same style the default for new shapes of its kind: the next one you draw looks
    like this one. Its color becomes the default color of its group (see [🌈 Colors](#-colors)). The defaults are kept
    when SnipShape closes.
  - **Reset to Shape Defaults** does the reverse: gives the shape the current defaults for its kind (color and shape
    bar settings), one undo step. Shown only when the shape differs from the defaults.
  - **Paste Style (from Arrow)** gives another shape that style, one undo step. Only what the two shapes have in
    common is changed: an arrow's style on a line sets its color, thickness and opacity; a thickness too large for the
    shape is set to its largest. Shown once a style is copied and the paste would change something.
  - With a group selected, the group box's right-click menu has **Paste Style to N Shapes**, one undo step for all.
  - Pictures have no style to copy; a shape with nothing to copy or paste shows no menu.
- On a line or arrow, the right-click menu also has **Add Curve Point** and **Straighten**, and on a point's handle
  **Make Corner Point** / **Make Smooth Point** and **Remove Curve Point**. Without the menu, **Ctrl+Right-Click** adds
  or removes a point and **Shift+Right-Click** on a handle switches it between corner and smooth. See
  [Reshaping shapes](#reshaping-shapes-control-points).
- On a numbered Tag, the shape bar's **⋯** menu has **Renumber Tags**: it renumbers the snip's numbered tags 1, 2, 3... in their current order, closing any
  gaps left by deleted tags. Tags whose text you edited to something else are left alone, each tag stays where it is, the next
  tag you add continues the sequence, and a single undo restores the old numbers.
- **Tag Scheme** (in the same **⋯** menu) switches all of the snip's numbered tags between Numbers (1, 2, 3), Upper
  Case (A, B, C), Lower Case (a, b, c) and Roman (I, II, III). Each tag keeps its place in the order and stays where it
  is, and a single undo changes them back. Letters continue past Z as AA, AB, ... New tags on a snip continue the
  scheme its tags already use. **Tag Number Scheme** on the shape bar while the Tag tool is picked shows that scheme;
  changing it switches the snip's tags the same way (one undo step) and is also the default for snips with no tags yet.
  Renumber Tags keeps each tag's scheme.
- **Next** on the shape bar (Tag tool, beside Tag Number Scheme) shows the label the next tag gets, in the snip's scheme
  (4, D, d or IV). Click its right half or turn the wheel up to step it up, click its left half or turn the wheel down
  to step it down (not below 1). Right-click it for **Continue after highest tag**, **Start at 1** and **Renumber
  tags**. The number you set is kept until you draw a tag, even on a snip with no tags yet. Without one, tags continue
  after the snip's highest numbered tag (also on a snip reopened from a file or the history), and start again at 1 once
  a snip has no numbered tags. Changing it is not an undo step. Undoing the last tag you placed steps the next number
  back to it (redo steps it on again); deleting a tag leaves the next number as it is.
- Thickness, blur amount, opacities and outline are on the [shape bar](#️-shape-bar): click the shape to select it. You can
  also use the mouse wheel (when hovering), or the Up/Down keys while dragging a resize handle.
- Ctrl-click to clone a copy of the object, or press Ctrl-D on a shape
- Shift-click to add the shape to the group selection (starting one if needed), or to take it out of the group
- Double-click a text shape to edit its text (clear all the text and press OK to delete the shape; Undo brings it back)
- Alt-click a shape to push it down one level
- OCR - Uses Descolada's OCR engine to read text from a snip
  - Read lines of text, with line breaks as shown. Indents and the gaps between columns are kept as
    spaces, so text laid out in columns stays lined up (best in a fixed-width font).
  - Read words of text, with line breaks only at paragraph breaks (good for pasting). A word
    hyphenated at the end of a line is joined back up.
  - Read table text into a table: rows are found from the text lines, cells from gaps wider than a
    word space, and columns from the rows that have the most cells. A missing cell is left empty, and
    a heading that stretches across several columns spans them. The clipboard gets both an HTML table
    (Word, Excel, OneNote) and tab-separated text (Notepad, spreadsheets). Numbers are right aligned
    in the HTML table, so one OCR misread (a stray space, or "o" for "0") stands out.
  - Text that wraps inside a cell stays in that cell (a line break in the HTML, a space in the text).
    When the table has grid lines (even light grey ones) or shaded rows, those decide where rows start
    and also separate columns that sit close together. Without them, a line joins the row above when
    it is closer than rows usually are and only fills cells under ones already filled.
  - Cells that come out empty are read a second time on their own, since OCR of a whole table often
    misses short values such as a single digit or "Q2". Cells with nothing in them are skipped.
  - A tilted table (a photo or scan) is turned straight and read again before the table is built,
    when its rows of text slope half a degree or more. Tested up to 12 degrees.
  - Press O (or button-bar icon) to select a region of a snip to put the OCR on the clipboard. When
    the box is drawn, a menu asks for Lines, Words or Table. Shapes drawn on the snip are not read.
  - OCR of a snip reads its picture as shown, so zoom in first when the text is small or rough: a
    scanned table that OCR could barely read at 100% read perfectly at 200%. Zoomed out, the full
    size picture is read instead.

### Selecting a group of shapes

<img src="Snips/GroupExample.png" alt="Group Example" width="500">

Shift-drag on an empty part of the snip to draw a selection rectangle (in a drawing mode, use Ctrl+Shift-drag, since
Shift alone squares the shape you draw). Every shape fully inside the rectangle is selected, and a dashed box is drawn
around the group. For a callout, its tip has to be inside the rectangle too. Ctrl-A selects every shape on the snip.

Shift-click a shape to add it to the group (this starts a group if there isn't one), and Shift-click a shape in the
group to take it out; taking out the last one clears the group. This works on shapes under the group box too. It only
applies in select mode (no drawing mode), and a Shift-click on a shape's resize handle still resizes it, keeping the
aspect ratio.

| Action                     | Result                                                                                       |
|----------------------------|----------------------------------------------------------------------------------------------|
| Drag inside the box        | Moves all the shapes together (callout tips move with their text)                            |
| Up/Down or the mouse wheel | Changes each shape's size the way it does for a single shape: line width, font size, blur amount. Pictures scale about their centers |
| 1-9 color keys             | Recolors the group                                                                           |
| Del                        | Deletes the group                                                                            |
| Ctrl-C                     | Copies the group, with the snip picture under it, to the clipboard (a group of only picture shapes is copied alone, keeping its transparency). Ctrl-V on any snip pastes the shapes themselves (see [Copying and pasting shapes](#copying-and-pasting-shapes)) |
| RMB on the box             | Menu: copy (with the picture, or the shapes only on a transparent background), paste a copied style, align, distribute, make the same size, delete |
| Esc, or click outside the box | Clears the selection                                                                      |

Each of these is a single undo step. Pictures and blur/pixelate shapes are moved, sized and deleted with the group but
keep their own colors.

With two or more shapes, the box's right-click menu has an **Align** submenu. It moves the shapes so their edges or
centers line up with the group's outer edge or center line:

| Align  | Lines up                                              |
|--------|-------------------------------------------------------|
| Left   | Left edges, with the leftmost shape                   |
| Center | Centers, on the group's vertical center line          |
| Right  | Right edges, with the rightmost shape                 |
| Top    | Top edges, with the highest shape                     |
| Middle | Centers, on the group's horizontal center line        |
| Bottom | Bottom edges, with the lowest shape                   |

Alignment uses each shape's own outline (not the space around it), callout tips move with their text, and it is one
undo step.

With three or more shapes there is also a **Distribute** submenu. It spreads the shapes out so the gaps between them are
equal. The two outer shapes stay where they are and the others move between them:

| Distribute   | Spreads                                                       |
|--------------|---------------------------------------------------------------|
| Horizontally | Left to right, between the leftmost and the rightmost shape   |
| Vertically   | Top to bottom, between the highest and the lowest shape       |

The **Make Same Size** submenu resizes the shapes to match the largest one. Each shape keeps its center:

| Make Same Size | Resizes                                       |
|----------------|-----------------------------------------------|
| Same Width     | Every shape to the width of the widest one    |
| Same Height    | Every shape to the height of the tallest one  |

Rectangles, ellipses, lines, blur shapes and freehand stretch in that one direction. Text, pictures and turned shapes
keep their proportions, so their other size changes too (text gets a larger or smaller font). Like Align, Distribute
and Make Same Size each take a single undo step.

## ⚙️ Tray Menu options

Left-clicking the SnipShape tray icon brings up the following choices:

<img src="Snips/traymenu.png" alt="Tray Icon Menu" width="300">

- Initiate snip or clipboard selection
- Quick Capture: outline the window or control under the cursor and click to snip it, or drag to snip a region
- Snip Last Area: repeat the last area or window capture (see [Snip the last area again](#-snip-the-last-area-again))
- Delayed Capture: a snip or clipboard capture after 3, 5 or 10 seconds (see [Delayed capture](#-delayed-capture))
- OCR selection to clipboard (Words, Lines or Table)
- Record Region to GIF / Record Region to MP4: record an area of the screen (see [Screen recording](#-screen-recording-gif-or-mp4))
- Screen Settings (submenu of toggles):
  - Freeze Active Screen Before Selection
  - Dim Screen When Selecting - similar to the built-in snipping tool
  - Snip Guides When Selecting
- Snip Settings (submenu of toggles):
  - Snips Always On Top
  - Minimize Snip After Capture
  - Dock Minimized Snips: thumbnails of minimized snips at a screen edge (see [Snip dock](#️-snip-dock-for-minimized-snips))
  - Auto Save Snips to File: saves to the screenshot folder on snip
  - Allow Edits to Shapes on Saved Snips: saves the shapes with the PNG so a reopened snip can still be edited
    (with the original picture under them, see [Sharing safely](#-sharing-safely-what-each-copy-carries))
  - Confirm Snip Close if it has Shapes
  - Explorer Menu: Edit in SnipShape: adds "Edit in SnipShape" to the right-click menu of picture files and a
    Send To entry, which open the pictures in the running SnipShape (see [Open pictures from Explorer](#-open-pictures-from-explorer))
- Clipboard Settings (submenu of toggles):
  - Auto Update Clipboard on snip
  - Include Metafile in Clipboard (on by default): copies keep their transparent pixels in OneNote as well as
    other apps; turn it off only for an older app that reads nothing but bitmaps (see [Copying and saving](#-copying-and-saving))
- Export Edge (Default): None, Border or Shadow around copied, saved, dragged and uploaded images, for snips without
  their own choice (see [Copying and saving](#-copying-and-saving))
- Open Saved Snips dialog to retrieve a previously saved snip or screenshot; if the snip has shapes, they will be editable when reopened.
  Any picture opens as a snip: png, jpg, bmp, gif, webp, avif, wmf, icons (.ico) and cursors (.cur)
- Open History: the same dialog on the [snip history](#-snip-history) folder
- Reopen Last Closed: opens the snip closed last (see [Snip history](#-snip-history))
- Settings: opens the [Settings window](#️-settings-window)
- Edit Settings File in Notepad to edit additional settings

## ⚙️ Settings window

Choose `Settings...` from the tray menu to change SnipShape's settings without editing `SnipShape.ini`.

- Pick a category on the left: General, Toolbar, Capture, Snip Window, History & Dock, Clipboard & Saving, Export Edge, Uploads, Hotkeys, Recording,
  Shapes: General, Default Colors, Arrows, Pens & Highlighters, Obscure & Magnify, Text: Fill, Text: Outline, Text: Tags.
- Type in the filter box above the categories to find settings: it matches the setting's name, its `[Section] Key`
  in the ini file, its value (e.g. `Tahoma` or `0xFF0000`) and its help text, case ignored. The list keeps only
  the categories with a match (with a count), and each shows only its matching settings. Escape clears the filter
  (a second Escape closes the window).
- Point at a setting to see what it does, its range, its default and where it is kept in the file
  (`[Section] Key`), on the line below the settings.
- Settings marked ⟳ are read when SnipShape starts: they take effect after a restart. All others take effect at
  once (the tray menu check marks follow), for new shapes and the next snip.
- Colors are typed as hex (0xRRGGBB); the swatch shows the color, and `…` opens the color wheel. Folders have a `…`
  folder picker; a folder that doesn't exist is created.
- Hotkeys use AutoHotkey key strings (`^` Ctrl, `+` Shift, `!` Alt, `#` Win, `<` left key only); the readable name
  shows beside each one. Blank means no key.
- Buttons: `Apply` saves the changes and keeps the window open, `OK` saves and closes, `Cancel` closes without saving
  what wasn't applied, `Restart` saves and restarts SnipShape (it asks first if snips are open, as they are closed).
- A value that isn't valid (not a number, out of range) is shown with a message and nothing is saved.
- Changes made from the shape bar and the tray menu show here the next time the window opens; all are saved when
  SnipShape exits, as before.

<img src="Snips/Settings.png" alt="Settings GUI" width="600">

## 📝 Configuration Files

- By default a configuration file called SnipShape.ini is created in your local AppData folder.
- Most of the options are set via the Tray Menu, the Toolbar and the [Settings window](#️-settings-window). You can also edit the SnipShape.ini file directly from the tray icon menu `Edit Settings File`; a restart is required after editing the file (SnipShape writes its current settings back when it exits).
  - `[Color Popup]`, the colors of the color popup, 1 through 34 (35 and 36 are the eyedropper and the color
    wheel; values saved for them are not used). Named colors or hex RGB (e.g. 0xCE1126) are allowed.
  - `[Color Picker History]`, the recent colors (picked from the screen or OK'd on the color wheel), 1 (newest)
    through 16. Shown in the color wheel and the Picked Color window.
  - `[Snips]`, snip settings, including the location of the program's pictures, saved snip files and the picture
    shapes (stickies).
    - `SnipPath` - default is user\Pictures\Screenshots folder
    - `IconPath` - default is Stickies subfolder of installation, these are small images that can be placed on a snip with the toolbar's [Picture Shapes](#-picture-shapes-stickies) button.
    - `AssetPath` - default is the assets subfolder of the installation. It holds the program's own pictures:
      `icons` (.ico, menus and buttons), `cursors` (.cur) and `buttons` (.png, sharper toolbar pictures).
      It replaces `CursorPath` (the old Cursors folder), which is removed from the file.
    - `Border Width` is used to adjust width of snip borders. Fractional sizes are allowed. Default is 2.0.
    - `Rounded Corner` - corner radius of new snips, in pixels at 100% scaling (it grows with the monitor's scaling).
      Default is 0 (square). Window snips (Alt-PrtScn, Ctrl-Alt-PrtScn) use the window's own corners instead.
    - `Edge Border Color` (default 0x808080), `Edge Border Opacity` (0-255, default 255) and `Edge Border Width`
      (pixels at 100% scaling, default 1): the Border export edge.
    - `Edge Shadow Blur` (default 14), `Edge Shadow Offset` (how far down, default 8), both in pixels at 100% scaling,
      and `Edge Shadow Opacity` (0-255 where the picture is opaque, default 110): the Shadow export edge. The blur works
      like a CSS box-shadow's; the image grows by about 1.5 x the blur on each side.
    - `Edge Shadow Background` - blank (default) leaves the shadow's margin transparent; an RGB color such as
      0xFFFFFF fills it, for apps that show transparency as black.
  - `[Common Shape]`, settings shared by the shapes.
    - `Scale Line Width` - Set to 1 to also scale line width when scaling a line based shape. Default is 0 for no scaling.
    - `Outline Color` - outline of outlined arrows and of shapes with an outline. Default is Silver.
  - `[Sticky Shape]`, picture shapes (stickies)
    - `Scale` - size a picture is placed at, percent of its own size: 100, 75, 50, 33 or 25. Default is 100. Set from
      the right-click menu of the toolbar's [Picture Shapes](#-picture-shapes-stickies) button.
  - `[Button Bar]`, size and placement of the button bar
    - `Font Size` - increase or decrease to change the size of the toolbar, the shape bar and the color popup together. Default is 8.0. Fractional sizes are allowed.
    - `Orientation` - `Vertical` (left of the snip) or `Horizontal` (above the snip). Default is Vertical.
  - `[Uploads]`, sites for the snip menu's [Upload Snip](#️-uploading-a-snip). Not in the file unless you add them.
    - `imgbbKey` - ImgBB API key. ImgBB is listed only when this is set.
    - `imgurClientID` - Imgur API client ID. Imgur is listed only when this is set.
    - `catboxUserHash` - optional catbox.moe account hash, so uploads show (and can be deleted) in your account.
    - `litterboxTime` - how long Litterbox keeps an upload: `1h`, `12h`, `24h` or `72h`. Default is 24h.
  - The Tray menu allows you to edit these directly in Notepad.
- Optional key bindings: these are defaults, so they aren't shown in the file unless you add them. Select Edit Settings File from the tray menu to add them.

- Below are the various global hotkeys and their default values. The tray menu shows the key you set (for example `<#S` shows as Win-S); an entry with no key shows none. Restart SnipShape after changing a key.

| `[Hotkey]`                       | Description                                                                                         |
| -------------------------------- | --------------------------------------------------------------------------------------------------- |
| `ClipActiveWindow=+PrintScreen`  | Copy the active window to the clipboard.                                                            |
| `SnipActiveWindow=!PrintScreen`  | Create a snip of the active window.                                                                 |
| `SnipOverWindow=^!PrintScreen`   | Create a snip of the window under the mouse cursor.                                                 |
| `SnipActiveMonitor=^PrintScreen` | Create a snip of the active screen                                                                  |
| `EditClipboard=+#e`              | Create a snip of the clipboard image, or of each image file copied to the clipboard                 |
| `SnipAndEditClipboard=+#c`       | If there is an active selection, copy it and create a snip of it (an image or selected image files) |
| `ShowHideAllSnips=!F12`          | Toggle view state of any active snip windows (minimize/restore)                                     |
| `SnipArea2Step1=<#S`             | Start a snip of an area of the screen using the two step method                                     |
| `ClipArea2Step=<#Z`              | Start the clipboard capture of an area of the screen using the two step method                      |
| `OCRArea2Step1=<#O`              | Start an OCR of an area of the screen using the two step method                                     |
| `SnipWindowPick=`                | Start Quick Capture (no default key)                                                                |
| `SnipLastArea=`                  | Repeat the last area or window capture (no default key)                                             |
| `SnipDelayed=`                   | Start a delayed capture (snip) after `[Snips] Capture Delay=5` seconds (no default key)             |
| `OpenHistory=`                   | Open the file dialog on the [snip history](#-snip-history) folder (no default key)                  |
| `ReopenLastClosed=`              | Reopen the snip closed last (no default key)                                                        |
| `SnipArea1Step1=^#Lbutton`       | Start a snip of the screen using the one step method (keep hotkey down while dragging)              |
| `ClipArea1Step1=!#Lbutton`       | Start a clipboard capture of the screen using the one step method (keep hotkey down while dragging) |
