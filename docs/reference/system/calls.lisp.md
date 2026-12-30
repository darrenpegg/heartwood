---
title: system/calls.lisp
about: The calls going on in this process, for a debugger: who called whom, where in it, and what its variables hold; and leaving one, with a value, or to call it again.
kind: reference
package: KERNEL
files: system/calls.lisp
---

# system/calls.lisp

Written by the system from the source; don't change it here.

The calls going on in this process, for a debugger: who called whom, where in it, and what its variables hold; and leaving one, with a value, or to call it again. What the compiler
notes for this is in ebony/back/generate.lisp: NAMES-OF, WHERE and PACK-MAPS

- `call` structure, [6](../../../system/calls.lisp#L6): with function, frame, map, number, place, throwing. MAP: the place in the function's maps. PLACE: the bindings it began with. THROWING: something's leaving through here already
- `(print-call c s d)` function, [7](../../../system/calls.lisp#L7)
- `(call-name c)` function, exported, [8](../../../system/calls.lisp#L8): one defined by a form that was typed has its own name
- `(call-facts c)` function, [10](../../../system/calls.lisp#L10)
- `(map-entry maps at)` function, [11](../../../system/calls.lisp#L11): which of a function's places instruction AT is, or NIL
- `(where-of maps entry)` function, [13](../../../system/calls.lisp#L13): the step's number, and how many are bound above it
- `(calls-now)` function, exported, [14](../../../system/calls.lisp#L14): the innermost first; this one isn't among them
- `(call-variables c)` function, [22](../../../system/calls.lisp#L22): ((name . value) ...), those of the outermost LET, and the arguments, first. Only what's in the frame at that moment
- `(call-arguments c)` function, [36](../../../system/calls.lisp#L36): what it was given, as far as it's still there: a list, and T if that's all of it

## Which to show

- `*signallers*` parameter, [45](../../../system/calls.lisp#L45)
- `*evaluators*` parameter, [46](../../../system/calls.lisp#L46)
- `(root-name name)` function, [47](../../../system/calls.lisp#L47): the function it was written in
- `(interesting-calls calls)` function, [48](../../../system/calls.lisp#L48): without those that signalled the error, or took care of it, or came to call the evaluator

## Leaving

- `(call-leaves-p c)` function, [54](../../../system/calls.lisp#L54)
- `(catches-around frame)` function, [55](../../../system/calls.lisp#L55)
- `(leave-call c function)` function, [56](../../../system/calls.lisp#L56): FUNCTION is called in its place, once all inside it is undone: what that gives is given to who called it
- `(return-from-call c &rest values)` function, [58](../../../system/calls.lisp#L58)
- `(call-again c &optional (arguments nil given))` function, [59](../../../system/calls.lisp#L59)
- `(evaluate-in-call c form)` function, [61](../../../system/calls.lisp#L61): with its variables: setting one changes a copy
- `(backtrace &optional (most 30) (s *debug-io*))` function, [63](../../../system/calls.lisp#L63)

## An error after which it can go on, if it's given what was missing

- `*asker*` variable, [67](../../../system/calls.lisp#L67): at first `nil`. a function of a prompt that has the user type a form, and gives its value; a screen has its own
- `(ask-for what)` function, [68](../../../system/calls.lisp#L68)
