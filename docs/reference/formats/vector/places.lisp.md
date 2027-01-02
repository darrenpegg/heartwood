---
title: formats/vector/places.lisp
about: Where the elements of an SVG drawing are: for who wants to know what's under the mouse, how large something is, or where a letter stands.
kind: reference
package: FORMATS
files: formats/vector/places.lisp
---

# formats/vector/places.lisp

Written by the system from the source; don't change it here.

Where the elements of an SVG drawing are: for who wants to know what's under the mouse, how large something is, or where a letter stands. Worked out only when it's asked for, by going through the drawing as svg.lisp does for the picture. Written from the W3C's SVG 2 (chapters 4, 8, 11 and 15). Ours

- `*svg*` variable, [5](../../../../formats/vector/places.lisp#L5): at first `nil`. the drawing that's being read: svg.lisp's
- `*places*` variable, [6](../../../../formats/vector/places.lisp#L6): at first `nil`. the PLACES that are being filled, or NIL: nobody asks
- `places` structure, [7](../../../../formats/vector/places.lisp#L7): with svg, list, views, width, height. LIST: the topmost first. VIEWS: ((chain outside inside width . high) ...) of each element that makes a view of its own: the matrices of what's round it and of what's in it, and how large it is
- `place` structure, [8](../../../../formats/vector/places.lisp#L8): with chain, kind, matrix, path, stroke, even, fill, line, whole, cells, clips, pieces, lines. KIND: :SHAPE, :GROUP, :IMAGE or :TEXT. MATRIX: from its units to the drawing's. PATH: in its units. FILL, LINE, WHOLE: whether the mouse finds what's filled, its stroke, all its box. CELLS: of a text
- `letter-place` structure, [9](../../../../formats/vector/places.lisp#L9): with chain, character, matrix, wide, up, down, fill, line, whole. a letter: MATRIX from where it begins on its line to the text's units. WIDE NIL: it isn't drawn by itself
- `(mouse-finds chain)` function, [11](../../../../formats/vector/places.lisp#L11): three values: what's filled, the stroke, the whole box
- `(noting-p)` function, [17](../../../../formats/vector/places.lisp#L17): not what's in a pattern, a mask, a marker or another drawing
- `(note-place chain m kind &optional path cells)` function, [18](../../../../formats/vector/places.lisp#L18)
- `(note-view chain outside inside w h)` function, [23](../../../../formats/vector/places.lisp#L23)
- `(in-chain-p chain place)` function, [24](../../../../formats/vector/places.lisp#L24)
- `(note-clip chain clip)` function, [25](../../../../formats/vector/places.lisp#L25): CLIP, or NIL: nothing's left, for all that's in CHAIN
- `(note-clip-path chain m parts)` function, [27](../../../../formats/vector/places.lisp#L27)
- `(svg-places root &key size)` function, [32](../../../../formats/vector/places.lisp#L32): what READ-XML gives -> PLACES

What's at a point

- `(pieces-hold-p b x y even)` function, [36](../../../../formats/vector/places.lisp#L36): of a bag of straight pieces that go round
- `(path-holds-p path m even x y)` function, [42](../../../../formats/vector/places.lisp#L42)
- `(stroke-holds-p path s m x y)` function, [43](../../../../formats/vector/places.lisp#L43)
- `(clip-holds-p c x y)` function, [44](../../../../formats/vector/places.lisp#L44)
- `(box-holds-p box m x y)` function, [46](../../../../formats/vector/places.lisp#L46)
- `(letter-box c)` function, [47](../../../../formats/vector/places.lisp#L47)
- `(chain-at p x y ps)` function, [48](../../../../formats/vector/places.lisp#L48): of what the point finds of a place, or NIL
- `(outermost-of chain)` function, [59](../../../../formats/vector/places.lisp#L59): what a use element shows is found as that element
- `(elements-at ps x y)` function, [60](../../../../formats/vector/places.lisp#L60): the topmost first, each once

How large things are

- `(box-moved box m)` function, [64](../../../../formats/vector/places.lisp#L64)
- `(letters-box cells m)` function, [65](../../../../formats/vector/places.lisp#L65): of those letters, where M has them
- `(place-of e ps)` function, [67](../../../../formats/vector/places.lisp#L67)
- `(chain-box chain ps)` function, [68](../../../../formats/vector/places.lisp#L68): in the units of its element: x0 y0 x1 y1, or NIL. CHAIN: of something in PS
- `(element-box e ps)` function, [76](../../../../formats/vector/places.lisp#L76): also of an element that isn't shown; or NIL
- `(element-stroke-box e ps)` function, [82](../../../../formats/vector/places.lisp#L82): with its stroke, in its own units
- `(clip-box c)` function, [85](../../../../formats/vector/places.lisp#L85): x0 y0 x1 y1 in the drawing's pixels of what C leaves, at most; or NIL: nothing
- `(box-inside a b)` function, [90](../../../../formats/vector/places.lisp#L90)
- `(clipped-box e ps box)` function, [91](../../../../formats/vector/places.lisp#L91): what the clips of E leave of its BOX, in its own units
- `(element-shown-p e ps)` function, [94](../../../../formats/vector/places.lisp#L94): whether it's there at all to be seen
- `(lone-path chain)` function, [95](../../../../formats/vector/places.lisp#L95): of a path that only moves: nothing's drawn, but it's somewhere
- `(element-path e ps)` function, [97](../../../../formats/vector/places.lisp#L97)
- `(element-stroke e ps)` function, [98](../../../../formats/vector/places.lisp#L98)
- `(element-matrix e ps &optional (to :drawing))` function, [99](../../../../formats/vector/places.lisp#L99): from its units to the drawing's, or (TO is :VIEW) to those of the view it's in; or NIL

Along a path

- `(point-on-path path far)` function, [107](../../../../formats/vector/places.lisp#L107): x, y and the angle there in degrees; before the beginning it's the first point, beyond the end the last
