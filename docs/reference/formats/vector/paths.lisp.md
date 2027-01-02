---
title: formats/vector/paths.lisp
about: Paths: read from text, moved by matrices, cut into straight pieces, and strokes made into outlines, with their ends, joins and dashes.
kind: reference
package: FORMATS
files: formats/vector/paths.lisp
---

# formats/vector/paths.lisp

Written by the system from the source; don't change it here.

Paths: read from text, moved by matrices, cut into straight pieces, and strokes made into outlines, with their ends, joins and dashes. Written from the W3C's SVG 2, chapters Paths, Painting and Implementation Notes. Ours

- `*same*` variable, [6](../../../../formats/vector/paths.lisp#L6): at first `'(1.0 0.0 0.0 1.0 0.0 0.0)`
- `(times-matrix m n)` function, [7](../../../../formats/vector/paths.lisp#L7): first N, then M
- `(matrix-size m)` function, [9](../../../../formats/vector/paths.lisp#L9)
- `(matrix-scale m)` function, [10](../../../../formats/vector/paths.lisp#L10)
- `(matrix-back m)` function, [11](../../../../formats/vector/paths.lisp#L11): what undoes it, or NIL
- `(moved m x y)` function, [13](../../../../formats/vector/paths.lisp#L13)
- `(turn-matrix degrees)` function, [14](../../../../formats/vector/paths.lisp#L14)
- `bag` structure, [16](../../../../formats/vector/paths.lisp#L16): with v, n. numbers, as many as come
- `(put-in b &rest l)` function, [17](../../../../formats/vector/paths.lisp#L17)
- `(bag-contents b)` function, [18](../../../../formats/vector/paths.lisp#L18)

From text

- `(white-p c)` function, [21](../../../../formats/vector/paths.lisp#L21)
- `(scan-number s at end)` function, [22](../../../../formats/vector/paths.lisp#L22): a number at AT: it, and where it ends; or NIL
- `(after-comma s at end)` function, [33](../../../../formats/vector/paths.lisp#L33)
- `(numbers-in s &optional (from 0) (end (length s)))` function, [34](../../../../formats/vector/paths.lisp#L34): all of them, up to what's none
- `(arc-curves b x0 y0 rx ry turn large sweep x y)` function, [37](../../../../formats/vector/paths.lisp#L37): an ellipse's arc, as curves of a quarter of it at most: F.6.5 in the notes
- `(read-path s)` function, [49](../../../../formats/vector/paths.lisp#L49): what's before the first mistake counts, as the standard has it
- `(ellipse-path cx cy rx ry)` function, [78](../../../../formats/vector/paths.lisp#L78)
- `(box-path x y w h &optional (rx 0.0) (ry 0.0))` function, [79](../../../../formats/vector/paths.lisp#L79)
- `(do-path (path) &key move line curve close)` macro, [84](../../../../formats/vector/paths.lisp#L84): each as (names . forms)
- `(cut-curve x0 y0 x1 y1 x2 y2 x3 y3 off wide function)` function, [88](../../../../formats/vector/paths.lisp#L88): calls FUNCTION for each piece's end; none is more than OFF away, nor is what's WIDE to its side
- `(within-reach x)` function, [99](../../../../formats/vector/paths.lisp#L99): no picture is that large, and floats are exact enough up to there
- `(path-pieces path m b &optional (off 0.05))` function, [100](../../../../formats/vector/paths.lisp#L100): into the bag B, x y x y for each straight piece where M has it, each part closed
- `(path-box path &optional (m *same*))` function, [107](../../../../formats/vector/paths.lisp#L107): x0 y0 x1 y1 of what it really reaches, or NIL

Strokes: each part of a path as points, cut by the dashes, and what's round them as an outline that's to be filled by the nonzero rule

- `stroke` structure, [123](../../../../formats/vector/paths.lisp#L123): with width, cap, join, limit, dashes, offset
- `(path-parts path off wide)` function, [124](../../../../formats/vector/paths.lisp#L124): ((closed (x y sharp) ...) ...): SHARP where there's a real corner
- `(cut-dashes part dashes offset)` function, [131](../../../../formats/vector/paths.lisp#L131): the same, open parts
- `(stroke-part part s m b off)` function, [146](../../../../formats/vector/paths.lisp#L146): its outline into the bag, where M has it
- `(stroke-pieces path s m b &optional (off 0.05))` function, [186](../../../../formats/vector/paths.lisp#L186)
