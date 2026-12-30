---
title: clim/inks.lisp
about: Inks: chapter 13 of the CLIM 2 specification, and compositing from chapter 14, from which this was written.
kind: reference
package: CLIM
files: clim/inks.lisp
---

# clim/inks.lisp

Written by the system from the source; don't change it here.

Inks: chapter 13 of the CLIM 2 specification, and compositing from chapter 14, from which this was written. The named colors' values are the X Window System's (rgb.txt).
An ink that's the same everywhere comes down to a color and how much it covers. A flipping ink turns every pixel over, which changes black and white into each other exactly, and any two colors that make white together

- `(color design)` protocol class, exported, [6](../../../clim/inks.lisp#L6)
- `standard-color` class, [7](../../../clim/inks.lisp#L7): of `color`; with red, green, blue, bits. BITS: #xRRGGBB
- `standard-opacity` class, [8](../../../clim/inks.lisp#L8): of `opacity`; with value
- `indirect-ink` class, [9](../../../clim/inks.lisp#L9): of `design`; with name
- `flipping-ink` class, [10](../../../clim/inks.lisp#L10): of `design`; with design1, design2
- `faded-ink` class, [11](../../../clim/inks.lisp#L11): of `design`; with ink, value. INK, covering only VALUE of what it would
- `layered-ink` class, [12](../../../clim/inks.lisp#L12): of `design`; with over, under
- `inked-region` class, [13](../../../clim/inks.lisp#L13): of `design`; with ink, region. only there
- `layered-design` class, [14](../../../clim/inks.lisp#L14): of `design`; with over, under
- `+foreground-ink+` variable, exported, [15](../../../clim/inks.lisp#L15)
- `+background-ink+` variable, exported, [15](../../../clim/inks.lisp#L15)
- `(part-of-one x)` function, [17](../../../clim/inks.lisp#L17)
- `(make-rgb-color red green blue)` function, exported, [18](../../../clim/inks.lisp#L18)
- `(color-of-bits bits)` function, [20](../../../clim/inks.lisp#L20)
- `(make-gray-color luminance)` function, exported, [21](../../../clim/inks.lisp#L21)
- `(color-rgb color)` generic function, exported, [22](../../../clim/inks.lisp#L22)
- `(make-ihs-color intensity hue saturation)` function, exported, [24](../../../clim/inks.lisp#L24)
- `(color-ihs color)` generic function, exported, [27](../../../clim/inks.lisp#L27)
- `(print-object (c standard-color) s)` method, standard, [32](../../../clim/inks.lisp#L32)
- `(print-object (i indirect-ink) s)` method, standard, [32](../../../clim/inks.lisp#L32)
- `(define-colors &rest l)` macro, [33](../../../clim/inks.lisp#L33)
- `(+alice-blue+ +antique-white+ #xFAEBD7)` colors, exported, [34](../../../clim/inks.lisp#L34)
- `(make-opacity value)` function, exported, [54](../../../clim/inks.lisp#L54)
- `(opacity-value (r everywhere-region))` method, exported, [55](../../../clim/inks.lisp#L55)
- `(opacity-value (r nowhere-region))` method, exported, [55](../../../clim/inks.lisp#L55)
- `(make-flipping-ink design1 design2)` function, exported, [56](../../../clim/inks.lisp#L56)
- `+flipping-ink+` variable, exported, [57](../../../clim/inks.lisp#L57)
- `(one-or-all all n k what)` function, [58](../../../clim/inks.lisp#L58)
- `(make-contrasting-inks n &optional k)` function, exported, [59](../../../clim/inks.lisp#L59)

## One over another, one in another

- `(compose-over design1 design2)` generic function, exported, [62](../../../clim/inks.lisp#L62)
- `(bounded-p design)` generic function, [64](../../../clim/inks.lisp#L64)
- `(faded ink value)` function, [65](../../../clim/inks.lisp#L65)
- `(how-opaque mask)` function, [66](../../../clim/inks.lisp#L66)
- `(compose-in ink mask)` generic function, exported, [67](../../../clim/inks.lisp#L67)
- `(compose-out ink mask)` generic function, exported, [68](../../../clim/inks.lisp#L68)
- `(inked ink region)` function, [69](../../../clim/inks.lisp#L69)
- `(transform-region (m transformation) (d design))` method, exported, [70](../../../clim/inks.lisp#L70)
- `(transform-region (m transformation) (d inked-region))` method, exported, [71](../../../clim/inks.lisp#L71)
- `(transform-region (m transformation) (d layered-design))` method, exported, [72](../../../clim/inks.lisp#L72)
- `(ink-parts ink foreground background)` function, [74](../../../clim/inks.lisp#L74): red, green, blue, and how much it covers, for one that's the same everywhere
- `(ink-bits ink foreground background)` function, [84](../../../clim/inks.lisp#L84): for the 2D layer: #xRRGGBB with how much shows through above; NIL to turn over; :NONE
