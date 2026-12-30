---
title: graphics/cff.lisp
about: Outlines of the other kind that OpenType fonts have, as those for Chinese and Japanese do: programs of a small machine, that draw lines and cubic curves.
kind: reference
package: KERNEL
files: graphics/cff.lisp
---

# graphics/cff.lisp

Written by the system from the source; don't change it here.

Outlines of the other kind that OpenType fonts have, as those for Chinese and Japanese do: programs of a small machine, that draw lines and cubic curves. Written from Adobe's Technical Notes 5176 (The Compact Font Format Specification) and 5177 (The Type 2 Charstring Format).
What's for fitting them to pixels is passed over, as with TrueType's

- `cff` structure, [6](../../../graphics/cff.lisp#L6): with programs, shared, select, own. PROGRAMS, SHARED: where the tables of glyphs and of parts all may use are. SELECT: where it says which of OWN's a glyph has, or NIL. OWN: tables of parts, each a place or NIL
- `(cff-offset v at size)` function, [7](../../../graphics/cff.lisp#L7)
- `(cff-end v at)` function, [8](../../../graphics/cff.lisp#L8): of a table: what's after it
- `(cff-item v at i)` function, [10](../../../graphics/cff.lisp#L10): where the Ith begins and ends
- `(cff-real v at)` function, [13](../../../graphics/cff.lisp#L13): digits, two in each byte: the number, and what's after it
- `(cff-settings v at end)` function, [17](../../../graphics/cff.lisp#L17): ((operator operand ...) ...)
- `(read-cff v at)` function, [27](../../../graphics/cff.lisp#L27)
- `(cff-which v at glyph)` function, [34](../../../graphics/cff.lisp#L34): of OWN's
- `(cubic-pieces x0 y0 x1 y1 x2 y2 x3 y3 add)` function, [38](../../../graphics/cff.lisp#L38): as three curves that bend toward one point each: off by less than a hundredth of how much it bends
- `(cff-contours v cff glyph)` function, [44](../../../graphics/cff.lisp#L44): lists of (x y on-the-curve), as GLYPH-CONTOURS gives them
