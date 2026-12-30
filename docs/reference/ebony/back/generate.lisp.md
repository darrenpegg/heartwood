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
- `(load-value r step)` function, [22](../../../../ebony/back/generate.lisp#L22)
- `(held step)` function, [23](../../../../ebony/back/generate.lisp#L23)
- `(fresh)` function, [24](../../../../ebony/back/generate.lisp#L24): a register of 0-7 nobody's using
- `(in-register step)` function, [29](../../../../ebony/back/generate.lisp#L29): where it is, or put there
- `(target step)` function, [34](../../../../ebony/back/generate.lisp#L34): where its value should be made. It may be where an argument was: written last
- `(made step r)` function, [35](../../../../ebony/back/generate.lisp#L35): its value is in R
- `(forget)` function, [39](../../../../ebony/back/generate.lisp#L39)

several at once: ((to . step) ...). TO is a register, or a slot as -1 - slot

- `(place-now step)` function, [42](../../../../ebony/back/generate.lisp#L42)
- `(move-all moves)` function, [43](../../../../ebony/back/generate.lisp#L43)
- `(move-one to from)` function, [53](../../../../ebony/back/generate.lisp#L53)

## Calls

- `(jump-function symbol tail)` function, [58](../../../../ebony/back/generate.lisp#L58): to the function SYMBOL has now
- `(call-symbol symbol count live)` function, [60](../../../../ebony/back/generate.lisp#L60)
- `(leave-frame)` function, [61](../../../../ebony/back/generate.lisp#L61)
- `(pass-arguments args)` function, [62](../../../../ebony/back/generate.lisp#L62): to 0-7 and the stack
- `(do-call op data args step tail)` function, [66](../../../../ebony/back/generate.lisp#L66)
- `(as-function)` function, [85](../../../../ebony/back/generate.lisp#L85): 23 is a function, or a symbol: then the function it has
- `(spread list n)` function, [90](../../../../ebony/back/generate.lisp#L90): the list's elements after the N words already at 10: to 0-7 and the stack, as arguments. Changes 9-17

What a call gives back: how many values in 8, the first 8 of them in 0-7, and if there are more, a list of those in 9

- `(take-values step)` function, [102](../../../../ebony/back/generate.lisp#L102): just after a call: its value, and the others wanted
- `(listed step)` function, [111](../../../../ebony/back/generate.lisp#L111): just after a call: all its values in a list. ALLOCATE keeps a word at the stack's end for it

## The rare way: a call that saves and brings back what's in registers. AFTER is given nothing, with the value in 16

- `(purge step)` function, [118](../../../../ebony/back/generate.lisp#L118)
- `(aside step symbol args after)` function, [119](../../../../ebony/back/generate.lisp#L119): gives the label to go to for it. ARGS: registers, or steps. To be called when the registers are as they'll be there
- `(move-registers args)` function, [134](../../../../ebony/back/generate.lisp#L134): numbers of registers to 0, 1 ..., at once; (:n number) is a fixnum

REGISTERS are what an instruction works on. It's done in the plain way by FAST, given the label to go to if it can't be; its value is in 16, whichever way it came

- `(with-slow-way step symbol registers fast)` function, [144](../../../../ebony/back/generate.lisp#L144)
- `(wrong r type live)` function, [148](../../../../ebony/back/generate.lisp#L148): the label to go to when what's in R isn't of TYPE

## Tests, with somewhere to go for each answer

- `*next*` variable, [154](../../../../ebony/back/generate.lisp#L154): the label that comes right after
- `(go-label label)` function, [155](../../../../ebony/back/generate.lisp#L155)
- `(branch condition true false)` function, [156](../../../../ebony/back/generate.lisp#L156)
- `(do-test step true false)` function, [157](../../../../ebony/back/generate.lisp#L157)
- `(test-p step)` function, [158](../../../../ebony/back/generate.lisp#L158)
- `(cddr-test op)` function, [159](../../../../ebony/back/generate.lisp#L159)
- `(test-value step)` function, [160](../../../../ebony/back/generate.lisp#L160): a test whose answer is wanted as a value

## A step

- `(do-step step)` function, [167](../../../../ebony/back/generate.lisp#L167)
- `(do-global step name)` function, [199](../../../../ebony/back/generate.lisp#L199)
- `(do-bind step name)` function, [214](../../../../ebony/back/generate.lisp#L214): the thread's place for it, and what was there, go on the stack of bindings
- `(undo-binding)` function, [222](../../../../ebony/back/generate.lisp#L222)
- `(open-catch slot tag landing)` function, [223](../../../../ebony/back/generate.lisp#L223): five words: the one before it, its tag, where to land (0: call the tag), the bindings, the frame
- `(close-catch)` function, [228](../../../../ebony/back/generate.lisp#L228)

room for BYTES more, a constant or a register: gives the object's address in 16, and 27 is moved on

- `(take-room step bytes register)` function, [230](../../../../ebony/back/generate.lisp#L230)
- `(do-closure step)` function, [238](../../../../ebony/back/generate.lisp#L238): a function's object like the inner function's, with its variables where that has constants

## The way in

- `(stopper)` function, [249](../../../../ebony/back/generate.lisp#L249): CODE for what a function goes to when the stack's limit is passed as it's entered. Its frame: 0-7, 8 doubled, 23. Then it's as if the function had just been called
- `(do-entry function)` function, [259](../../../../ebony/back/generate.lisp#L259)
- `(label-of block)` function, [284](../../../../ebony/back/generate.lisp#L284)

## A block's end

- `(edge from to)` function, [287](../../../../ebony/back/generate.lisp#L287): what its parameters are given, and there
- `(do-ending block fused)` function, [292](../../../../ebony/back/generate.lisp#L292)
- `(load-value-of r step)` function, [312](../../../../ebony/back/generate.lisp#L312)

## A function

- `(generate function)` function, [315](../../../../ebony/back/generate.lisp#L315): to CODE
- `(stubs-before before)` function, [349](../../../../ebony/back/generate.lisp#L349): those pushed since: with where they're for
