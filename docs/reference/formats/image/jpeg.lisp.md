---
title: formats/image/jpeg.lisp
about: JPEG, from ITU T.81 and what JFIF, Adobe and Exif say beside it: the usual kind and the progressive one, 8 bits, by Huffman's codes; gray, colors, or four inks; any sizes of the parts, restarts.
kind: reference
package: FORMATS
files: formats/image/jpeg.lisp
---

# formats/image/jpeg.lisp

Written by the system from the source; don't change it here.

JPEG, from ITU T.81 and what JFIF, Adobe and Exif say beside it: the usual kind and the progressive one, 8 bits, by Huffman's codes; gray, colors, or four inks; any sizes of the parts, restarts. Not arithmetic codes, 12 bits,
nor lossless ones. A JPEG has no sum to tell damage by; one that ends early is refused. Blocks to pixels by whole numbers, after Loeffler, Ligtenberg and Moschytz (1989)

- `(jpeg-damaged)` function, [6](../../../../formats/image/jpeg.lisp#L6)
- `*jpeg-order*` variable, [7](../../../../formats/image/jpeg.lisp#L7): where each number of a block goes, row by row
- `jpeg-part` structure, [8](../../../../formats/image/jpeg.lisp#L8): with id, h, v, quant, dc, ac, there, last, w, rows, across, down, q, plane, kept. W, ROWS in pixels; ACROSS, DOWN in blocks, whole units
- `jpeg` structure, [9](../../../../formats/image/jpeg.lisp#L9): with bits, codes, parts, quants, w, h, units, unit-rows, h-most, v-most, progressive, restart, run, from, to, high, low

Bits, the highest first: #(octets place end hold have over), where a mark (255 and not 0) ends them, and zeros follow. OVER: how many octets of those

- `(jpeg-fill r)` function, [12](../../../../formats/image/jpeg.lisp#L12): HOLD's lowest HAVE bits
- `(jpeg-bits r n)` macro, [20](../../../../formats/image/jpeg.lisp#L20)
- `(jpeg-number r n)` function, [23](../../../../formats/image/jpeg.lisp#L23)

A code: #(table limits less symbols). TABLE by the next 9 bits: the symbol times 32 and how many bits it takes, or 0

- `(jpeg-code in counts symbols)` function, [25](../../../../formats/image/jpeg.lisp#L25)
- `(jpeg-symbol r code)` function, [33](../../../../formats/image/jpeg.lisp#L33)

64 numbers to 8 by 8 pixels: 13 bits after the point for what's multiplied by, and 2 more kept from the first pass to the second

- `(jpeg-pass get put round)` macro, [41](../../../../formats/image/jpeg.lisp#L41): GET: a form with K for the place, 0 to 7; PUT the same, with VALUE; ROUND: how many bits come off
- `(jpeg-pixels b plain to at span)` function, [49](../../../../formats/image/jpeg.lisp#L49): B: the 64, multiplied out; PLAIN: only the first isn't 0

The numbers, a block at a time

- `(kept16 v i)` macro, [64](../../../../formats/image/jpeg.lisp#L64)
- `(jpeg-usual j p x y b)` function, [65](../../../../formats/image/jpeg.lisp#L65)
- `(jpeg-first j p b at)` function, [76](../../../../formats/image/jpeg.lisp#L76): of a progressive one: B is where its numbers are kept, from AT
- `(jpeg-again j p b at)` function, [87](../../../../formats/image/jpeg.lisp#L87): one bit more of what's there
- `(jpeg-to-mark r)` function, [103](../../../../formats/image/jpeg.lisp#L103): what's left of the bits is let go. True: there's a mark
- `(jpeg-scan j in)` function, [107](../../../../formats/image/jpeg.lisp#L107): IN: the parts that are in it
- `(jpeg-finish-part p)` function, [119](../../../../formats/image/jpeg.lisp#L119): a progressive one's numbers to pixels

The parts, each as large as it was kept, to colors

- `(jpeg-line j p y to mixed)` function, [129](../../../../formats/image/jpeg.lisp#L129): one row, as wide as the picture, put in TO: what's half as large is blended, 3 parts of the nearer to 1 of the farther
- `(jpeg-colors j adobe plain)` function, [143](../../../../formats/image/jpeg.lisp#L143)
- `(jpeg-frame j in p n)` function, [161](../../../../formats/image/jpeg.lisp#L161): what there is, its size and its parts
- `(jpeg-scan-told j in p n)` function, [172](../../../../formats/image/jpeg.lisp#L172): what a scan begins with; its parts
- `(exif-turn in p end)` function, [185](../../../../formats/image/jpeg.lisp#L185): how a camera was held: 1 to 8, as Exif has it, from what begins at P
- `(turned pixels w h turn)` function, [190](../../../../formats/image/jpeg.lisp#L190): the picture as it was seen, its width and height
- `(read-jpeg in &key as-stored)` function, [200](../../../../formats/image/jpeg.lisp#L200)
