---
title: lisp/types.lisp
about: Types: TYPEP, TYPE-OF, SUBTYPEP for what's simple, COERCE
kind: reference
package: KERNEL
files: lisp/types.lisp
---

# lisp/types.lisp

Written by the system from the source; don't change it here.

Types: TYPEP, TYPE-OF, SUBTYPEP for what's simple, COERCE

- `(define-type-tests &rest pairs)` macro, [5](../../../lisp/types.lisp#L5)
- `(symbol cons consp)` type tests, standard, [6](../../../lisp/types.lisp#L6)
- `(always x)` function, [9](../../../lisp/types.lisp#L9)
- `(never x)` function, [9](../../../lisp/types.lisp#L9)
- `(booleanp x)` function, [9](../../../lisp/types.lisp#L9)
- `(bitp x)` function, [9](../../../lisp/types.lisp#L9)
- `(naturalp x)` function, [9](../../../lisp/types.lisp#L9)
- `(sequencep x)` function, [9](../../../lisp/types.lisp#L9)
- `(simple-string-p x)` function, standard, [10](../../../lisp/types.lisp#L10)
- `(simple-array-p x)` function, [10](../../../lisp/types.lisp#L10)
- `(bit-vector-p x)` function, standard, [10](../../../lisp/types.lisp#L10)
- `(simple-bit-vector-p x)` function, standard, [10](../../../lisp/types.lisp#L10)
- `(compiled-function-p x)` function, standard, [11](../../../lisp/types.lisp#L11)
- `(typep x type &optional environment)` function, standard, [12](../../../lisp/types.lisp#L12)
- `(in-range-p x low high)` function, [23](../../../lisp/types.lisp#L23)
- `(type-of x)` function, standard, [24](../../../lisp/types.lisp#L24)
- `*type-parents*` global, [26](../../../lisp/types.lisp#L26)
- `(subtypep a b &optional environment)` function, standard, [27](../../../lisp/types.lisp#L27)
- `(coerce x type)` function, standard, [31](../../../lisp/types.lisp#L31)
