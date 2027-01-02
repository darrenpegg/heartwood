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
- `(for-ourselves thunk)` function, [7](../../../../ebony/back/run.lisp#L7): what's made up here mustn't show in the names of what's built
- `(generate-none function)` function, [13](../../../../ebony/back/run.lisp#L13)
- `activation` structure, [14](../../../../ebony/back/run.lisp#L14): with values, arguments, free, came. CAME: the values of the last call, or what was thrown
- `(make-ready function)` function, [16](../../../../ebony/back/run.lisp#L16): a number for each value, once. Gives how many
- `(interpreted function free)` function, [26](../../../../ebony/back/run.lisp#L26)
- `(run-function function free arguments)` function, [27](../../../../ebony/back/run.lisp#L27): gives a list of its values
- `(step-value s)` macro, [32](../../../../ebony/back/run.lisp#L32)
- `(values-of a steps)` function, [33](../../../../ebony/back/run.lisp#L33)
- `(take-edge a from to)` function, [34](../../../../ebony/back/run.lisp#L34)
- `(do-call-of op data given)` function, [38](../../../../ebony/back/run.lisp#L38): all the values, in a list
- `(give-values a step values)` function, [41](../../../../ebony/back/run.lisp#L41)
- `(run-step function a s)` function, [44](../../../../ebony/back/run.lisp#L44)
- `(run-from function a block steps)` function, [74](../../../../ebony/back/run.lisp#L74): from there on. Gives :DONE and the function's values; or how many bindings and catches to leave, and the block and the steps to go on with
- `(define-doers &rest list)` macro, [109](../../../../ebony/back/run.lisp#L109)
- `(car cdr (x) (cdr x))` doers, standard, [110](../../../../ebony/back/run.lisp#L110)
