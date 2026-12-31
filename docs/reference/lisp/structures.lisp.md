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
- `(inherited-accessor-p accessor include offset)` function, [8](../../../lisp/structures.lisp#L8): whether it's one of INCLUDE's own, or of what that includes
- `(structure-forms name options slots)` function, [11](../../../lisp/structures.lisp#L11)
- `(defstruct name-and-options &rest slots)` macro, standard, [57](../../../lisp/structures.lisp#L57)
- `layout` structure, [60](../../../lisp/structures.lisp#L60): with name, parent, slots, depth, extra, more
- `(copy-structure x)` function, standard, [61](../../../lisp/structures.lisp#L61)
- `(structure-type x)` function, [63](../../../lisp/structures.lisp#L63)
