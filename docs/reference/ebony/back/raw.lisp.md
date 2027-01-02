---
title: ebony/back/raw.lisp
about: Which values are held as they are while they stay in a function: doubles in float registers, whole numbers of 64 bits in ordinary ones.
kind: reference
package: EBONY
files: ebony/back/raw.lisp
---

# ebony/back/raw.lisp

Written by the system from the source; don't change it here.

Which values are held as they are while they stay in a function: doubles in float registers, whole numbers of 64 bits in ordinary ones. All else in the system knows objects only, and so does the GC: its maps leave
out whatever isn't one (NOTE-MAP). So a value is made an object, by a step of its own, just where it's returned, passed on, stored, or kept for the debugger: outside the loops that make it, if it's only wanted there.
What's a fixnum by its range is always held as one: that's a number in a register already.

- `(define-wants &rest list)` macro, [7](../../../../ebony/back/raw.lisp#L7): (operator what it gives, what each argument may be): :DOUBLE, :WORD or NIL, an object. What may be one of the first two may be an object of that kind too: the code takes it out
- `(%d+ kernel::%d- :double :double :double)` wants, [9](../../../../ebony/back/raw.lisp#L9)
- `(held-operator-p op)` function, [15](../../../../ebony/back/raw.lisp#L15)
- `*either-way*` parameter, [16](../../../../ebony/back/raw.lisp#L16): done on objects, or on what's held
- `*narrow*` variable, [18](../../../../ebony/back/raw.lisp#L18): at first `nil`. what's known of the arguments of the step that's being looked at: S-NARROW
- `(type-here step)` function, [19](../../../../ebony/back/raw.lisp#L19)
- `(range-here step)` function, [20](../../../../ebony/back/raw.lisp#L20)
- `(ranged-p step)` function, [22](../../../../ebony/back/raw.lisp#L22)
- `(as-double step)` function, [23](../../../../ebony/back/raw.lisp#L23): a constant as the double it's equal to; or NIL
- `(doubles-p a b &optional exact)` function, [25](../../../../ebony/back/raw.lisp#L25): do they come together as doubles? EXACT: compared, so that a whole number has to be one that a double can be

## How deep in loops each block is: only for what's better done where, so what this doesn't see costs time and nothing else

- `(find-depths function)` function, [31](../../../../ebony/back/raw.lisp#L31)
- `(wants-of step)` function, [43](../../../../ebony/back/raw.lisp#L43): for each argument, what the code can take. NIL: objects only
- `(choose-held function any)` function, [47](../../../../ebony/back/raw.lisp#L47): sets REP and MODE. Gives NIL if there's nothing of the kind, and wasn't ANY before
- `(made-for op a block data)` function, [81](../../../../ebony/back/raw.lisp#L81): a new step, to be put somewhere
- `(deeper-p block a)` function, [83](../../../../ebony/back/raw.lisp#L83)
- `(can-follow-p a)` function, [84](../../../../ebony/back/raw.lisp#L84)
- `(put-behind a step)` function, [85](../../../../ebony/back/raw.lisp#L85)

A as WANT has it: an object (NIL), :DOUBLE or :WORD. PUT is given a new step to put where it's wanted

- `(turned a want block put &optional must)` function, [87](../../../../ebony/back/raw.lisp#L87): MUST: it has to be held, as for a parameter; or else an operator's code can take it out of an object by itself
- `(check-once function)` function, [107](../../../../ebony/back/raw.lisp#L107): what's too large for a double is an error, and comes out of + - \* as what's too large, or as no number, whatever it's taken with. So what such a step uses, soon after, needn't be looked at itself: that one is
- `(represent function)` function, [118](../../../../ebony/back/raw.lisp#L118)
