---
title: clim/planes.lisp
about: A pane that shows a part of an endless plane: a map, a graph of a function, a fractal.
kind: reference
package: CLIM
files: clim/planes.lisp
---

# clim/planes.lisp

Written by the system from the source; don't change it here.

A pane that shows a part of an endless plane: a map, a graph of a function, a fractal. The wheel goes nearer to where the pointer is, and dragging moves it. The program only has a function that gives the picture of any part; it's called in a process of its own, so the window's never held up. Ours; CLIM 2 has nothing of the kind

- `plane-pane` class, [5](../../../clim/planes.lisp#L5): of `clim-stream-pane`; with painter, middle, across, smallest, largest, picture, stale, worker, trouble, seconds, drag, squares, mosaic, anew, colors, shown, hands, box
- `(pane-scroller (s plane-pane))` method, exported, [11](../../../clim/planes.lisp#L11)
- `(plane-step s)` function, [12](../../../clim/planes.lisp#L12): from one dot to the next
- `(plane-place s x y)` function, [13](../../../clim/planes.lisp#L13): x and y on the plane, of a place in the pane
- `(show-plane pane &key x y across)` generic function, [15](../../../clim/planes.lisp#L15): another part of it, or the same anew, if what's painted has changed
- `(paint-plane s box)` function, [22](../../../clim/planes.lisp#L22): until the picture's what's wanted. What comes to BOX: :LOOK, something else is wanted; and what the hands say
- `(as-colors v n)` function, [36](../../../clim/planes.lisp#L36)
- `(seconds-since from)` function, [37](../../../clim/planes.lisp#L37)
- `(paint-whole s w h x y step anew)` function, [38](../../../clim/planes.lisp#L38)
- `(put-picture s new where)` function, [46](../../../clim/planes.lisp#L46)
- `(plane-to-screen s)` function, [48](../../../clim/planes.lisp#L48)

## In squares. They lie in rows and columns from where the first picture at this scale began, so that one that's painted fits wherever the plane's moved to; another scale is another mosaic, and what's still painted for the last one is thrown away.

The plane's process has the mosaic to itself and puts the squares in the picture. The hands, one for each core, paint them. Nothing's shared, all's said by messages: each hand is sent two squares, so that there's one waiting for it when it's done with the other, and for each that it sends back it gets the next. What's sent is numbers, and colors come back

- `*mosaics*` variable, [52](../../../clim/planes.lisp#L52): at first `0`
- `mosaic` structure, [53](../../../clim/planes.lisp#L53): with number, size, step, x, y, done, doing, wanted, missing, left, top, wide, high, from. NUMBER: another for each. X, Y: of the first dot of square (0 . 0). DONE: (column . row) -> its colors. WANTED: those to do, the nearest to the middle first. MISSING: how many that are seen aren't done. LEFT, TOP, WIDE, HIGH: what's seen, in dots from that first one
- `hand` structure, [54](../../../clim/planes.lisp#L54): with box, jobs. one that paints: where it gets its squares, (mosaic's number, place, size, left, top, step), or NIL, that's all; and how many it has
- `(on-mosaic-p m c)` function, [55](../../../clim/planes.lisp#L55)
- `(copy-dots from from-wide fx fy to to-wide tx ty w h)` function, [56](../../../clim/planes.lisp#L56): of arrays of colors, straight from word to word: whoever calls it sees to it that all of them are in both
- `(put-square m c v colors picture)` function, [59](../../../clim/planes.lisp#L59): where it's seen; in PICTURE too, if there's one
- `(all-black n)` function, [63](../../../clim/planes.lisp#L63)
- `(stand-in old where w h x y step)` function, [64](../../../clim/planes.lisp#L64): until the squares are there: what was seen, moved, larger or smaller; black where nothing was
- `(row-of-dots from a to b across w)` function, [73](../../../clim/planes.lisp#L73): as above
- `(begin-squares s box n w h x y step anew)` function, [76](../../../clim/planes.lisp#L76)
- `(give-squares s h most)` function, [90](../../../clim/planes.lisp#L90): as many as it takes till it has that many
- `(forget-squares m most)` function, [95](../../../clim/planes.lisp#L95): there are too many: those farther off than a picture's size go
- `(paint-squares s h box)` function, [98](../../../clim/planes.lisp#L98): a hand's process. It sends BOX (hand mosaic's-number place colors trouble) for each square, or (hand), if it's stopped
- `(hear-hands s box)` function, [107](../../../clim/planes.lisp#L107): what's come, and puts it on the screen; but not for long at a time, as something else may be wanted
- `(square-done s h &optional number c v wrong)` function, [112](../../../clim/planes.lisp#L112): true, if it's seen
- `(plane-painted s &optional (most 20))` function, [124](../../../clim/planes.lisp#L124): waits until it's all there, MOST seconds; then what went wrong, or NIL
- `(draw-behind (s plane-pane) m)` method, [126](../../../clim/planes.lisp#L126)
- `(note-sheet-degrafted (s plane-pane))` :after method, exported, [132](../../../clim/planes.lisp#L132)
- `(window-clear (s plane-pane))` method, exported, [133](../../../clim/planes.lisp#L133)

## The wheel, and dragging with the middle button, or Option and the left one, as in 3D views

- `(plane-nearer pane factor &optional x y)` generic function, [136](../../../clim/planes.lisp#L136): what's at X, Y in the pane stays there
- `(dispatch-event (s plane-pane) (e pointer-scroll-event))` method, exported, [141](../../../clim/planes.lisp#L141)
- `(dispatch-event (s plane-pane) (e pointer-button-press-event))` method, exported, [142](../../../clim/planes.lisp#L142)
- `(dispatch-event (s plane-pane) (e pointer-motion-event))` method, exported, [143](../../../clim/planes.lisp#L143)
- `(dispatch-event (s plane-pane) (e pointer-button-release-event))` method, exported, [147](../../../clim/planes.lisp#L147)
- `(more-help (s plane-pane))` method, [148](../../../clim/planes.lisp#L148)
