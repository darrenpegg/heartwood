---
title: Ebony, the compiler
about: From a form to a processor's instructions, arm64's or x86-64's: the front end, the middle form with types and effects, the back ends; and how to look at what it does.
kind: part
order: 13
package: EBONY
files: ebony/base.lisp, ebony/front/front.lisp, ebony/front/loop.lisp, ebony/front/pack.lisp, ebony/front/inline.lisp, ebony/middle/operators.lisp, ebony/middle/middle.lisp, ebony/back/raw.lisp, ebony/back/allocate.lisp, ebony/back/code.lisp, ebony/back/run.lisp, ebony/arm64/assemble.lisp, ebony/back/generate.lisp, ebony/back/instructions.lisp, ebony/back/entries.lisp, ebony/back/processors.lisp, ebony/x86-64/assemble.lisp, ebony/c/generate.lisp, ebony/c/operators.lisp, ebony/file.lisp
tests: tests/lisp.forms, tests/seed.sh, tests/raw.sh, tests/inplace.sh, tests/inline.sh, tests/pack.sh, tests/arenas.sh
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

## Loops, and what's rare in them

- What an array is declared to be (`(simple-array (unsigned-byte 8) (*))`, also of 16 and 32 bits, and of doubles) is looked at once, where the array comes from, by `kernel::%sized`: how long a plain vector of that kind it is, or 0 for anything else. At an element only the index is compared with that. An array that's seen through another, or of another kind, goes the long way and gives the same.
- A structure's type is looked at once for all the slots of one object that are read or written, by `kernel::%laid`, and its predicate is done in place the same way. A structure that includes the one named goes the long way round, by the function.
- An array's declaration counts where it's written, also for a variable bound further out: it says what to look for first. What comes is looked at all the same.
- A sum that's declared a fixnum (`ONE-CHECK`) isn't looked at again once it's been made in place: it's one if it didn't overflow. Only what the long way round gives is looked at.
- `mapcar`, `mapc` and `mapcan` of a `lambda` written there are a loop with what it does in it. Code for the debugger has the call, so that it's seen there.
- A function with keywords looks for them where its arguments came. Only those that came are stored, and the calls for what's wrong save registers themselves.
- While a world's built, what the building one knows of structures, their slots and predicates doesn't count (`*BUILD*`), or the new one would depend on who built it. The seed's test finds that.
- That long way is a call, and so is a structure's accessor for an object of a kind that includes it. The front end writes them as `call-rarely`. Such a call saves what's in registers itself and brings it back, so for its sake nothing has to live in the frame. Its block goes behind the function's others.
- `LENGTH` is known to give a fixnum, so what counts up to it is one.
- A double with a whole number of any size makes that a double first.
- A double that's too large is an error, and so is one divided by 0. Nothing looks for that where the processor can stop by itself, as all of x86-64 and Apple's do. The machine layer's `fault` is called then, and looks for the mark that the function has for that instruction, `mark-trap`: what comes after it signals the error. Without a mark it's one of `kernel::%d+` and its like, which are to give infinity or no number as IEEE 754 says: the machine layer works that out and goes on. That takes 2 microseconds, so `%d/` looks for 0 itself and has it done without a stop. C keeps to the same until it comes to such a double: then it has it off until it's back in Lisp.
- A world says whether it's made that way (`ebony::*own-trap-doubles*`), and doesn't start on a processor that can't. `TRAPS=nil sh build.sh FOLDER` makes one that looks at each result instead, as on Linux on arm64. There, of several `+ - *` one after another only one is looked at, since what's too large comes out of the others.
- What `<` or `>` has compared is a real number in all that only comes after it, as it's an error otherwise. So in `(dotimes (i n) ...)` a double with `n` gives a double and not perhaps a complex number, though nobody declared `n`. It's looked for only where a double meets such a value.
- `LDB` and `DPB` of a byte that's written there, `LOGTEST`, `LOGBITP`, `EVENP` and their like are done by `LOGAND` and `ASH`.

## Three back ends

`ebony::*back-end*` says which one makes the code. What a value is, where it lives in a frame, how the GC finds it and how a throw lands are the same in all three.

| | What comes of a function |
|---|---|
| `:machine` | instructions, of the processor that `ebony::*processor*` names |
| `:c` (`ebony/c`) | a function in C. It's given the place to go on at and gives the next one, and the loop in `hal/c/run.c` calls that: so C's own stack doesn't grow, a jump is no call, and a throw only gives another place. Frames are on a stack of Lisp's |
| `:none` (`ebony/back/run.lisp`) | the middle form itself, run step by step. For what's typed, and macros, in a world that's in C, as [the seed](building.md) is |

## Two processors

`back/generate.lisp` and `back/instructions.lisp` know registers and frames, but no processor. They ask for operations, such as `(add 16 0 1)` or `(ldr 16 28 8)`, which `arm64/assemble.lisp` and `x86-64/assemble.lisp` both have, under the same names (`*operations*` in `back/processors.lisp`). The registers are numbered as arm64 has them. x86-64 has half as many: five for arguments and four for values to live in, where arm64 has eight and eleven. The others are words just before the thread's block, near enough for a byte to say which: arguments six to eight, how many there are, `T` and `NIL`.

`(ebony::use-processor :x86-64)` puts one's operations in place of the other's. A world knows its own (`*own-processor*`), and builds another's when `cl-user::*for*` says so: a Mac makes the world for Windows in some seconds, and the machine it's for makes the same one, byte for byte.

A new processor needs a file with those operations, `hal/PROCESSOR/processor.h`, and a line in `processors.lisp`.

## What it promises

- Types, bounds, and the number of arguments are checked; arithmetic goes over to bignums. Only `%` forms check nothing.
- A function that's defined anew is called from then on, by everyone. A call that's going on ends in the code it began in.
- With `ebony::*inline-calls*` true, a call of a small function that DEFUN made is replaced with what the function does (`ebony/front/inline.lisp`), in functions that DEFUN makes, but for the world's own. Small: its arguments are all required, and it has no closures, CATCH or special variables of its own. `(declare (notinline f))` leaves the call, and so does `(debug 2)`.
- So that this can't be seen, each such function is kept packed as it was written (`ebony/front/pack.lisp`), with what's in it (`kernel::definition-of`). When `f` is defined anew, those that have it in them are compiled again the next time they're called. `#'g` gives a stand-in that goes on to the newest code of that definition of `g`, so what's kept in a table follows too. What can't follow is a closure that's been made already: there's a warning that names who made it.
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

On x86-64, short jumps forward (back they are) and doubles passed from function to function without an object; vector instructions; elements of arrays declared of other kinds than octets, 16 and 32 bit whole numbers and doubles; whole numbers of 64 bits, unlike doubles, passed from function to function without an object; what a called function is known not to do (allocate, or change a global), so that more could be kept across the call. Small functions put into their callers without being asked for: it's been no gain for the databases, whose small functions are mostly in place already. And into methods, into what's at a file's top, and into the world's own functions.
