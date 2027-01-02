---
title: formats/vector/effects.lisp
about: What the property "filter" says, read: references to <filter> elements, and the functions blur() and so on.
kind: reference
package: FORMATS
files: formats/vector/effects.lisp
---

# formats/vector/effects.lisp

Written by the system from the source; don't change it here.

What the property "filter" says, read: references to \<filter> elements, and the functions blur() and so on. filters.lisp does them. Written from "Filter Effects Module Level 1" (W3C). Ours.

- `(function-list s)` function, [5](../../../../formats/vector/effects.lisp#L5): ((name . text) ...) of blur(2px) url(#a), or :WRONG
- `(words-in s)` function, [9](../../../../formats/vector/effects.lisp#L9): by space, but not within brackets
- `(stage-of kind &rest args)` function, [11](../../../../formats/vector/effects.lisp#L11)
- `(table-in l)` function, [12](../../../../formats/vector/effects.lisp#L12): 255 steps through the numbers of L
- `(colors-by f)` function, [14](../../../../formats/vector/effects.lisp#L14)
- `(function-stages name text chain)` function, [15](../../../../formats/vector/effects.lisp#L15): or :WRONG
- `(shadow-stages dx dy x y color &optional (in :source-of-it))` function, [35](../../../../formats/vector/effects.lisp#L35): what's seen of IN with its shadow under it
- `(filters-of chain m box)` function, [40](../../../../formats/vector/effects.lisp#L40): the first one first; or :NOTHING: what it's for isn't shown; M: its units
- `(two-numbers s default)` function, [50](../../../../formats/vector/effects.lisp#L50)
- `(filter-in e m box)` function, [51](../../../../formats/vector/effects.lisp#L51)
- `(result-named s)` function, [62](../../../../formats/vector/effects.lisp#L62): nobody has these any more
- `(hangs-on-color-p chain name)` function, [64](../../../../formats/vector/effects.lisp#L64): does that color come from COLOR? That may tell which pages have been visited: 15.1. Whoever writes the drawing may say so itself
- `(primitive-stages e chain m fractions box)` function, [66](../../../../formats/vector/effects.lisp#L66)
