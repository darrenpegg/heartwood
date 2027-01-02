---
title: clim/looks.lisp
about: How the parts of a window are drawn in skins that aren't Classic: round corners, shadows, a title above, activities to be clicked on below.
kind: reference
package: CLIM
files: clim/looks.lisp
---

# clim/looks.lisp

Written by the system from the source; don't change it here.

How the parts of a window are drawn in skins that aren't Classic: round corners, shadows, a title above, activities to be clicked on below. Programs know nothing of it: they ask for a button, and (TRAIT :CORNER) and its like, in skins.lisp, say what one's like. Drawn after what anyone can see of other systems; ours

- `(tint role part)` function, [5](../../../clim/looks.lisp#L5): laid over what's there
- `(with-region (a b c d) sheet &body body)` macro, [6](../../../clim/looks.lisp#L6)

## Gadgets

- `(soft-button g)` function, [9](../../../clim/looks.lisp#L9)
- `(soft-toggle g)` function, [16](../../../clim/looks.lisp#L16)
- `(soft-slider g from to across k down)` function, [23](../../../clim/looks.lisp#L23)
- `(soft-bar b at size room n)` function, [29](../../../clim/looks.lisp#L29)
- `(soft-frame g)` function, [31](../../../clim/looks.lisp#L31): round a text field
- `(fill-behind (g text-part) m x1 y1 x2 y2)` method, [37](../../../clim/looks.lisp#L37)

## Menus and questions. The room for the shadow is the window's too; what was on the screen there is kept in UNDER, and drawn first whenever some of it is drawn

- `(shadow-room)` function, [42](../../../clim/looks.lisp#L42)
- `(keep-under s left top w h)` function, [43](../../../clim/looks.lisp#L43)
- `(let-go-under s)` function, [44](../../../clim/looks.lisp#L44)
- `(fill-behind (s menu-window) m x1 y1 x2 y2)` method, [45](../../../clim/looks.lisp#L45)
- `(highlight-box (s menu-window) r)` method, [54](../../../clim/looks.lisp#L54)

## The title above an activity, with what puts it away

- `title-part` class, [58](../../../clim/looks.lisp#L58): of `immediate-sheet-input-mixin basic-pane immediate-repainting-mixin permanent-medium-sheet-output-mixin sheet-multiple-child-mixin basic-sheet`; with lit, drag
- `+title-height+` constant, [59](../../../clim/looks.lisp#L59): at first `34`
- `named-pane` class, [60](../../../clim/looks.lisp#L60): of `label-pane`; with title, drag. its name below it, or a title above. DRAG, here and in the title: see windows.lisp
- `(initialize-instance (p named-pane) &key &allow-other-keys)` :after method, standard, [61](../../../clim/looks.lisp#L61)
- `(edges (p named-pane))` method, [62](../../../clim/looks.lisp#L62)
- `(allocate-space (p named-pane) w h)` :after method, exported, [63](../../../clim/looks.lisp#L63)
- `(draw-pane (p named-pane))` method, [64](../../../clim/looks.lisp#L64)
- `(title-buttons s)` function, [65](../../../clim/looks.lisp#L65): (what from to) for each
- `(title-button-at s x)` function, [67](../../../clim/looks.lisp#L67)
- `(repaint-sheet (s title-part) region)` method, exported, [68](../../../clim/looks.lisp#L68)
- `(titles-again m)` function, [85](../../../clim/looks.lisp#L85): another is in front
- `*edge-help*` parameter, [87](../../../clim/looks.lisp#L87): at first `'((:left "Drag, to make it larger or smaller"))`
- `(pointer-help (s title-part) x y)` method, [88](../../../clim/looks.lisp#L88)
- `(handle-event (s title-part) (e pointer-motion-event))` method, exported, [89](../../../clim/looks.lisp#L89)
- `(handle-event (s title-part) (e pointer-button-press-event))` method, exported, [90](../../../clim/looks.lisp#L90)
- `(would-lose frame)` generic function, [91](../../../clim/looks.lisp#L91): a list of texts: what would be gone if this one were closed
- `(close-frame f)` function, [92](../../../clim/looks.lisp#L92): asked for by the process that gives out the events: a question needs one of its own

## Activities at the bottom, or at the left side, each with the letter that selects it after F1

- `*tile-colors*` parameter, [98](../../../clim/looks.lisp#L98)
- `(draw-icon* s a x y size &optional color)` function, [99](../../../clim/looks.lisp#L99): an activity's, its corner there: its drawing, or else a tile with its letter
- `+tile+` constant, [104](../../../clim/looks.lisp#L104): at first `30`
- `+tile-step+` constant, [104](../../../clim/looks.lisp#L104): at first `42`
- `(tiles-from s)` function, [105](../../../clim/looks.lisp#L105)
- `(side-step s)` function, [106](../../../clim/looks.lisp#L106): those at the side come nearer to each other if the screen's low
- `(tile-at s x y)` function, [107](../../../clim/looks.lisp#L107)
- `(tasks-now m)` function, [108](../../../clim/looks.lisp#L108)
- `(draw-status m s now)` function, [109](../../../clim/looks.lisp#L109): and the activities, if they're there too
- `(draw-side-tasks m s)` function, [116](../../../clim/looks.lisp#L116)
- `(draw-tasks m s)` function, [123](../../../clim/looks.lisp#L123): on the status pane, or the one at the side
- `(dispatch-event (s status-pane) e)` method, exported, [132](../../../clim/looks.lisp#L132): nobody reads from it: whoever gives out the events does it
- `(handle-event (s status-pane) (e pointer-motion-event))` method, exported, [133](../../../clim/looks.lisp#L133)
- `(handle-event (s status-pane) (e pointer-button-press-event))` method, exported, [136](../../../clim/looks.lisp#L136)
