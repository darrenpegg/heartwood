---
title: ebony/back/run.lisp
about: The third back end: none.
kind: reference
package: EBONY
files: ebony/back/run.lisp
---

# ebony/back/run.lisp

Written by the system from the source; don't change it here.

The third back end: none. A function's steps are done one after another as they are, for a world with no compiler for the machine it's on: what's typed, and macros while a world is built.
What's inside a CATCH, a protection or a special binding is run by a call of RUN-FROM of its own, which gives back where to go on when that's closed

- `*own-back-end*` variable, [6](../../../../ebony/back/run.lisp#L6): at first `:machine`. what this world's own functions are made by: a world in C has :NONE. BUILD-WORLD says
- `(for-ourselves thunk)` function, [7](../../../../ebony/back/run.lisp#L7)
- `(generate-none function)` function, [11](../../../../ebony/back/run.lisp#L11)
- `activation` structure, [12](../../../../ebony/back/run.lisp#L12): with values, arguments, free, came. CAME: the values of the last call, or what was thrown
- `(make-ready function)` function, [14](../../../../ebony/back/run.lisp#L14): a number for each value, once. Gives how many
- `(interpreted function free)` function, [24](../../../../ebony/back/run.lisp#L24)
- `(run-function function free arguments)` function, [25](../../../../ebony/back/run.lisp#L25): gives a list of its values
- `(step-value s)` macro, [30](../../../../ebony/back/run.lisp#L30)
- `(values-of a steps)` function, [31](../../../../ebony/back/run.lisp#L31)
- `(take-edge a from to)` function, [32](../../../../ebony/back/run.lisp#L32)
- `(do-call-of op data given)` function, [36](../../../../ebony/back/run.lisp#L36): all the values, in a list
- `(give-values a step values)` function, [39](../../../../ebony/back/run.lisp#L39)
- `(run-step function a s)` function, [42](../../../../ebony/back/run.lisp#L42)
- `(run-from function a block steps)` function, [72](../../../../ebony/back/run.lisp#L72): from there on. Gives :DONE and the function's values; or how many bindings and catches to leave, and the block and the steps to go on with
- `(define-doers &rest list)` macro, [107](../../../../ebony/back/run.lisp#L107)
- `(car cdr (x) (cdr x))` doers, standard, [108](../../../../ebony/back/run.lisp#L108)
