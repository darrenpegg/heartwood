---
title: lisp/structures.lisp
about: DEFSTRUCT, after the standard: :CONC-NAME :CONSTRUCTOR :COPIER :PREDICATE :INCLUDE :PRINT-FUNCTION
kind: reference
package: KERNEL
files: lisp/structures.lisp
---

# lisp/structures.lisp

Written by the system from the source; don't change it here.

DEFSTRUCT, after the standard: :CONC-NAME :CONSTRUCTOR :COPIER :PREDICATE :INCLUDE :PRINT-FUNCTION

- `(joined-name &rest parts)` function, [6](../../../lisp/structures.lisp#L6)
- `(slot-parts slot)` function, [7](../../../lisp/structures.lisp#L7): (name default)
- `(structure-forms name options slots)` function, [8](../../../lisp/structures.lisp#L8)
- `(defstruct name-and-options &rest slots)` macro, standard, [53](../../../lisp/structures.lisp#L53)
- `layout` structure, [56](../../../lisp/structures.lisp#L56): with name, parent, slots, depth, extra, more
- `(copy-structure x)` function, standard, [57](../../../lisp/structures.lisp#L57)
- `(structure-type x)` function, [59](../../../lisp/structures.lisp#L59)
