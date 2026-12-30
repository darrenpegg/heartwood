---
title: graphics/plain.lisp
about: The 2D layer's shapes drawn by the processor, where there's no graphics target, and to compare with one.
kind: reference
package: KERNEL
files: graphics/plain.lisp
---

# graphics/plain.lisp

Written by the system from the source; don't change it here.

The 2D layer's shapes drawn by the processor, where there's no graphics target, and to compare with one. The same as shaders/shapes.glisp does: change both. Boxes, characters and pictures in whole numbers, the rest in floats

- `(blend-pixel v i color a over)` function, [5](../../../graphics/plain.lisp#L5): A: how much of COLOR, of 65536
- `(overlap low high at)` function, [11](../../../graphics/plain.lisp#L11): of pixel AT with what's from LOW to HIGH, in 256ths
- `(plain-shape into batch at from over)` function, [12](../../../graphics/plain.lisp#L12)
- `(in-pixels n)` function, [31](../../../graphics/plain.lisp#L31)
- `(soft a)` function, [31](../../../graphics/plain.lisp#L31)
- `(far-from x y)` function, [31](../../../graphics/plain.lisp#L31)
- `(line-cover ax ay bx by wide round)` function, [32](../../../graphics/plain.lisp#L32)
- `(ellipse-cover ax ay bx by wide)` function, [37](../../../graphics/plain.lisp#L37)
- `(rounded-cover ax ay bx by wide round fade)` function, [42](../../../graphics/plain.lisp#L42)
- `(triangle-cover ax ay bx by cx cy inner)` function, [47](../../../graphics/plain.lisp#L47)
- `(plain-copy s x y width height to-x to-y)` function, [53](../../../graphics/plain.lisp#L53)
