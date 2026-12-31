---
title: ebony/back/code.lisp
about: What every back end gives: CODE, its constants, and for each place a call comes back to, which slots of the frame hold objects then
kind: reference
package: EBONY
files: ebony/back/code.lisp
---

# ebony/back/code.lisp

Written by the system from the source; don't change it here.

What every back end gives: CODE, its constants, and for each place a call comes back to, which slots of the frame hold objects then

- `*at*` variable, [5](../../../../ebony/back/code.lisp#L5): at first `0`. how many instructions so far. In C, how many places a call comes back to
- `*pool*` variable, [6](../../../../ebony/back/code.lisp#L6): the constants the code uses, the last first: values, or inner functions
- `*pool-size*` variable, [7](../../../../ebony/back/code.lisp#L7)
- `*maps*` variable, [8](../../../../ebony/back/code.lisp#L8): for each place a call comes back to: (instruction where slot ...), the slots that hold objects then. WHERE, for the debugger: the step's number, and above 20 bits how many special variables are bound
- `*where*` variable, [9](../../../../ebony/back/code.lisp#L9): at first `0`
- `*size*` variable, [10](../../../../ebony/back/code.lisp#L10): the frame's, in bytes
- `code` structure, [11](../../../../ebony/back/code.lisp#L11): with name, words, maps, constants, lambda, function, names. CONSTANTS: values, or CODEs of inner functions

## Constants

- `(pooled value)` function, [14](../../../../ebony/back/code.lisp#L14): its number among them
- `(word-of-constant value)` function, [16](../../../../ebony/back/code.lisp#L16): if it's all in the word
- `(bits-of-single x)` function, [19](../../../../ebony/back/code.lisp#L19)
- `(note-map live &optional over)` function, [21](../../../../ebony/back/code.lisp#L21): after the call: which slots hold objects
- `(moves-p to)` function, [23](../../../../ebony/back/code.lisp#L23)

## For the debugger

- `(count-bound function)` function, [26](../../../../ebony/back/code.lisp#L26): how many special variables are bound as each block's entered
- `(bound-after step n)` function, [34](../../../../ebony/back/code.lisp#L34)
- `(where number bound)` function, [35](../../../../ebony/back/code.lisp#L35)
- `(names-of function)` function, [36](../../../../ebony/back/code.lisp#L36): (name slot from to) for each variable that's in the frame, one after another: FROM and TO are steps' numbers
- `*no-return*` parameter, [47](../../../../ebony/back/code.lisp#L47): at first `'(error break kernel::invoke-debugger)`. never jumped to: who called them is what's wanted then
- `(may-jump-p step function)` function, [48](../../../../ebony/back/code.lisp#L48): may the call take this function's frame? Not if that's to be seen
- `(once-each sorted)` function, [53](../../../../ebony/back/code.lisp#L53)
- `(pack-maps)` function, [54](../../../../ebony/back/code.lisp#L54): for the GC, as numbers of 32 bits: the frame's size, how many places, (instruction, where its list is) for each in order, then the lists, each after its length; and at the end, for the debugger, where each place is
