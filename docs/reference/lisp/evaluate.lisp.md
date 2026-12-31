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
- `*code-arena*` variable, [7](../../../lisp/evaluate.lisp#L7): at first `nil`. the number of the one that code goes into: see WITH-CODE-ARENA
- `most-retired` constant, [8](../../../lisp/evaluate.lisp#L8): at first `67108864`. so many bytes of code that may be free: then a GC of everything finds out
- `(make-code-arena)` function, [9](../../../lisp/evaluate.lisp#L9): a place of its own for compiled code, to be flushed all at once. It's a number
- `(flush-code-arena arena &optional done)` function, [10](../../../lisp/evaluate.lisp#L10): what was compiled into it isn't wanted any more: gives how many bytes that was. It may be used again, unless it's DONE. A function of it that's still running, or that something still has, goes on working: its memory's only taken again once a GC of everything finds none
- `(with-code-arena (&optional arena) &body body)` macro, [12](../../../lisp/evaluate.lisp#L12): what's compiled in BODY, by this process, goes into ARENA; or, if there's none, into a new one that's flushed at the end
- `(code-room)` function, [14](../../../lisp/evaluate.lisp#L14): how many bytes compiled code takes, but for the world's own
- `(installed-code c)` function, [15](../../../lisp/evaluate.lisp#L15)
- `(function-of lambda)` function, [27](../../../lisp/evaluate.lisp#L27)
- `(function-of-1 lambda)` function, [28](../../../lisp/evaluate.lisp#L28)
- `(evaluate-now form)` function, [29](../../../lisp/evaluate.lisp#L29)
- `(evaluate-whole form)` function, [37](../../../lisp/evaluate.lisp#L37)
- `(plain-form-p x)` function, [39](../../../lisp/evaluate.lisp#L39)
- `(defining-p form)` function, [40](../../../lisp/evaluate.lisp#L40)
- `(eval form)` function, standard, [41](../../../lisp/evaluate.lisp#L41)
- `(define-now kind name what)` function, [42](../../../lisp/evaluate.lisp#L42)
- `(compile name &optional (lambda nil came))` function, standard, [47](../../../lisp/evaluate.lisp#L47)
- `(macro-function name &optional e)` function, standard, [48](../../../lisp/evaluate.lisp#L48)
- `(setf (macro-function name) f)` function, [48](../../../lisp/evaluate.lisp#L48)
- `(special-operator-p name)` function, standard, [49](../../../lisp/evaluate.lisp#L49)
- `(constantp x &optional e)` function, standard, [49](../../../lisp/evaluate.lisp#L49)
- `(macroexpand-1 form &optional e)` function, standard, [50](../../../lisp/evaluate.lisp#L50)
- `(macroexpand form &optional e)` function, standard, [51](../../../lisp/evaluate.lisp#L51)
- `(proclaim d)` function, standard, [52](../../../lisp/evaluate.lisp#L52)
- `*load-verbose*` variable, standard, [53](../../../lisp/evaluate.lisp#L53): at first `nil`
- `*load-print*` variable, standard, [53](../../../lisp/evaluate.lisp#L53): at first `nil`
- `*load-pathname*` variable, standard, [53](../../../lisp/evaluate.lisp#L53): at first `nil`
- `*load-truename*` variable, standard, [53](../../../lisp/evaluate.lisp#L53): at first `nil`
- `*compile-file-pathname*` variable, standard, [53](../../../lisp/evaluate.lisp#L53): at first `nil`
- `(load name &key (verbose *load-verbose*) print (if-does-not-exist t))` function, standard, [54](../../../lisp/evaluate.lisp#L54)
- `*modules*` variable, standard, [58](../../../lisp/evaluate.lisp#L58): at first `nil`
- `(provide n)` function, standard, [58](../../../lisp/evaluate.lisp#L58)
- `(require n &optional paths)` function, standard, [58](../../../lisp/evaluate.lisp#L58)
- `(call-timed thunk)` function, [59](../../../lisp/evaluate.lisp#L59)
- `internal-time-units-per-second` constant, standard, [60](../../../lisp/evaluate.lisp#L60): at first `1000000`
- `(get-internal-real-time)` function, standard, [60](../../../lisp/evaluate.lisp#L60)
- `(get-internal-run-time)` function, standard, [60](../../../lisp/evaluate.lisp#L60)
- `(get-universal-time)` function, standard, [60](../../../lisp/evaluate.lisp#L60)
- `(zone-here)` function, [61](../../../lisp/evaluate.lisp#L61): hours west of Greenwich, as they are now: summer time counts as a zone of its own
- `(decode-universal-time u &optional (zone (zone-here)))` function, standard, [62](../../../lisp/evaluate.lisp#L62)
- `(get-decoded-time)` function, standard, [63](../../../lisp/evaluate.lisp#L63)
- `(encode-universal-time sec min hour day month year &optional (zone (zone-here)))` function, standard, [64](../../../lisp/evaluate.lisp#L64): the same way back: years begin in March, eras are 400 years
- `(ask-words yes no text)` function, [67](../../../lisp/evaluate.lisp#L67)
- `(y-or-n-p &optional control &rest args)` function, standard, [68](../../../lisp/evaluate.lisp#L68)
- `(yes-or-no-p &optional control &rest args)` function, standard, [69](../../../lisp/evaluate.lisp#L69)
- `(disassemble f)` function, standard, [70](../../../lisp/evaluate.lisp#L70)
- `*documenter*` global, [71](../../../lisp/evaluate.lisp#L71): at first `nil`. a function of a symbol and a type: what the pages say of it (tools/pages/library.lisp)
- `(documentation x type)` function, standard, [72](../../../lisp/evaluate.lisp#L72)
- `(apropos-list string &optional package)` function, standard, [73](../../../lisp/evaluate.lisp#L73)
- `(apropos string &optional package)` function, standard, [75](../../../lisp/evaluate.lisp#L75)
- `(lisp-implementation-type)` function, standard, [76](../../../lisp/evaluate.lisp#L76)
- `(lisp-implementation-version)` function, standard, [76](../../../lisp/evaluate.lisp#L76)
- `(identity-of x)` function, [76](../../../lisp/evaluate.lisp#L76)
- `(not-yet what)` function, [76](../../../lisp/evaluate.lisp#L76)
