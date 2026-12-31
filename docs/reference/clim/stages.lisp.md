---
title: clim/stages.lisp
about: A pane whose picture a program makes anew for every turn of the display: a game, an animation, a meter.
kind: reference
package: CLIM
files: clim/stages.lisp
---

# clim/stages.lisp

Written by the system from the source; don't change it here.

A pane whose picture a program makes anew for every turn of the display: a game, an animation, a meter. Ours; CLIM 2 has nothing of the kind
The program's a function of the pane, called in a process of its own when the pane's first seen. It goes round and round NEXT-PICTURE, which gives it a surface as large as the pane to draw on, all of it; what it drew the time before is shown then, and it waits for the display.
So it's never faster than what's seen, and rests while nothing of it is. NIL: the pane's gone, and the program should end. Keys are asked for, not read: which are down (STAGE-KEY-P), and what's happened since (STAGE-EVENTS).
With :HOLDS-POINTER a click in it holds the pointer: it isn't seen, and the mouse's moves come as POINTER-TRAVEL-EVENTs, till Escape, or till something else is chosen

- `stage-pane` class, [8](../../../clim/stages.lisp#L8): of `clim-stream-pane`; with program, rate, holds, picture, shown, worker, trouble, keys, happened, due, count, awake
- `(pane-scroller (s stage-pane))` method, exported, [13](../../../clim/stages.lisp#L13)
- `(hold-pointer s)` function, [14](../../../clim/stages.lisp#L14)
- `(let-pointer-go)` function, [15](../../../clim/stages.lisp#L15)
- `(highlight-nothing s)` function, [16](../../../clim/stages.lisp#L16)

## The program's side

- `(stage-seen-p s)` function, [19](../../../clim/stages.lisp#L19)
- `(next-picture stage)` generic function, [20](../../../clim/stages.lisp#L20): for its program: shows what was drawn, and gives a surface for the next. NIL: end
- `(stage-key-p s name)` function, [31](../../../clim/stages.lisp#L31): by its name, as KEYBOARD-EVENT-KEY-NAME gives it: :A, :SPACE, :LEFT, :SHIFT; or :BUTTON-LEFT, :BUTTON-MIDDLE, :BUTTON-RIGHT
- `(stage-keys s)` function, [32](../../../clim/stages.lisp#L32)
- `(stage-events s)` function, [33](../../../clim/stages.lisp#L33): since it was last asked: events, the oldest first
- `(forget-keys s)` function, [34](../../../clim/stages.lisp#L34)
- `(begin-stage s)` function, [35](../../../clim/stages.lisp#L35)
- `(restart-stage s)` function, [44](../../../clim/stages.lisp#L44): the one that's running sees it by NEXT-PICTURE giving NIL

## The screen's side

- `(draw-behind (s stage-pane) m)` method, [47](../../../clim/stages.lisp#L47)
- `(note-sheet-degrafted (s stage-pane))` :after method, exported, [53](../../../clim/stages.lisp#L53)
- `(window-clear (s stage-pane))` method, exported, [56](../../../clim/stages.lisp#L56)
- `(setf (port-keyboard-input-focus (p standard-port)) new)` :after method, [57](../../../clim/stages.lisp#L57)

## Keys and the mouse

- `(note-happened s e)` function, [60](../../../clim/stages.lisp#L60)
- `(key-of-event e)` function, [61](../../../clim/stages.lisp#L61)
- `(stage-key s name down)` function, [62](../../../clim/stages.lisp#L62)
- `(dispatch-event (s stage-pane) (e key-press-event))` method, exported, [63](../../../clim/stages.lisp#L63)
- `(dispatch-event (s stage-pane) (e key-release-event))` method, exported, [65](../../../clim/stages.lisp#L65)
- `(dispatch-event (s stage-pane) (e pointer-travel-event))` method, exported, [66](../../../clim/stages.lisp#L66)
- `(button-key e)` function, [67](../../../clim/stages.lisp#L67)
- `(dispatch-event (s stage-pane) (e pointer-button-press-event))` method, exported, [68](../../../clim/stages.lisp#L68)
- `(dispatch-event (s stage-pane) (e pointer-button-release-event))` method, exported, [71](../../../clim/stages.lisp#L71)
- `(dispatch-event (s stage-pane) (e pointer-scroll-event))` method, exported, [72](../../../clim/stages.lisp#L72)
- `(dispatch-event (s stage-pane) (e pointer-motion-event))` method, exported, [73](../../../clim/stages.lisp#L73)
- `(more-help (s stage-pane))` method, [74](../../../clim/stages.lisp#L74)
