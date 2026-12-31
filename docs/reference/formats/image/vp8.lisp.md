---
title: formats/image/vp8.lisp
about: The lossy pictures inside WebP: one key frame of VP8, from RFC 6386, whose numbered sections are named below; its five tables of likelihoods and steps are the RFC's
kind: reference
package: FORMATS
files: formats/image/vp8.lisp
---

# formats/image/vp8.lisp

Written by the system from the source; don't change it here.

The lossy pictures inside WebP: one key frame of VP8, from RFC 6386, whose numbered sections are named below; its five tables of likelihoods and steps are the RFC's

- `*vp8-updates*` variable, [5](../../../../formats/image/vp8.lisp#L5): how likely each probability is another in a picture: by the block's kind, the place's band, what came before, and where in the tree
- `*vp8-usual*` variable, [24](../../../../formats/image/vp8.lisp#L24): and what they are otherwise
- `*vp8-block-modes*` variable, [42](../../../../formats/image/vp8.lisp#L42): of a small block's mode, by those above and to the left
- `*vp8-dc-steps*` variable, [55](../../../../formats/image/vp8.lisp#L55)
- `*vp8-ac-steps*` variable, [57](../../../../formats/image/vp8.lisp#L57)
- `(vp8-damaged)` function, [60](../../../../formats/image/vp8.lisp#L60)
- `(sar x k)` macro, [61](../../../../formats/image/vp8.lisp#L61)
- `(clip8 x)` macro, [62](../../../../formats/image/vp8.lisp#L62)
- `*vp8-shifts*` variable, [63](../../../../formats/image/vp8.lisp#L63): how far a range is moved up until it's 128 at least

Yes or no, each with its likelihood of 256 (section 7). A reader is #(octets place end value range bits): VALUE has 8 and BITS bits, fetched ahead

- `(new-bools in from to)` function, [66](../../../../formats/image/vp8.lisp#L66)
- `(with-bools (r) &body body)` macro, [67](../../../../formats/image/vp8.lisp#L67): (BOOL P) inside is 1 or 0. The reader's state is in variables until the end, so there's no way out but it
- `(take-bool r p)` function, [78](../../../../formats/image/vp8.lisp#L78)
- `(take-number r n)` function, [79](../../../../formats/image/vp8.lisp#L79)
- `(take-signed r n)` function, [80](../../../../formats/image/vp8.lisp#L80)
- `(maybe-signed r n)` function, [81](../../../../formats/image/vp8.lisp#L81)

How a macroblock is foretold (section 11). The modes of a small block and a large one have the same numbers: 0 the mean, 1 true motion, 2 down from above, 3 across from the left; 4 to 9 are slanting ones, for small blocks only

- `(small-mode r above left)` function, [84](../../../../formats/image/vp8.lisp#L84)
- `(luma-mode r)` function, [89](../../../../formats/image/vp8.lisp#L89): NIL: each small block has its own
- `(chroma-mode r)` function, [90](../../../../formats/image/vp8.lisp#L90)

What's to be added to that (section 13). TAKE-BLOCK puts 16 numbers in OUT from O, times their steps, and gives how far they went

- `*vp8-bands*` variable, [93](../../../../formats/image/vp8.lisp#L93): at first `'#(0 1 2 3 6 4 5 6 6 6 6 6 6 6 6 7 0)`
- `*vp8-order*` variable, [94](../../../../formats/image/vp8.lisp#L94): at first `'#(0 1 4 8 5 2 3 6 9 12 13 10 7 11 14 15)`
- `(take-block r likely kind before first out o dc ac)` function, [95](../../../../formats/image/vp8.lisp#L95)
- `(undo-walsh in out)` function, [111](../../../../formats/image/vp8.lisp#L111): a macroblock's 16 means, IN from 384, each to its block in OUT
- `(add-block v at span in o)` function, [117](../../../../formats/image/vp8.lisp#L117): IN's 16 numbers from O turned to differences, and added to the 4 by 4 octets of V at AT. IN is left 0

The foretelling (section 12), from the octets above and to the left, that are there for the edges too: 127 above, 129 to the left

- `(foretell v at span n mode above left)` function, [138](../../../../formats/image/vp8.lisp#L138): N by N octets. ABOVE and LEFT: are there any, for the mean?
- `(foretell-small v at span mode e)` function, [150](../../../../formats/image/vp8.lisp#L150): 4 by 4. E: 13 numbers, the left from below upward, the corner, and 8 above

Edges smoothed (section 15): the four or eight octets across an edge, STEP apart, at N places ALONG apart

- `(off a b)` macro, [169](../../../../formats/image/vp8.lisp#L169)
- `(nudge outer)` macro, [170](../../../../formats/image/vp8.lisp#L170)
- `(smooth-simply v at step along n limit)` function, [171](../../../../formats/image/vp8.lisp#L171)
- `(smooth v at step along n limit inside-limit rough whole)` function, [178](../../../../formats/image/vp8.lisp#L178): WHOLE: between macroblocks, where three to each side are changed

Colors (as RFC 9649 has them, by ITU-R BT.601), with what's between the coarser ones of U and V made from the four around: 9, 3, 3 and 1 parts of 16

- `(vp8-colors y yspan u v uvspan w h)` function, [195](../../../../formats/image/vp8.lisp#L195): each plane's first octet is its picture's at (SPAN + 1)

A picture: one key frame

- `(vp8-picture in from to w h)` function, [216](../../../../formats/image/vp8.lisp#L216): W times H times 4 octets
