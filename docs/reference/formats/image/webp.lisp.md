---
title: formats/image/webp.lisp
about: WebP, from RFC 9649: what holds the pieces, moving pictures, how much covers (ALPH), and the lossless kind (VP8L).
kind: reference
package: FORMATS
files: formats/image/webp.lisp
---

# formats/image/webp.lisp

Written by the system from the source; don't change it here.

WebP, from RFC 9649: what holds the pieces, moving pictures, how much covers (ALPH), and the lossless kind (VP8L). The other kind is in vp8.lisp

- `(webp-damaged)` function, [5](../../../../formats/image/webp.lisp#L5)
- `*webp-near*` variable, [6](../../../../formats/image/webp.lisp#L6): what the first 120 distances mean: across to the left, and up
- `(webp-code r n room)` function, [9](../../../../formats/image/webp.lisp#L9): one of N symbols; ROOM: a vector to put lengths in
- `(webp-whole lengths n)` function, [24](../../../../formats/image/webp.lisp#L24): a code that has to be whole, unless it's of one symbol or none, which takes no bits
- `(webp-long r code)` function, [26](../../../../formats/image/webp.lisp#L26)
- `(webp-image r w h whole)` function, [27](../../../../formats/image/webp.lisp#L27): W times H numbers, cover red green blue from the highest. WHOLE: the picture's own, that may have several sets of codes

What was done to the picture before, undone. Two octets of a number at once: every other one

- `(add-octets a b)` macro, [57](../../../../formats/image/webp.lisp#L57)
- `(half-octets a b)` macro, [58](../../../../formats/image/webp.lisp#L58)
- `(octet-of x k)` macro, [59](../../../../formats/image/webp.lisp#L59)
- `(each-octet (k) form)` macro, [60](../../../../formats/image/webp.lisp#L60)
- `(webp-select l up tl)` function, [61](../../../../formats/image/webp.lisp#L61)
- `(webp-add-less a b c)` function, [64](../../../../formats/image/webp.lisp#L64)
- `(webp-add-half a b)` function, [65](../../../../formats/image/webp.lisp#L65)
- `(webp-predicted v w h bits modes)` function, [66](../../../../formats/image/webp.lisp#L66)
- `(webp-colored v w h bits how)` function, [77](../../../../formats/image/webp.lisp#L77)
- `(webp-lossless in from to w h &optional bare)` function, [85](../../../../formats/image/webp.lisp#L85): the last one first

The pieces

- `(webp-pieces in from to)` function, [106](../../../../formats/image/webp.lisp#L106): (name from to) for each
- `(webp-piece name pieces)` function, [108](../../../../formats/image/webp.lisp#L108)
- `(webp-cover in from to w h pixels)` function, [109](../../../../formats/image/webp.lisp#L109): ALPH, put in PIXELS
- `(webp-size in piece name)` function, [120](../../../../formats/image/webp.lisp#L120): what a bitstream says of itself
- `(webp-still in pieces)` function, [123](../../../../formats/image/webp.lisp#L123): octets, and how wide and high
- `(read-webp in &key frames)` function, [131](../../../../formats/image/webp.lisp#L131)
