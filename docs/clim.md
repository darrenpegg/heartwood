---
title: CLIM
about: Windows, output that remembers what it stands for, commands, panes, gadgets and dialogs, after the CLIM 2 specification; and what's ours beside it.
kind: part
order: 43
package: CLIM
files: clim/package.lisp, clim/transformations.lisp, clim/regions.lisp, clim/inks.lisp, clim/skins.lisp, clim/styles.lisp, clim/medium.lisp, clim/drawing.lisp, clim/events.lisp, clim/sheets.lisp, clim/records.lisp, clim/streams.lisp, clim/input.lisp, clim/types.lisp, clim/presentations.lisp, clim/editing.lisp, clim/said.lisp, clim/accept.lisp, clim/tables.lisp, clim/graphs.lisp, clim/formatting.lisp, clim/menus.lisp, clim/commands.lisp, clim/panes.lisp, clim/frames.lisp, clim/gadgets.lisp, clim/dialogs.lisp, clim/files.lisp, clim/screen.lisp, clim/marking.lisp
tests: tests/clim.sh, tests/leaving.lisp
needs: graphics.md, clos.md, processes.md
see: writing-apps.md, scenes.md, listener.md
---

# CLIM

Written from the published specification of CLIM 2, so its text, and books on CLIM, hold here. To write a program begin with [the guide](writing-apps.md).

## The idea

What's written to a window is remembered as records, and `present` also remembers which object they stand for, and of what type. When a command wants something of that type, everything on the screen that is one can be clicked. A program says what its things are and what can be done with them; menus, completion, help and the lines about the mouse follow from that.

## Where to look

| File | Of the specification | What |
|---|---|---|
| `transformations`, `regions` | 3 to 5 | places, shapes, and what they have in common |
| `inks`, `styles`, `medium`, `drawing` | 8.3, 10 to 14 | colors, letters, `draw-line` and its like |
| `events`, `sheets` | 7 to 9 | windows within windows, and what's done to them |
| `records`, `streams` | 15, 16 | output that's kept, scrolled and drawn again |
| `input`, `editing` | 22, 24 | reading keys and clicks; a line that can be edited |
| `types`, `presentations`, `accept` | 23, 24 | presentation types, translators, `present`, `accept` |
| `tables`, `graphs`, `formatting` | 17 to 20 | `formatting-table`, `format-graph-from-roots` |
| `menus`, `dialogs` | 25, 26 | `menu-choose`, `accepting-values` |
| `commands`, `frames` | 27, 28 | command tables, `define-application-frame` |
| `panes`, `gadgets` | 29, 30 | layouts, buttons, sliders, lists |
| `screen`, `views`, `planes` | ours | activities, the status lines, [3D panes](scenes.md), [pictures to zoom in](compute.md) |

## Commands

```lisp
(in-package "CLIM-USER")
(define-command-table greetings :inherit-from (global-command-table))
(define-command (com-greet :name t :command-table greetings) ((who 'string :prompt "whom"))
  (format t "Hello, ~A.~%" who))
(command-line-name-for-command 'com-greet 'greetings)
```

An argument's `:gesture` makes a translator too: a click on a thing of that type does the command. A gesture is a name for a button with its keys, as `:select`, `:describe`, `:menu` or `:edit`.

## Processes and windows

Each frame has a process of its own. Another process mustn't call its functions; it sends a command with `execute-frame-command`. That ends whatever's half typed there; `(clim::call-in-frame frame function)` doesn't: the frame's own process calls the function as soon as it waits. Writing to a window from outside is possible within `clim::with-sheets-held`, which keeps all others from the windows meanwhile: do nothing slow there.

## Ours, beside the specification

- `clim::add-activity`: registers a program: a letter after F1, its name, its frame, `:version` and `:about`. It's then in the [Applications](apps.md).
- `clim::system-commands`: the command table with what every activity has.
- `(clim::role :warning)`: an ink by what it's for. [Settings and skins](settings.md) has them all.
- `clim::ask-in-the-middle`: a question that has to be answered; `clim::*what-is-lost*`: what's asked about before the system's left.
- Command-V in anything that's typed in.
- Text marked in any window by dragging over it (with Shift where a click would do something), and Command-C. A pane of one's own that draws its text itself says what's written where with a method on `clim::written-in`; `clim::marks-text-p` says whether a pane has this at all.

## Asking for a file or a folder

`clim::choose-file` and `clim::choose-folder` put up a window to choose in, and give the whole name, or NIL if it was left.

```text
(clim::choose-file :prompt "Which model?" :kinds '(("OpenUSD" "usd" "usda" "usdc" "usdz") ("FBX" "fbx") "obj"))
(clim::choose-file :to-write t :default "notes" :kinds '(("Text" "txt")))
(clim::choose-folder :to-write t)
```

- `:kinds`: groups of endings with a name, or endings alone. All of them are ticked at first; any number can be, and with none ticked every file's shown. Without `:kinds` the endings that are in the folder are offered.
- `:to-write t`: the name may be new, New Folder is there, and a name without an ending gets that of the first ticked kind.
- `:default`: the file or folder to begin at. Otherwise it's the last one something was chosen in.

A command needn't call them. An argument of the type `pathname` or `clim::folder`, with the options `:to-write` and `:kinds` in its type, gets the window by itself: when Return's typed without the file, or when the command was clicked on. In `accepting-values` such a field has Choose... beside it. The type `clim::folder` is a string that ends in a slash. More places for the left side: put a function that gives lists of a name and a folder on `clim::*more-places*`.

## How the pointer looks

A sheet says how the pointer is to look over it, with a method for `clim::pointer-look (sheet x y)`: `:horizontal`, `:vertical`, `:lower-left` or `:lower-right` where something is made larger or smaller, `:move` where it's moved, `:default` for the arrow. While a button's held, the sheet it went down in says it. Windows' edges and titles do so. A program can choose one itself, wherever the pointer is: `(setf (pointer-cursor pointer) :move)`, and NIL to leave it to the sheets again.

## Not yet

Incremental redisplay (chapter 21): a pane's display function draws everything again. Translators for drag and drop.
