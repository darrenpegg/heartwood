---
title: lisp/evaluate.lisp
about: EVAL, COMPILE and LOAD: every function is compiled, by Ebony; only the plainest forms are done without
kind: reference
package: KERNEL
files: lisp/evaluate.lisp
---

# lisp/evaluate.lisp

Written by the system from the source; don't change it here.

EVAL, COMPILE and LOAD: every function is compiled, by Ebony; only the plainest forms are done without

- `(function-of-code c)` function, [5](../../../lisp/evaluate.lisp#L5): Ebony's result, put where it can run
- `(installed-code c)` function, [7](../../../lisp/evaluate.lisp#L7)
- `(function-of lambda)` function, [16](../../../lisp/evaluate.lisp#L16)
- `(function-of-1 lambda)` function, [17](../../../lisp/evaluate.lisp#L17)
- `(evaluate-now form)` function, [18](../../../lisp/evaluate.lisp#L18)
- `(evaluate-whole form)` function, [26](../../../lisp/evaluate.lisp#L26)
- `(plain-form-p x)` function, [28](../../../lisp/evaluate.lisp#L28)
- `(defining-p form)` function, [29](../../../lisp/evaluate.lisp#L29)
- `(eval form)` function, standard, [30](../../../lisp/evaluate.lisp#L30)
- `(define-now kind name what)` function, [31](../../../lisp/evaluate.lisp#L31)
- `(compile name &optional (lambda nil came))` function, standard, [36](../../../lisp/evaluate.lisp#L36)
- `(macro-function name &optional e)` function, standard, [37](../../../lisp/evaluate.lisp#L37)
- `(setf (macro-function name) f)` function, [37](../../../lisp/evaluate.lisp#L37)
- `(special-operator-p name)` function, standard, [38](../../../lisp/evaluate.lisp#L38)
- `(constantp x &optional e)` function, standard, [38](../../../lisp/evaluate.lisp#L38)
- `(macroexpand-1 form &optional e)` function, standard, [39](../../../lisp/evaluate.lisp#L39)
- `(macroexpand form &optional e)` function, standard, [40](../../../lisp/evaluate.lisp#L40)
- `(proclaim d)` function, standard, [41](../../../lisp/evaluate.lisp#L41)
- `*load-verbose*` variable, standard, [42](../../../lisp/evaluate.lisp#L42): at first `nil`
- `*load-print*` variable, standard, [42](../../../lisp/evaluate.lisp#L42): at first `nil`
- `*load-pathname*` variable, standard, [42](../../../lisp/evaluate.lisp#L42): at first `nil`
- `*load-truename*` variable, standard, [42](../../../lisp/evaluate.lisp#L42): at first `nil`
- `*compile-file-pathname*` variable, standard, [42](../../../lisp/evaluate.lisp#L42): at first `nil`
- `(load name &key (verbose *load-verbose*) print (if-does-not-exist t))` function, standard, [43](../../../lisp/evaluate.lisp#L43)
- `*modules*` variable, standard, [47](../../../lisp/evaluate.lisp#L47): at first `nil`
- `(provide n)` function, standard, [47](../../../lisp/evaluate.lisp#L47)
- `(require n &optional paths)` function, standard, [47](../../../lisp/evaluate.lisp#L47)
- `(call-timed thunk)` function, [48](../../../lisp/evaluate.lisp#L48)
- `internal-time-units-per-second` constant, standard, [49](../../../lisp/evaluate.lisp#L49): at first `1000000`
- `(get-internal-real-time)` function, standard, [49](../../../lisp/evaluate.lisp#L49)
- `(get-internal-run-time)` function, standard, [49](../../../lisp/evaluate.lisp#L49)
- `(get-universal-time)` function, standard, [49](../../../lisp/evaluate.lisp#L49)
- `(zone-here)` function, [50](../../../lisp/evaluate.lisp#L50): hours west of Greenwich, as they are now: summer time counts as a zone of its own
- `(decode-universal-time u &optional (zone (zone-here)))` function, standard, [51](../../../lisp/evaluate.lisp#L51)
- `(get-decoded-time)` function, standard, [52](../../../lisp/evaluate.lisp#L52)
- `(encode-universal-time sec min hour day month year &optional (zone (zone-here)))` function, standard, [53](../../../lisp/evaluate.lisp#L53): the same way back: years begin in March, eras are 400 years
- `(ask-words yes no text)` function, [56](../../../lisp/evaluate.lisp#L56)
- `(y-or-n-p &optional control &rest args)` function, standard, [57](../../../lisp/evaluate.lisp#L57)
- `(yes-or-no-p &optional control &rest args)` function, standard, [58](../../../lisp/evaluate.lisp#L58)
- `(disassemble f)` function, standard, [59](../../../lisp/evaluate.lisp#L59)
- `*documenter*` global, [60](../../../lisp/evaluate.lisp#L60): at first `nil`. a function of a symbol and a type: what the pages say of it (tools/pages/library.lisp)
- `(documentation x type)` function, standard, [61](../../../lisp/evaluate.lisp#L61)
- `(apropos-list string &optional package)` function, standard, [62](../../../lisp/evaluate.lisp#L62)
- `(apropos string &optional package)` function, standard, [64](../../../lisp/evaluate.lisp#L64)
- `(lisp-implementation-type)` function, standard, [65](../../../lisp/evaluate.lisp#L65)
- `(lisp-implementation-version)` function, standard, [65](../../../lisp/evaluate.lisp#L65)
- `(identity-of x)` function, [65](../../../lisp/evaluate.lisp#L65)
- `(not-yet what)` function, [65](../../../lisp/evaluate.lisp#L65)
