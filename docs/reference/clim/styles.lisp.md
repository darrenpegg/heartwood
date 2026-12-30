---
title: clim/styles.lisp
about: Line styles and text styles: chapters 10.3 and 11 of the CLIM 2 specification, from which this was written
kind: reference
package: CLIM
files: clim/styles.lisp
---

# clim/styles.lisp

Written by the system from the source; don't change it here.

Line styles and text styles: chapters 10.3 and 11 of the CLIM 2 specification, from which this was written

- `(line-style)` protocol class, exported, [5](../../../clim/styles.lisp#L5)
- `standard-line-style` class, exported, [6](../../../clim/styles.lisp#L6): of `line-style`; with unit, thickness, joint-shape, cap-shape, dashes
- `(one-of x l what)` function, [7](../../../clim/styles.lisp#L7)
- `(make-line-style &key (unit :normal) (thickness 1) (joint-shape :miter) (cap-shape :butt) dashes)` function, exported, [8](../../../clim/styles.lisp#L8)
- `+default-line-style+` variable, [12](../../../clim/styles.lisp#L12): at first `(make-line-style)`
- `(print-object (l standard-line-style) s)` method, standard, [13](../../../clim/styles.lisp#L13)
- `(make-contrasting-dash-patterns n &optional k)` function, exported, [14](../../../clim/styles.lisp#L14)
- `(text-style)` protocol class, exported, [16](../../../clim/styles.lisp#L16)
- `standard-text-style` class, exported, [17](../../../clim/styles.lisp#L17): of `text-style`; with family, face, size
- `device-font-text-style` class, [18](../../../clim/styles.lisp#L18): of `text-style`; with device, font
- `*text-styles*` variable, [19](../../../clim/styles.lisp#L19): at first `(make-hash-table :test 'equal)`. every one made: asking for the same gives the same
- `logical-sizes` constant, [20](../../../clim/styles.lisp#L20)
- `(make-text-style family face size)` function, exported, [21](../../../clim/styles.lisp#L21)
- `(make-device-font-text-style display-device device-font-name)` function, exported, [25](../../../clim/styles.lisp#L25)
- `*default-text-style*` variable, exported, [26](../../../clim/styles.lisp#L26): at first `(make-text-style :fix :roman :normal)`
- `*undefined-text-style*` variable, exported, [26](../../../clim/styles.lisp#L26): at first `*default-text-style*`
- `+no-text-style+` variable, [26](../../../clim/styles.lisp#L26): at first `(make-text-style nil nil nil)`
- `(text-style-components text-style)` generic function, exported, [27](../../../clim/styles.lisp#L27)
- `(print-object (x standard-text-style) s)` method, standard, [28](../../../clim/styles.lisp#L28)
- `(parse-text-style style-spec)` function, exported, [29](../../../clim/styles.lisp#L29)
- `(next-size size by)` function, [30](../../../clim/styles.lisp#L30)
- `(merged-size one two)` function, [31](../../../clim/styles.lisp#L31)
- `(merge-text-styles style1 style2)` generic function, exported, [32](../../../clim/styles.lisp#L32)
