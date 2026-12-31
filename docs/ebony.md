---
title: Ebony, the compiler
about: From a form to a processor's instructions, arm64's or x86-64's: the front end, the middle form with types and effects, the back ends; and how to look at what it does.
kind: part
order: 13
package: EBONY
files: ebony/base.lisp, ebony/front/front.lisp, ebony/front/loop.lisp, ebony/middle/operators.lisp, ebony/middle/middle.lisp, ebony/back/raw.lisp, ebony/back/allocate.lisp, ebony/back/code.lisp, ebony/back/run.lisp, ebony/arm64/assemble.lisp, ebony/back/generate.lisp, ebony/back/instructions.lisp, ebony/back/entries.lisp, ebony/back/processors.lisp, ebony/x86-64/assemble.lisp, ebony/c/generate.lisp, ebony/c/operators.lisp, ebony/file.lisp
tests: tests/lisp.forms, tests/seed.sh, tests/raw.sh, tests/arenas.sh
needs: objects.md
see: lisp.md, clos.md, building.md
---

# Ebony, the compiler

Every function is compiled, also one that's typed. `eval`, `compile` and `load` all come here.

## The steps

1. **Front** (`ebony/front`). The source is walked once, to nodes such as `(:let ((variable node) ...) node)`. Macros are expanded on the way. For each variable it's noted whether it's ever assigned, and whether a closure has it. Special forms are `define-form`, and Common Lisp's own macros `define-rewrite`.
2. **Middle** (`ebony/middle`). Nodes become blocks of steps, and each step's value is given once. A step knows its operator, its arguments, the type of its value (a set of bits, and for whole numbers of up to 64 bits a range) and its effects: what it reads, writes, whether it allocates. `define-operator` says all that of an operator, and what it comes to when its arguments are constants.
3. **Back** (`ebony/back`). Each value gets a register, or a place in the frame if it's live across a call. `define-code` has the instructions of an operator: a quick way for what's usual, and a slow one, by a function, for the rest.

## Numbers without objects

A fixnum is in a register as it is. A double float, or a whole number that needs all of 64 bits, is an object in memory, and making one for each result is what makes arithmetic slow. So `back/raw.lisp` chooses, for each value of a function, whether it's held as an object or as it is: a double in a float register, 64 bits in an ordinary one. An object is made only where something needs one: where the value's returned, stored in a list or a vector, given to a function, or kept for the debugger. The garbage collector's maps leave out what isn't an object, so a number is never taken for an address.

What helps the compiler to know a type:

- `(declare (double-float x))`, `(declare (fixnum n))`, `(declare (type (signed-byte 64) n))` and other ranges inside 64 bits, and `(the double-float form)`. Outside the kernel's own files a declared type is looked at, once, as the variable's given its value: a wrong one is an error, and never a wrong answer.
- Constants, and arithmetic whose arguments are known. `(* x 2d0)` is a double if X is known to be a real number.
- Tests. After `(< i n)` I is known to be less than the most N can be. So a loop's counter is known to stay in its range, and what would cut it back to 32 bits is left out.

Arithmetic that goes round at 64 bits, as C's does, has operators of its own in `KERNEL`: `%w+` `%w-` `%w*` `%w<<` `%w>>` `%u>>` `%w/` `%u/` `%w-rem` `%u-rem` `%u64<`, and `%signed` and its like to cut to fewer bits. For doubles there are `%d+` `%d-` `%d*` `%d/` `%d<` `%d=`, which never stop at an overflow. They're for languages built on Heartwood; Lisp's own `+` and `*` come to the same instructions where the types are known.

## Doubles from function to function

A function with an argument that's declared a double, or that always gives one, has two ways in: the ordinary one, which takes objects, and one that takes and gives doubles in float registers (`back/entries.lisp`). A caller that has doubles looks, as it calls, whether the function there now has the way it wants, and makes objects if it hasn't. So a function can be defined anew at any time, with other types too, and its callers needn't be compiled again.

Functions with `&optional`, `&key` or `&rest`, closures, those of more than eight arguments, and calls by `funcall` have the ordinary way only; so has everything on x86-64.

## Code for a while

What's compiled to be used once, such as a query, needn't stay. `(kernel::with-code-arena () ...)` puts all that this process compiles in its body in a place of its own, and lets go of that at the end. To keep one for longer:

```lisp
(defvar *queries* (kernel::make-code-arena))
(defvar *query* (kernel::with-code-arena (*queries*) (compile nil '(lambda (x) (* x 2)))))
(funcall *query* 21)
(kernel::flush-code-arena *queries*)          ; gives how many bytes that was; it can be filled again
```

Flushing is safe at any time: a function that's still running, or that something still has, goes on working, and its memory is taken only when [a GC](memory.md) finds that nobody has it. `(kernel::code-room)` says how much compiled code there is.

## Three back ends

`ebony::*back-end*` says which one makes the code. What a value is, where it lives in a frame, how the GC finds it and how a throw lands are the same in all three.

| | What comes of a function |
|---|---|
| `:machine` | instructions, of the processor that `ebony::*processor*` names |
| `:c` (`ebony/c`) | a function in C. It's given the place to go on at and gives the next one, and the loop in `hal/c/run.c` calls that: so C's own stack doesn't grow, a jump is no call, and a throw only gives another place. Frames are on a stack of Lisp's |
| `:none` (`ebony/back/run.lisp`) | the middle form itself, run step by step. For what's typed, and macros, in a world that's in C, as [the seed](building.md) is |

## Two processors

`back/generate.lisp` and `back/instructions.lisp` know registers and frames, but no processor. They ask for operations, such as `(add 16 0 1)` or `(ldr 16 28 8)`, which `arm64/assemble.lisp` and `x86-64/assemble.lisp` both have, under the same names (`*operations*` in `back/processors.lisp`). The registers are numbered as arm64 has them. x86-64 has half as many, so there some are words of the thread's block: arguments seven and eight, how many there are, and `T`.

`(ebony::use-processor :x86-64)` puts one's operations in place of the other's. A world knows its own (`*own-processor*`), and builds another's when `cl-user::*for*` says so: a Mac makes the world for Windows in some seconds, and the machine it's for makes the same one, byte for byte.

A new processor needs a file with those operations, `hal/PROCESSOR/processor.h`, and a line in `processors.lisp`.

## What it promises

- Types, bounds, and the number of arguments are checked; arithmetic goes over to bignums. Only `%` forms check nothing.
- A function that's defined anew is called from then on, by everyone.
- A call can give any number of values: eight in registers, the others in a list.

## Declarations

`(declare (optimize (debug 2)))`, or more, keeps every variable for the debugger. What's typed or loaded in the Listener is compiled that way. The system itself is compiled for speed, so of its calls the debugger doesn't show every variable.

## Looking at it

```lisp
(defun plus-one (n) (+ n 1))
(disassemble 'plus-one)
```

`(ebony::show function)` prints the middle form of a function that's being compiled.

## A new operator

Four things: `define-operator` in `middle/operators.lisp` or beside its kind, `define-code` in `back/instructions.lisp`, `define-c` in `c/operators.lisp` and, if macros may need it, `define-doers` in `back/run.lisp`; and a function of the same name, for `#'name`, in `lisp/`. Then all of [the tests](tests.md) that compare answers. Before the system's own sources use it, [the seed](building.md) has to be made anew.

## Not yet

Short jumps on x86-64, where all are of 32 bits now; vector instructions; elements of typed arrays read and written in place; whole numbers of 64 bits, unlike doubles, passed from function to function without an object; what a called function is known not to do (allocate, or change a global), so that more could be kept across the call.
