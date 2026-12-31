---
title: formats/text/order.lisp
about: Texts that run from right to left, such as Arabic and Hebrew, and those that have both ways in them: in which order they're seen.
kind: reference
package: UNICODE
files: formats/text/order.lisp
---

# formats/text/order.lisp

Written by the system from the source; don't change it here.

Texts that run from right to left, such as Arabic and Hebrew, and those that have both ways in them: in which order they're seen. Written from the Unicode Standard's Annex 9 (the bidirectional algorithm), whose rules' names are in the comments. Ours.

- `(two-ways-p s &optional (from 0) (to (length s)))` function, exported, [6](../../../../formats/text/order.lisp#L6)
- `(partners ways n)` function, [9](../../../../formats/text/order.lisp#L9): BD9: for each that begins an isolate, where it ends, and the other way round; or NIL
- `(first-way ways partners from to)` function, [12](../../../../formats/text/order.lisp#L12): P2 P3: 0, 1 or NIL, by the first letter that isn't in an isolate
- `(strong w)` function, [14](../../../../formats/text/order.lisp#L14): as N0 to N2 see it
- `(text-levels s &key (from 0) (to (length s)) base)` function, exported, [15](../../../../formats/text/order.lisp#L15)
- `(level-run s from all ways own levels level before after)` function, [48](../../../../formats/text/order.lisp#L48): I1 I2
- `(bracket-pairs s from all ways)` function, [71](../../../../formats/text/order.lisp#L71): BD16: (opens . closes), as places in ALL, in the order they open
- `(visual-runs s levels base &key (from 0) (to (length s)) (start 0))` function, exported, [79](../../../../formats/text/order.lisp#L79)
- `(mirrored code)` function, exported, [96](../../../../formats/text/order.lisp#L96)
