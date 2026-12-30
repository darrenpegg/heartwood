---
title: lisp/format.lisp
about: FORMAT, after the standard, but for logical blocks.
kind: reference
package: KERNEL
files: lisp/format.lisp
---

# lisp/format.lisp

Written by the system from the source; don't change it here.

FORMAT, after the standard, but for logical blocks. A control string is taken apart once into a list: strings, and directives (character parameters colon at clauses)

- `*formats*` global, [5](../../../lisp/format.lisp#L5): at first `nil`. those taken apart already, by string: made when the world has started
- `directive` structure, [6](../../../lisp/format.lisp#L6): with char, parameters, colon, at, parts, end. PARTS: what's between ~{ and ~} and the like, a list for each clause. END: what closed it
- `(parse-format string)` function, [7](../../../lisp/format.lisp#L7)
- `(parsed-format string)` function, [33](../../../lisp/format.lisp#L33)
- `*format-arguments*` variable, [34](../../../lisp/format.lisp#L34): at first `nil`
- `*format-all*` variable, [34](../../../lisp/format.lisp#L34): at first `nil`
- `*format-outer*` variable, [34](../../../lisp/format.lisp#L34): at first `nil`
- `(format to control &rest arguments)` function, standard, [35](../../../lisp/format.lisp#L35)
- `(format-to s control arguments)` function, [37](../../../lisp/format.lisp#L37)
- `(format-next)` function, [38](../../../lisp/format.lisp#L38)
- `(format-items items s)` function, [39](../../../lisp/format.lisp#L39)
- `(pad-to text s width increment least char left)` function, [40](../../../lisp/format.lisp#L40)
- `(format-integer n s d base parameters)` function, [41](../../../lisp/format.lisp#L41)
- `*ones*` global, [48](../../../lisp/format.lisp#L48)
- `*tens*` global, [49](../../../lisp/format.lisp#L49)
- `*thousands*` global, [50](../../../lisp/format.lisp#L50)
- `(english n)` function, [51](../../../lisp/format.lisp#L51)
- `(ordinal n)` function, [55](../../../lisp/format.lisp#L55)
- `(roman n)` function, [57](../../../lisp/format.lisp#L57)
- `(fixed-string x after)` function, [58](../../../lisp/format.lisp#L58): a real number with AFTER digits after the point, or as many as it needs
- `(exponent-string x after)` function, [63](../../../lisp/format.lisp#L63)
- `(format-directive d s)` function, [67](../../../lisp/format.lisp#L67)
