---
title: clim/drawing.lisp
about: The drawing functions: chapter 12.5 of the CLIM 2 specification, and drawing designs from chapter 14, from which this was written
kind: reference
package: CLIM
files: clim/drawing.lisp
---

# clim/drawing.lisp

Written by the system from the source; don't change it here.

The drawing functions: chapter 12.5 of the CLIM 2 specification, and drawing designs from chapter 14, from which this was written

- `(without keys options)` function, [5](../../../clim/drawing.lisp#L5)
- `(drawing (sheet options &rest own) form)` macro, [6](../../../clim/drawing.lisp#L6): FORM, with these options in force. OWN: keywords that are the function's, not options
- `(draw-point* sheet x y &rest options)` function, exported, [8](../../../clim/drawing.lisp#L8)
- `(draw-point sheet point &rest options)` function, exported, [9](../../../clim/drawing.lisp#L9)
- `(draw-points* sheet coord-seq &rest options)` function, exported, [10](../../../clim/drawing.lisp#L10)
- `(draw-points sheet point-seq &rest options)` function, exported, [10](../../../clim/drawing.lisp#L10)
- `(draw-line* sheet x1 y1 x2 y2 &rest options)` function, exported, [11](../../../clim/drawing.lisp#L11)
- `(draw-line sheet point1 point2 &rest options)` function, exported, [12](../../../clim/drawing.lisp#L12)
- `(draw-lines* sheet coord-seq &rest options)` function, exported, [13](../../../clim/drawing.lisp#L13)
- `(draw-lines sheet point-seq &rest options)` function, exported, [13](../../../clim/drawing.lisp#L13)
- `(draw-polygon* sheet coord-seq &rest options &key (filled t) (closed t) &allow-other-keys)` function, exported, [14](../../../clim/drawing.lisp#L14)
- `(draw-polygon sheet point-seq &rest options)` function, exported, [15](../../../clim/drawing.lisp#L15)
- `(draw-picture* sheet picture x y &rest options)` function, [16](../../../clim/drawing.lisp#L16)
- `(draw-drawing* sheet drawing x y width height &rest options)` function, [17](../../../clim/drawing.lisp#L17): ours: one of formats/vector's, as SVG gives it, in that box
- `(draw-rectangle* sheet x1 y1 x2 y2 &rest options &key (filled t) &allow-other-keys)` function, exported, [18](../../../clim/drawing.lisp#L18)
- `(draw-rounded* sheet x1 y1 x2 y2 radius &rest options &key (filled t) (fade 0) &allow-other-keys)` function, [19](../../../clim/drawing.lisp#L19): ours
- `(draw-rectangle sheet point1 point2 &rest options)` function, [20](../../../clim/drawing.lisp#L20)
- `(draw-ellipse* sheet center-x center-y radius-1-dx radius-1-dy radius-2-dx radius-2-dy &rest options &key (filled t) start-angle end-angle &allow-other-keys)` function, exported, [21](../../../clim/drawing.lisp#L21)
- `(draw-ellipse sheet center-pt radius-1-dx radius-1-dy radius-2-dx radius-2-dy &rest options)` function, exported, [24](../../../clim/drawing.lisp#L24)
- `(draw-circle* sheet center-x center-y radius &rest options)` function, exported, [25](../../../clim/drawing.lisp#L25)
- `(draw-circle sheet center-pt radius &rest options)` function, exported, [25](../../../clim/drawing.lisp#L25)
- `(draw-text* sheet string-or-char x y &rest options &key (start 0) end (align-x :left) (align-y :baseline) toward-x toward-y transform-glyphs &allow-other-keys)` function, exported, [26](../../../clim/drawing.lisp#L26)
- `(draw-text sheet string-or-char point &rest options &key toward-point &allow-other-keys)` function, exported, [28](../../../clim/drawing.lisp#L28)
- `(draw-arrow* sheet x1 y1 x2 y2 &rest options &key (to-head t) from-head (head-length 10) (head-width 5) &allow-other-keys)` function, exported, [29](../../../clim/drawing.lisp#L29)
- `(draw-arrow sheet point-1 point-2 &rest options)` function, exported, [37](../../../clim/drawing.lisp#L37)
- `(draw-oval* sheet center-x center-y x-radius y-radius &rest options &key (filled t) &allow-other-keys)` function, exported, [38](../../../clim/drawing.lisp#L38)
- `(draw-oval sheet center-pt x-radius y-radius &rest options)` function, exported, [43](../../../clim/drawing.lisp#L43)
- `(draw-design-now sheet design)` generic function, [45](../../../clim/drawing.lisp#L45)
- `(fill-all sheet)` function, [54](../../../clim/drawing.lisp#L54)
- `(draw-design sheet design &rest options)` generic function, exported, [55](../../../clim/drawing.lisp#L55)
