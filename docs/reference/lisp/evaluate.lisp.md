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
- `(plain-form-p x)` function, [25](../../../lisp/evaluate.lisp#L25)
- `(defining-p form)` function, [26](../../../lisp/evaluate.lisp#L26)
- `(eval form)` function, standard, [27](../../../lisp/evaluate.lisp#L27)
- `(define-now kind name what)` function, [28](../../../lisp/evaluate.lisp#L28)
- `(compile name &optional (lambda nil came))` function, standard, [33](../../../lisp/evaluate.lisp#L33)
- `(macro-function name &optional e)` function, standard, [34](../../../lisp/evaluate.lisp#L34)
- `(setf (macro-function name) f)` function, [34](../../../lisp/evaluate.lisp#L34)
- `(special-operator-p name)` function, standard, [35](../../../lisp/evaluate.lisp#L35)
- `(constantp x &optional e)` function, standard, [35](../../../lisp/evaluate.lisp#L35)
- `(macroexpand-1 form &optional e)` function, standard, [36](../../../lisp/evaluate.lisp#L36)
- `(macroexpand form &optional e)` function, standard, [37](../../../lisp/evaluate.lisp#L37)
- `(proclaim d)` function, standard, [38](../../../lisp/evaluate.lisp#L38)
- `*load-verbose*` variable, standard, [39](../../../lisp/evaluate.lisp#L39): at first `nil`
- `*load-print*` variable, standard, [39](../../../lisp/evaluate.lisp#L39): at first `nil`
- `*load-pathname*` variable, standard, [39](../../../lisp/evaluate.lisp#L39): at first `nil`
- `*load-truename*` variable, standard, [39](../../../lisp/evaluate.lisp#L39): at first `nil`
- `*compile-file-pathname*` variable, standard, [39](../../../lisp/evaluate.lisp#L39): at first `nil`
- `(load name &key (verbose *load-verbose*) print (if-does-not-exist t))` function, standard, [40](../../../lisp/evaluate.lisp#L40)
- `*modules*` variable, standard, [44](../../../lisp/evaluate.lisp#L44): at first `nil`
- `(provide n)` function, standard, [44](../../../lisp/evaluate.lisp#L44)
- `(require n &optional paths)` function, standard, [44](../../../lisp/evaluate.lisp#L44)
- `(call-timed thunk)` function, [45](../../../lisp/evaluate.lisp#L45)
- `internal-time-units-per-second` constant, standard, [46](../../../lisp/evaluate.lisp#L46): at first `1000000`
- `(get-internal-real-time)` function, standard, [46](../../../lisp/evaluate.lisp#L46)
- `(get-internal-run-time)` function, standard, [46](../../../lisp/evaluate.lisp#L46)
- `(get-universal-time)` function, standard, [46](../../../lisp/evaluate.lisp#L46)
- `(zone-here)` function, [47](../../../lisp/evaluate.lisp#L47): hours west of Greenwich, as they are now: summer time counts as a zone of its own
- `(decode-universal-time u &optional (zone (zone-here)))` function, standard, [48](../../../lisp/evaluate.lisp#L48)
- `(get-decoded-time)` function, standard, [49](../../../lisp/evaluate.lisp#L49)
- `(encode-universal-time sec min hour day month year &optional (zone (zone-here)))` function, standard, [50](../../../lisp/evaluate.lisp#L50): the same way back: years begin in March, eras are 400 years
- `(ask-words yes no text)` function, [53](../../../lisp/evaluate.lisp#L53)
- `(y-or-n-p &optional control &rest args)` function, standard, [54](../../../lisp/evaluate.lisp#L54)
- `(yes-or-no-p &optional control &rest args)` function, standard, [55](../../../lisp/evaluate.lisp#L55)
- `(disassemble f)` function, standard, [56](../../../lisp/evaluate.lisp#L56)
- `*documenter*` global, [57](../../../lisp/evaluate.lisp#L57): at first `nil`. a function of a symbol and a type: what the pages say of it (tools/pages/library.lisp)
- `(documentation x type)` function, standard, [58](../../../lisp/evaluate.lisp#L58)
- `(apropos-list string &optional package)` function, standard, [59](../../../lisp/evaluate.lisp#L59)
- `(apropos string &optional package)` function, standard, [61](../../../lisp/evaluate.lisp#L61)
- `(lisp-implementation-type)` function, standard, [62](../../../lisp/evaluate.lisp#L62)
- `(lisp-implementation-version)` function, standard, [62](../../../lisp/evaluate.lisp#L62)
- `(identity-of x)` function, [62](../../../lisp/evaluate.lisp#L62)
- `(not-yet what)` function, [62](../../../lisp/evaluate.lisp#L62)
