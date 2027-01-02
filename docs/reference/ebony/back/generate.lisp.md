---
title: ebony/back/generate.lisp
about: Steps to a processor's instructions, by operations that each of them has under the same names (processors.lisp).
kind: reference
package: EBONY
files: ebony/back/generate.lisp
---

# ebony/back/generate.lisp

Written by the system from the source; don't change it here.

Steps to a processor's instructions, by operations that each of them has under the same names (processors.lisp). The registers are arm64's; x86-64 has some of them in the thread's block (../x86-64/assemble.lisp): 0-7 arguments and values, 8 how many, 9-15 19-22 homes, 16 17 scratch, 23 the function running, 24 T, 25 NIL, 26 the GC's cards, 27 where the
next object goes, 28 the thread's block, 29 the frame, 30 where to return. 18 is the system's. All but 24-29 are destroyed by a call.
A call: arguments in 0-7, the rest from \[sp] up, their number in 8, the function in 23. It gives its first value in 0, NIL if none, the next in 1-7, and how many in 8.
The frame, from sp: arguments passed on, slots, the function's own word just below \[29], where the caller's 29 and 30 are.

- `*holds*` variable, [8](../../../../ebony/back/generate.lisp#L8): what's also in registers 0-7: steps
- `*own*` variable, [9](../../../../ebony/back/generate.lisp#L9): is 23 the function?
- `*pinned*` variable, [10](../../../../ebony/back/generate.lisp#L10): registers this step is using
- `*stubs*` variable, [11](../../../../ebony/back/generate.lisp#L11): code for what's rare, put after the rest: functions
- `(own)` function, [14](../../../../ebony/back/generate.lisp#L14)
- `(load-pooled r value)` function, [15](../../../../ebony/back/generate.lisp#L15)
- `(load-constant r value)` function, [16](../../../../ebony/back/generate.lisp#L16)

## Values and registers

- `(slot-at slot)` function, [21](../../../../ebony/back/generate.lisp#L21)
- `(load-constant-step r step)` function, [22](../../../../ebony/back/generate.lisp#L22)
- `(load-value r step)` function, [23](../../../../ebony/back/generate.lisp#L23)
- `(held step)` function, [24](../../../../ebony/back/generate.lisp#L24)
- `(copy-holds from)` function, [25](../../../../ebony/back/generate.lisp#L25)
- `(fresh)` function, [26](../../../../ebony/back/generate.lisp#L26): a register of 0-7 nobody's using
- `(in-register step)` function, [31](../../../../ebony/back/generate.lisp#L31): where it is, or put there
- `(target step)` function, [36](../../../../ebony/back/generate.lisp#L36): where its value should be made. It may be where an argument was: written last
- `(made step r)` function, [37](../../../../ebony/back/generate.lisp#L37): its value is in R
- `(forget)` function, [41](../../../../ebony/back/generate.lisp#L41)

several at once: ((to . step) ...). TO is a register, or a slot as -1 - slot

- `(place-now step)` function, [44](../../../../ebony/back/generate.lisp#L44)
- `(move-all moves)` function, [45](../../../../ebony/back/generate.lisp#L45)
- `(settle-moves left)` function, [50](../../../../ebony/back/generate.lisp#L50): (to . from) each, all at once
- `(move-one to from)` function, [58](../../../../ebony/back/generate.lisp#L58)

## Calls

- `(jump-function symbol tail)` function, [64](../../../../ebony/back/generate.lisp#L64): to the function SYMBOL has now
- `(call-symbol symbol count live)` function, [66](../../../../ebony/back/generate.lisp#L66)
- `(leave-frame)` function, [67](../../../../ebony/back/generate.lisp#L67)
- `(pass-arguments args)` function, [68](../../../../ebony/back/generate.lisp#L68): to 0-7 and the stack
- `(do-call op data args step tail)` function, [72](../../../../ebony/back/generate.lisp#L72)
- `(as-function)` function, [91](../../../../ebony/back/generate.lisp#L91): 23 is a function, or a symbol: then the function it has
- `(spread list n)` function, [96](../../../../ebony/back/generate.lisp#L96): the list's elements after the N words already at 10: to 0-7 and the stack, as arguments. Changes 9-17

What a call gives back: how many values in 8, the first 8 of them in 0-7, and if there are more, a list of those in 9

- `(take-values step)` function, [108](../../../../ebony/back/generate.lisp#L108): just after a call: its value, and the others wanted
- `(listed step)` function, [117](../../../../ebony/back/generate.lisp#L117): just after a call: all its values in a list. ALLOCATE keeps a word at the stack's end for it

## The rare way: a call that saves and brings back what's in registers. AFTER is given nothing, with the value in 16

- `(purge step)` function, [124](../../../../ebony/back/generate.lisp#L124)
- `(aside step symbol args after)` function, [125](../../../../ebony/back/generate.lisp#L125): gives the label to go to for it. ARGS: registers, or steps. To be called when the registers are as they'll be there
- `(move-registers args)` function, [140](../../../../ebony/back/generate.lisp#L140): numbers of registers to 0, 1 ..., at once; (:n number) is a fixnum

REGISTERS are what an instruction works on. It's done in the plain way by FAST, given the label to go to if it can't be; its value is in 16, whichever way it came

- `(with-slow-way step symbol registers fast)` function, [150](../../../../ebony/back/generate.lisp#L150)
- `(wrong r type live)` function, [154](../../../../ebony/back/generate.lisp#L154): the label to go to when what's in R isn't of TYPE

## Tests, with somewhere to go for each answer

- `*next*` variable, [160](../../../../ebony/back/generate.lisp#L160): the label that comes right after
- `(go-label label)` function, [161](../../../../ebony/back/generate.lisp#L161)
- `(branch condition true false)` function, [162](../../../../ebony/back/generate.lisp#L162)
- `(do-test step true false)` function, [163](../../../../ebony/back/generate.lisp#L163)
- `(do-plain-test step true false)` function, [164](../../../../ebony/back/generate.lisp#L164)
- `(test-p step)` function, [165](../../../../ebony/back/generate.lisp#L165)
- `(cddr-test op)` function, [166](../../../../ebony/back/generate.lisp#L166)
- `(test-value step)` function, [167](../../../../ebony/back/generate.lisp#L167): a test whose answer is wanted as a value

## A step

- `(save-places step)` function, [174](../../../../ebony/back/generate.lisp#L174): what's in registers across a rare call, to its slots, and back
- `(bring-places step)` function, [175](../../../../ebony/back/generate.lisp#L175)
- `(do-step step)` function, [176](../../../../ebony/back/generate.lisp#L176)
- `(do-global step name)` function, [215](../../../../ebony/back/generate.lisp#L215)
- `(do-bind step name)` function, [230](../../../../ebony/back/generate.lisp#L230): the thread's place for it, and what was there, go on the stack of bindings
- `(undo-binding)` function, [238](../../../../ebony/back/generate.lisp#L238)
- `(open-catch slot tag landing)` function, [239](../../../../ebony/back/generate.lisp#L239): five words: the one before it, its tag, where to land (0: call the tag), the bindings, the frame
- `(close-catch)` function, [244](../../../../ebony/back/generate.lisp#L244)

room for BYTES more, a constant or a register: gives the object's address in 16, and 27 is moved on

- `(take-room step bytes register)` function, [246](../../../../ebony/back/generate.lisp#L246)
- `(do-closure step)` function, [254](../../../../ebony/back/generate.lisp#L254): a function's object like the inner function's, with its variables where that has constants

## The way in

- `(stopper)` function, [265](../../../../ebony/back/generate.lisp#L265): CODE for what a function goes to when the stack's limit is passed as it's entered. Its frame: 0-7, 8 doubled, 23. Then it's as if the function had just been called
- `(do-entry function)` function, [275](../../../../ebony/back/generate.lisp#L275)
- `(label-of block)` function, [302](../../../../ebony/back/generate.lisp#L302)

## A block's end

- `(edge from to)` function, [305](../../../../ebony/back/generate.lisp#L305): what its parameters are given, and there
- `*raw*` variable, [310](../../../../ebony/back/generate.lisp#L310): at first `nil`. F-RAW of the function
- `(do-ending block fused)` function, [311](../../../../ebony/back/generate.lisp#L311)
- `(load-value-of r step)` function, [331](../../../../ebony/back/generate.lisp#L331)

## A function

- `(rare-last function)` function, [334](../../../../ebony/back/generate.lisp#L334): blocks with a rare call go behind the others, so that the usual way goes straight on. Registers are given already: where the code is makes no difference to them
- `(generate function)` function, [337](../../../../ebony/back/generate.lisp#L337): to CODE
- `(stubs-before before)` function, [376](../../../../ebony/back/generate.lisp#L376): those pushed since: with where they're for
