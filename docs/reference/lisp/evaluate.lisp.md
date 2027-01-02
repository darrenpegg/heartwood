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

## Functions that have others in them (ebony/front/inline.lisp). A DEFINITION is kept of each, and of each that may go into others. When one's defined anew, those that have it in them are compiled again the next time they're called.

A call goes straight to the code there is. #'F, or SYMBOL-FUNCTION, gives the definition's stand-in, which goes on to whatever code it has then: so what's kept in a table isn't left behind. It follows that definition, not the name.
A call that's going on ends in the code it began in, and so does a closure that's been made already: of that there's a warning

- `definition` structure, [32](../../../lisp/evaluate.lisp#L32): with symbol, name, packed, small, relies, in-closures, function, stand-in. SMALL: how many arguments it takes, if it may go into others. RELIES: ((symbol . definition) ...), what's in it. FUNCTION: NIL once that's old
- `*definitions-lock*` global, [33](../../../lisp/evaluate.lisp#L33): at first `(make-lock "definitions")`
- `(definition-of s)` function, [34](../../../lisp/evaluate.lisp#L34): KEPT: its definition, and those that have it in them
- `(users-of s)` function, [35](../../../lisp/evaluate.lisp#L35)
- `(keep-for s definition users)` function, [36](../../../lisp/evaluate.lisp#L36)
- `(stand-in-of d)` function, [37](../../../lisp/evaluate.lisp#L37)
- `(function-to-keep s d)` function, [41](../../../lisp/evaluate.lisp#L41)
- `(note-users d)` function, [42](../../../lisp/evaluate.lisp#L42): with the lock. Gives whether all that's in it is as it was when it was compiled
- `(now-old d)` function, [44](../../../lisp/evaluate.lisp#L44)
- `(compiled-again d)` function, [45](../../../lisp/evaluate.lisp#L45): its function, with what's in it as it is now
- `(same-packed-p a b)` function, [51](../../../lisp/evaluate.lisp#L51)
- `(changed-users s users)` function, [52](../../../lisp/evaluate.lisp#L52): they have the old one in them
- `(warn-of-closures s names)` function, [55](../../../lisp/evaluate.lisp#L55)
- `(define-function s c)` function, [56](../../../lisp/evaluate.lisp#L56): DEFUN's: the symbol, and CODE or a KEPT
- `(define-kept s c)` function, [58](../../../lisp/evaluate.lisp#L58)
- `(set-kept-function s f)` function, [70](../../../lisp/evaluate.lisp#L70): given it in another way
- `(evaluate-now form)` function, [76](../../../lisp/evaluate.lisp#L76)
- `(evaluate-whole form)` function, [84](../../../lisp/evaluate.lisp#L84)
- `(plain-form-p x)` function, [86](../../../lisp/evaluate.lisp#L86)
- `(defining-p form)` function, [87](../../../lisp/evaluate.lisp#L87)
- `(eval form)` function, standard, [88](../../../lisp/evaluate.lisp#L88)
- `(define-now kind name what)` function, [89](../../../lisp/evaluate.lisp#L89)
- `(compile name &optional (lambda nil came))` function, standard, [94](../../../lisp/evaluate.lisp#L94)
- `(macro-function name &optional e)` function, standard, [95](../../../lisp/evaluate.lisp#L95)
- `(setf (macro-function name) f)` function, [95](../../../lisp/evaluate.lisp#L95)
- `(special-operator-p name)` function, standard, [96](../../../lisp/evaluate.lisp#L96)
- `(constantp x &optional e)` function, standard, [96](../../../lisp/evaluate.lisp#L96)
- `(macroexpand-1 form &optional e)` function, standard, [97](../../../lisp/evaluate.lisp#L97)
- `(macroexpand form &optional e)` function, standard, [98](../../../lisp/evaluate.lisp#L98)
- `(proclaim d)` function, standard, [99](../../../lisp/evaluate.lisp#L99)
- `*load-verbose*` variable, standard, [100](../../../lisp/evaluate.lisp#L100): at first `nil`
- `*load-print*` variable, standard, [100](../../../lisp/evaluate.lisp#L100): at first `nil`
- `*load-pathname*` variable, standard, [100](../../../lisp/evaluate.lisp#L100): at first `nil`
- `*load-truename*` variable, standard, [100](../../../lisp/evaluate.lisp#L100): at first `nil`
- `*compile-file-pathname*` variable, standard, [100](../../../lisp/evaluate.lisp#L100): at first `nil`
- `(load name &key (verbose *load-verbose*) print (if-does-not-exist t))` function, standard, [101](../../../lisp/evaluate.lisp#L101)
- `*modules*` variable, standard, [105](../../../lisp/evaluate.lisp#L105): at first `nil`
- `(provide n)` function, standard, [105](../../../lisp/evaluate.lisp#L105)
- `(require n &optional paths)` function, standard, [105](../../../lisp/evaluate.lisp#L105)
- `(call-timed thunk)` function, [106](../../../lisp/evaluate.lisp#L106)
- `internal-time-units-per-second` constant, standard, [107](../../../lisp/evaluate.lisp#L107): at first `1000000`
- `(get-internal-real-time)` function, standard, [107](../../../lisp/evaluate.lisp#L107)
- `(get-internal-run-time)` function, standard, [107](../../../lisp/evaluate.lisp#L107)
- `(get-universal-time)` function, standard, [107](../../../lisp/evaluate.lisp#L107)
- `(zone-here)` function, [108](../../../lisp/evaluate.lisp#L108): hours west of Greenwich, as they are now: summer time counts as a zone of its own
- `(decode-universal-time u &optional (zone (zone-here)))` function, standard, [109](../../../lisp/evaluate.lisp#L109)
- `(get-decoded-time)` function, standard, [110](../../../lisp/evaluate.lisp#L110)
- `(encode-universal-time sec min hour day month year &optional (zone (zone-here)))` function, standard, [111](../../../lisp/evaluate.lisp#L111): the same way back: years begin in March, eras are 400 years
- `(ask-words yes no text)` function, [114](../../../lisp/evaluate.lisp#L114)
- `(y-or-n-p &optional control &rest args)` function, standard, [115](../../../lisp/evaluate.lisp#L115)
- `(yes-or-no-p &optional control &rest args)` function, standard, [116](../../../lisp/evaluate.lisp#L116)
- `(disassemble f)` function, standard, [117](../../../lisp/evaluate.lisp#L117)
- `*documenter*` global, [118](../../../lisp/evaluate.lisp#L118): at first `nil`. a function of a symbol and a type: what the pages say of it (tools/pages/library.lisp)
- `(documentation x type)` function, standard, [119](../../../lisp/evaluate.lisp#L119)
- `(apropos-list string &optional package)` function, standard, [120](../../../lisp/evaluate.lisp#L120)
- `(apropos string &optional package)` function, standard, [122](../../../lisp/evaluate.lisp#L122)
- `(lisp-implementation-type)` function, standard, [123](../../../lisp/evaluate.lisp#L123)
- `(lisp-implementation-version)` function, standard, [123](../../../lisp/evaluate.lisp#L123)
- `(identity-of x)` function, [123](../../../lisp/evaluate.lisp#L123)
- `(not-yet what)` function, [123](../../../lisp/evaluate.lisp#L123)
