---
title: clim/transformations.lisp
about: Affine transformations: chapter 5 of the CLIM 2 specification (McKay, York and others), from which this was written
kind: reference
package: CLIM
files: clim/transformations.lisp
---

# clim/transformations.lisp

Written by the system from the source; don't change it here.

Affine transformations: chapter 5 of the CLIM 2 specification (McKay, York and others), from which this was written

- `(define-protocol-class name parents &optional predicate slots)` macro, [5](../../../clim/transformations.lisp#L5): what the specification calls one, and the function that asks for it
- `(coordinate-of x)` function, [7](../../../clim/transformations.lisp#L7): whole numbers stay as they are
- `(coordinate)` type, exported, [8](../../../clim/transformations.lisp#L8)
- `(transformation)` protocol class, exported, [10](../../../clim/transformations.lisp#L10)
- `standard-transformation` class, [11](../../../clim/transformations.lisp#L11): of `transformation`; with mxx, mxy, myx, myy, tx, ty, inverse
- `(print-object (m standard-transformation) stream)` method, standard, [12](../../../clim/transformations.lisp#L12)
- `(transformation-error error)` condition, exported, [13](../../../clim/transformations.lisp#L13)
- `(transformation-underspecified transformation-error)` condition, exported, [14](../../../clim/transformations.lisp#L14)
- `(reflection-underspecified transformation-error)` condition, exported, [15](../../../clim/transformations.lisp#L15)
- `(singular-transformation transformation-error)` condition, exported, [16](../../../clim/transformations.lisp#L16)
- `(make-transformation mxx mxy myx myy tx ty)` function, exported, [18](../../../clim/transformations.lisp#L18)
- `+identity-transformation+` variable, exported, [20](../../../clim/transformations.lisp#L20): at first `(make-transformation 1 0 0 1 0 0)`
- `(make-translation-transformation translation-x translation-y)` function, exported, [21](../../../clim/transformations.lisp#L21)
- `(about mxx mxy myx myy x y)` function, [22](../../../clim/transformations.lisp#L22): with (X, Y) staying where it is
- `(make-rotation-transformation* angle &optional (origin-x 0) (origin-y 0))` function, exported, [23](../../../clim/transformations.lisp#L23)
- `(make-rotation-transformation angle &optional origin)` function, exported, [24](../../../clim/transformations.lisp#L24)
- `(make-scaling-transformation* scale-x scale-y &optional (origin-x 0) (origin-y 0))` function, exported, [25](../../../clim/transformations.lisp#L25)
- `(make-scaling-transformation scale-x scale-y &optional origin)` function, exported, [26](../../../clim/transformations.lisp#L26)
- `(make-reflection-transformation* x1 y1 x2 y2)` function, exported, [27](../../../clim/transformations.lisp#L27)
- `(make-reflection-transformation point1 point2)` function, exported, [31](../../../clim/transformations.lisp#L31)
- `(make-3-point-transformation* x1 y1 x2 y2 x3 y3 x1-image y1-image x2-image y2-image x3-image y3-image)` function, exported, [32](../../../clim/transformations.lisp#L32)
- `(make-3-point-transformation point-1 point-2 point-3 point-1-image point-2-image point-3-image)` function, exported, [37](../../../clim/transformations.lisp#L37)

## What kind it is. Nearly the same is the same: what rounding does isn't looked at

- `(near-p a b)` function, [41](../../../clim/transformations.lisp#L41)
- `(with-matrix (m &rest names) &body body)` macro, [42](../../../clim/transformations.lisp#L42)
- `(transformation-equal transformation1 transformation2)` generic function, exported, [43](../../../clim/transformations.lisp#L43)
- `(identity-transformation-p transformation)` generic function, exported, [45](../../../clim/transformations.lisp#L45)
- `(invertible-transformation-p transformation)` generic function, exported, [46](../../../clim/transformations.lisp#L46)
- `(translation-transformation-p transformation)` generic function, exported, [47](../../../clim/transformations.lisp#L47)
- `(reflection-transformation-p transformation)` generic function, exported, [48](../../../clim/transformations.lisp#L48)
- `(rigid-transformation-p transformation)` generic function, exported, [49](../../../clim/transformations.lisp#L49)
- `(scaling-transformation-p transformation)` generic function, exported, [50](../../../clim/transformations.lisp#L50)
- `(even-scaling-transformation-p transformation)` generic function, exported, [51](../../../clim/transformations.lisp#L51)
- `(rectilinear-transformation-p transformation)` generic function, exported, [52](../../../clim/transformations.lisp#L52)

## Putting them together, and the other way round

- `(compose-transformations transformation1 transformation2)` generic function, exported, [55](../../../clim/transformations.lisp#L55): first the second, then the first
- `(invert-transformation transformation)` generic function, exported, [59](../../../clim/transformations.lisp#L59)
- `(compose-translation-with-transformation transformation dx dy)` function, exported, [67](../../../clim/transformations.lisp#L67)
- `(compose-scaling-with-transformation transformation sx sy &optional origin)` function, exported, [68](../../../clim/transformations.lisp#L68)
- `(compose-rotation-with-transformation transformation angle &optional origin)` function, exported, [69](../../../clim/transformations.lisp#L69)
- `(compose-transformation-with-translation transformation dx dy)` function, exported, [70](../../../clim/transformations.lisp#L70)
- `(compose-transformation-with-scaling transformation sx sy &optional origin)` function, exported, [71](../../../clim/transformations.lisp#L71)
- `(compose-transformation-with-rotation transformation angle &optional origin)` function, exported, [72](../../../clim/transformations.lisp#L72)

## Applying them

- `(transform-region transformation region)` generic function, exported, [75](../../../clim/transformations.lisp#L75)
- `(untransform-region transformation region)` generic function, exported, [76](../../../clim/transformations.lisp#L76)
- `(transform-position transformation x y)` generic function, exported, [77](../../../clim/transformations.lisp#L77)
- `(untransform-position transformation x y)` generic function, exported, [78](../../../clim/transformations.lisp#L78)
- `(transform-distance transformation dx dy)` generic function, exported, [79](../../../clim/transformations.lisp#L79)
- `(untransform-distance transformation dx dy)` generic function, exported, [80](../../../clim/transformations.lisp#L80)
- `(transform-rectangle* transformation x1 y1 x2 y2)` generic function, exported, [81](../../../clim/transformations.lisp#L81)
- `(untransform-rectangle* transformation x1 y1 x2 y2)` generic function, exported, [85](../../../clim/transformations.lisp#L85)
