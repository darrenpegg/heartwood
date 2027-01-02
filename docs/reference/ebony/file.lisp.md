---
title: ebony/file.lisp
about: Top-level forms, of a file or typed: what each defines is noted for the compiler, and goes to SINK, a function of what it is, its name and its code or value: :function name code, :macro name code, :value name value (a variable's), :first-value name value (if it has none yet), :special name, :constant name value, :global name, :property name (key .
kind: reference
package: EBONY
files: ebony/file.lisp
---

# ebony/file.lisp

Written by the system from the source; don't change it here.

Top-level forms, of a file or typed: what each defines is noted for the compiler, and goes to SINK, a function of what it is, its name and its code or value:
:function name code, :macro name code, :value name value (a variable's), :first-value name value (if it has none yet), :special name, :constant name value, :global name, :property name (key . value), :do nil code

- `(slots-of-layout l)` function, [10](../../../ebony/file.lisp#L10)
- `(parent-of-layout l)` function, [11](../../../ebony/file.lisp#L11)
- `(name-of-layout l)` function, [12](../../../ebony/file.lisp#L12)
- `(depth-of-layout l)` function, [13](../../../ebony/file.lisp#L13)
- `(layout-object-p x)` function, [14](../../../ebony/file.lisp#L14)
- `(define-layout name include slots)` function, [15](../../../ebony/file.lisp#L15): the one there is, if it's the same again
- `(layout-for name)` function, [19](../../../ebony/file.lisp#L19)

Common Lisp's functions and macros are everybody's: a package that uses COMMON-LISP and gives one of them a definition of its own, often by a structure's slot (MACRO with a FUNCTION in it is enough), would change it for all. So that's an error, unless it's the system's own sources. One that wasn't there, as rare ones may be missing, can be added, and defined again by the package that added it

- `(refuse-replacing name)` function, [22](../../../ebony/file.lisp#L22)
- `(compile-lambda name lambda)` function, [29](../../../ebony/file.lisp#L29): (arguments . body) to CODE. An error if it can't be done
- `(evaluate form)` function, [31](../../../ebony/file.lisp#L31): by the Lisp we run in
- `(plain-value-p form)` function, [32](../../../ebony/file.lisp#L32): is it known already? then its value too
- `(note-optimize d)` function, [36](../../../ebony/file.lisp#L36): (DEBUG 2) or more keeps every variable for the debugger; less, or (SPEED 2) or more without a word of DEBUG, lets the code be fast
- `(note-special name)` function, [41](../../../ebony/file.lisp#L41)
- `(process form sink)` function, [42](../../../ebony/file.lisp#L42)

the same forms inside others, where they're done as the code around them runs. That a name is special, or a structure, is known from here on, as it's compiled

- `(split-head body)` function, [76](../../../ebony/file.lisp#L76): a body's string and declarations, and what's after them
- `(defun form)` rewrite, standard, [78](../../../ebony/file.lisp#L78)
- `(put-now name key value)` function, [82](../../../ebony/file.lisp#L82)
- `(defmacro form)` rewrite, standard, [83](../../../ebony/file.lisp#L83)
- `(define-setf-expander form)` rewrite, standard, [84](../../../ebony/file.lisp#L84)
- `(define-symbol-macro form)` rewrite, standard, [85](../../../ebony/file.lisp#L85)
- `(define-layout form)` rewrite, [86](../../../ebony/file.lisp#L86)
- `(define-structure-maker form)` rewrite, [87](../../../ebony/file.lisp#L87)
- `(define-slot-place form)` rewrite, [88](../../../ebony/file.lisp#L88)
- `(defvar form)` rewrite, standard, [89](../../../ebony/file.lisp#L89)
- `(defparameter form)` rewrite, standard, [90](../../../ebony/file.lisp#L90)
- `(in-package form)` rewrite, standard, [91](../../../ebony/file.lisp#L91)
- `(declaim form)` rewrite, standard, [92](../../../ebony/file.lisp#L92)
