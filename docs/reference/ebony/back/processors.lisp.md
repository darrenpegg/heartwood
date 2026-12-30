---
title: ebony/back/processors.lisp
about: Which processor code is made for.
kind: reference
package: EBONY
files: ebony/back/processors.lisp
---

# ebony/back/processors.lisp

Written by the system from the source; don't change it here.

Which processor code is made for. Each has the same operations under the same names; the generator calls whichever are there. arm64's are plain functions; the others wait on the names' property lists until they're put in their place.
So a world on one machine can build one for another

- `*operations*` parameter, [6](../../../../ebony/back/processors.lisp#L6)
- `(use-processor name)` function, [11](../../../../ebony/back/processors.lisp#L11)
