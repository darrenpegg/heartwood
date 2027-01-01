---
title: graphics/varied.lisp
about: Fonts that are many in one: an outline moves along axes, such as how heavy or how wide it is.
kind: reference
package: KERNEL
files: graphics/varied.lisp
---

# graphics/varied.lisp

Written by the system from the source; don't change it here.

Fonts that are many in one: an outline moves along axes, such as how heavy or how wide it is. Written from the OpenType specification (tables avar, fvar, gvar, HVAR, and the formats they share). What the other tables change along the way (pairs' distances, marks' places) stays as it is in the middle

- `varied` structure, [5](../../../graphics/varied.lisp#L5): with at, outlines, widths, scales, wide. AT: where on each axis, from -1 to 1. OUTLINES, WIDTHS: gvar's and HVAR's places, or NIL. SCALES: how much each of HVAR's regions counts there. WIDE: widths found already, by glyph: a vector, as several processes may look at once
- `(s8 v i)` function, [6](../../../graphics/varied.lisp#L6)
- `(s2.14 v i)` function, [7](../../../graphics/varied.lisp#L7)
- `(s16.16 v i)` function, [8](../../../graphics/varied.lisp#L8)
- `(face-axes face)` function, [9](../../../graphics/varied.lisp#L9): ((name least usual most) ...)
- `(where-on-axes face wanted)` function, [13](../../../graphics/varied.lisp#L13): as the tables count
- `(face-at face wanted)` function, [26](../../../graphics/varied.lisp#L26)
- `(part-scale c start peak end)` function, [31](../../../graphics/varied.lisp#L31): how much a region counts, as far as one axis goes
- `(region-scales v store at)` function, [33](../../../graphics/varied.lisp#L33)
- `(store-change v store scales outer inner)` function, [37](../../../graphics/varied.lisp#L37): what an item variation store adds to one number
- `(index-in-map v at glyph)` function, [45](../../../graphics/varied.lisp#L45): which numbers of a store are for it
- `(varied-advance face glyph wide)` function, [48](../../../graphics/varied.lisp#L48): how much is added to how far GLYPH goes, which is WIDE in the middle
- `(glyph-points face glyph)` function, [58](../../../graphics/varied.lisp#L58): how many points it has, or parts, if it's made of others

## Gvar: for each glyph, several regions of the axes, and how far each moves which points

- `(packed-points v p)` function, [64](../../../graphics/varied.lisp#L64): their numbers, or :ALL; and what's after them
- `(packed-changes v p n)` function, [72](../../../graphics/varied.lisp#L72): N of them
- `(fill-between ends told places changes)` function, [77](../../../graphics/varied.lisp#L77): points that aren't told of go along with those beside them on their contour
- `(outline-changes face glyph xs ys ends)` function, [90](../../../graphics/varied.lisp#L90): how far each point moves in x and in y, or NIL if none does; and four more, of which the first two are where the glyph begins and ends. ENDS: each contour's last point

## Filling in, where parts of an outline may lie over each other, as they do in these fonts: FILL-OUTLINE would count their edges twice. Each row of pixels is cut into 16, and along each the ways around are counted

- `(fill-overlapped contours w h)` function, [114](../../../graphics/varied.lisp#L114): as FILL-OUTLINE
