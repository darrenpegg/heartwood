---
title: Ebony, the compiler
about: From a form to a processor's instructions, arm64's or x86-64's: the front end, the middle form with types and effects, the back ends; and how to look at what it does.
kind: part
order: 13
package: EBONY
files: ebony/base.lisp, ebony/front/front.lisp, ebony/front/loop.lisp, ebony/middle/operators.lisp, ebony/middle/middle.lisp, ebony/back/allocate.lisp, ebony/back/code.lisp, ebony/back/run.lisp, ebony/arm64/assemble.lisp, ebony/back/generate.lisp, ebony/back/instructions.lisp, ebony/back/processors.lisp, ebony/x86-64/assemble.lisp, ebony/c/generate.lisp, ebony/c/operators.lisp, ebony/file.lisp
tests: tests/lisp.forms, tests/seed.sh
needs: objects.md
see: lisp.md, clos.md, building.md
---

# Ebony, the compiler

Every function is compiled, also one that's typed. `eval`, `compile` and `load` all come here.

## The steps

1. **Front** (`ebony/front`). The source is walked once, to nodes such as `(:let ((variable node) ...) node)`. Macros are expanded on the way. For each variable it's noted whether it's ever assigned, and whether a closure has it. Special forms are `define-form`, and Common Lisp's own macros `define-rewrite`.
2. **Middle** (`ebony/middle`). Nodes become blocks of steps, and each step's value is given once. A step knows its operator, its arguments, the type of its value (a set of bits, and for fixnums a range) and its effects: what it reads, writes, whether it allocates. `define-operator` says all that of an operator, and what it comes to when its arguments are constants.
3. **Back** (`ebony/back`). Each value gets a register, or a place in the frame if it's live across a call. `define-code` has the instructions of an operator: a quick way for what's usual, and a slow one, by a function, for the rest.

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

Short jumps on x86-64, where all are of 32 bits now; vector instructions; elements of typed arrays and floats kept unpacked across more of a function.
