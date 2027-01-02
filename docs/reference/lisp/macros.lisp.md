---
title: lisp/macros.lisp
about: Common Lisp's macros that Ebony doesn't know itself
kind: reference
package: KERNEL
files: lisp/macros.lisp
---

# lisp/macros.lisp

Written by the system from the source; don't change it here.

Common Lisp's macros that Ebony doesn't know itself

- `(destructuring-bind arguments form &body body)` macro, standard, [5](../../../lisp/macros.lisp#L5)
- `(while test &body body)` macro, [8](../../../lisp/macros.lisp#L8): (not the standard's)
- `(defsetf name updater &rest more)` macro, standard, [9](../../../lisp/macros.lisp#L9)
- `(define-modify-macro name arguments function)` macro, standard, [20](../../../lisp/macros.lisp#L20)
- `(rotatef &rest places)` macro, standard, [23](../../../lisp/macros.lisp#L23)
- `(shiftf &rest places)` macro, standard, [30](../../../lisp/macros.lisp#L30)
- `(remf place key)` macro, standard, [34](../../../lisp/macros.lisp#L34)
- `(typecase key &rest clauses)` macro, standard, [35](../../../lisp/macros.lisp#L35)
- `(etypecase key &rest clauses)` macro, standard, [37](../../../lisp/macros.lisp#L37)
- `(ctypecase key &rest clauses)` macro, standard, [38](../../../lisp/macros.lisp#L38)
- `(ccase key &rest clauses)` macro, standard, [39](../../../lisp/macros.lisp#L39)
- `(check-type place type &optional string)` macro, standard, [40](../../../lisp/macros.lisp#L40)
- `(assert test &optional places (control "The assertion ~S failed") &rest arguments)` macro, standard, [41](../../../lisp/macros.lisp#L41)
- `(do-symbols (name &optional (package '*package*) result) &body body)` macro, standard, [42](../../../lisp/macros.lisp#L42)
- `(do-external-symbols (name &optional (package '*package*) result) &body body)` macro, standard, [43](../../../lisp/macros.lisp#L43)
- `(with-output-to-string (name &optional string) &body body)` macro, standard, [44](../../../lisp/macros.lisp#L44)
- `(with-input-from-string (name string &key (start 0) end index) &body body)` macro, standard, [45](../../../lisp/macros.lisp#L45)
- `(with-open-stream (name stream) &body body)` macro, standard, [46](../../../lisp/macros.lisp#L46)
- `(with-open-file (name &rest arguments) &body body)` macro, standard, [47](../../../lisp/macros.lisp#L47)
- `(with-standard-io-syntax &body body)` macro, standard, [48](../../../lisp/macros.lisp#L48)
- `(print-unreadable-object (object stream &key type identity) &body body)` macro, standard, [49](../../../lisp/macros.lisp#L49)
- `(progv names values &body body)` macro, standard, [51](../../../lisp/macros.lisp#L51)
- `(time form)` macro, standard, [52](../../../lisp/macros.lisp#L52)
- `(deftype name arguments &body body)` macro, standard, [53](../../../lisp/macros.lisp#L53)
- `(with-hash-table-iterator (name table) &body body)` macro, standard, [54](../../../lisp/macros.lisp#L54)
- `(defpackage name &rest options)` macro, standard, [56](../../../lisp/macros.lisp#L56)
- `(nth-value n form)` macro, standard, [57](../../../lisp/macros.lisp#L57)

conditions

- `(handler-bind bindings &body body)` macro, standard, [60](../../../lisp/macros.lisp#L60)
- `(handler-case form &rest clauses)` macro, standard, [62](../../../lisp/macros.lisp#L62)
- `(ignore-errors &body body)` macro, standard, [71](../../../lisp/macros.lisp#L71)
- `(restart-option key body)` function, [73](../../../lisp/macros.lisp#L73)
- `(restart-case form &rest clauses)` macro, standard, [74](../../../lisp/macros.lisp#L74)
- `(with-simple-restart (name control &rest arguments) &body body)` macro, standard, [82](../../../lisp/macros.lisp#L82)
- `(condition-slots name)` function, [84](../../../lisp/macros.lisp#L84)
- `(define-condition name parents slots &rest options)` macro, standard, [85](../../../lisp/macros.lisp#L85): its layout has its first parent's slots, then those only the others have, then its own. The others are kept as MORE-PARENTS
