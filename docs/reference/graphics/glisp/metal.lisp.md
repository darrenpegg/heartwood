---
title: graphics/glisp/metal.lisp
about: Compute kernels in glisp, to Metal's language, while the system runs: no other program's needed.
kind: reference
package: GLISP
files: graphics/glisp/metal.lisp
---

# graphics/glisp/metal.lisp

Written by the system from the source; don't change it here.

Compute kernels in glisp, to Metal's language, while the system runs: no other program's needed. Ours; the target written from Apple's Metal Shading Language Specification.
(kernel-text '(kernel (group 32 1 1) (uniforms (n exact) ...) (buffers (w short) (x real written) ...) body ...))
The body's forms are done for their effect. glisp as the shaders have it (let let\* if when cond and or, swizzles, arithmetic whose types are worked out), and for computing:
types    half; short and byte, 16 and 8 bits, unsigned, and signed-byte, in buffers; vec4 of reals, half4
(dotimes (i n \[from step]) ...)   (set! v x)   (add! v x)   (store! buffer i x)   (store-4! buffer i v), (load-4 buffer i): four together, from place I on
(let ((a (array real 8))) ...) a thread's own; (shared real 1024) its group's, only in the body's outermost LET
(group-at 0) which group along x, (local-at 0) which thread in it, (lane) which of those that step together, and (lanes) how many they are
(squares half 4) in a LET: matrices of 8 by 8, that the lanes have together, all 0; (load-8! m i s from across) (store-8! m i s from across) from what's shared, or a buffer, and to it, rows ACROSS apart; (load-8-turned! ...) rows as columns;
(multiply-8! (c i) (a j) (b k)) adds A times B to C
(all-sum x) (all-max x) over the lanes, (all-sum-before x) over those before this one; (ones x) how many of its bits are 1, (lowest x) which is the first; (meet) the group's threads wait for each other
(shared counter 256) numbers that the group's threads may add to at once: (count! c i n) adds N to the I-th and gives what it was, (counted c i) says what it is, (store-count! c i n) sets it
(as-half name) (as-exact name) (as-real name) in a LET: a written buffer seen as those. (as-half name far): from 64 times FAR bytes on, which may be more than 32 bits can count
(nibbles q) of a short: its four, lowest four bits, bits 8-11, 4-7, 12-15, each times its place's worth: 1 256 16 4096
(masked q a b c d) of a short: the four numbers that are left of it under these masks
(tables (worth 0.5 1.0 ...) ...) beside the buffers: reals that never change; (by-nibbles worth q) four of them, by a short's four bits 0-3, 8-11, 4-7, 12-15
(four-bytes b i shift mask) the four bytes of the shorts at I and I + 1 of B, shifted down together, each under MASK, as reals; (signed-four b i) them with their signs; (four-worths worth b i shift) by their lower four bits, from a table
(word-at b i) the shorts at I and I + 1 of B as 32 bits; (bytes-of w shift mask) such a word's four bytes, as FOUR-BYTES
(top-halves b i) four reals whose upper 16 bits are the shorts from place I of B on; (top-half b i) one
(signed-bytes a b) the four bytes of two shorts, as reals with signs, the lowest first
(half-of s) the half whose bits a short is; (vec4 ...) (half4 ...) (real x) (exact x) (bits x)

- `*lines*` variable, [25](../../../../graphics/glisp/metal.lisp#L25)
- `*depth*` variable, [25](../../../../graphics/glisp/metal.lisp#L25)
- `*count*` variable, [25](../../../../graphics/glisp/metal.lisp#L25)
- `*scope*` variable, [25](../../../../graphics/glisp/metal.lisp#L25): SCOPE: (name kind text type)
- `(glisp-error error)` condition, exported, [26](../../../../graphics/glisp/metal.lisp#L26)
- `(wrong form why &rest arguments)` function, [27](../../../../graphics/glisp/metal.lisp#L27)
- `(out string &rest arguments)` function, [28](../../../../graphics/glisp/metal.lisp#L28)
- `(key x)` function, [29](../../../../graphics/glisp/metal.lisp#L29)
- `(is x name)` function, [30](../../../../graphics/glisp/metal.lisp#L30)
- `(new-name x)` function, [31](../../../../graphics/glisp/metal.lisp#L31)
- `(known name)` function, [32](../../../../graphics/glisp/metal.lisp#L32)
- `(type-text form type)` function, [33](../../../../graphics/glisp/metal.lisp#L33)
- `(real-text x)` function, [35](../../../../graphics/glisp/metal.lisp#L35): just that one, whatever's printed

## Types: Metal's own names for them

- `*ranks*` parameter, [38](../../../../graphics/glisp/metal.lisp#L38)
- `(rank type)` function, [39](../../../../graphics/glisp/metal.lisp#L39)
- `(wider form a b)` function, [40](../../../../graphics/glisp/metal.lisp#L40): what arithmetic on both gives: the wider, and at least an int
- `(cast text from to)` function, [44](../../../../graphics/glisp/metal.lisp#L44)
- `(part-type type)` function, [45](../../../../graphics/glisp/metal.lisp#L45)

## Values: their text and type. What has to be done first is written out before

- `(value form)` function, [48](../../../../graphics/glisp/metal.lisp#L48)
- `(index form)` function, [57](../../../../graphics/glisp/metal.lisp#L57)
- `(as form to)` function, [58](../../../../graphics/glisp/metal.lisp#L58)
- `(gather form operator arguments)` function, [59](../../../../graphics/glisp/metal.lisp#L59)
- `(fitted x type to)` function, [65](../../../../graphics/glisp/metal.lisp#L65)
- `(numbers-alike form name arguments)` function, [66](../../../../graphics/glisp/metal.lisp#L66): a function of Metal's on numbers of one type
- `(reals form name arguments)` function, [70](../../../../graphics/glisp/metal.lisp#L70)
- `(call form name l)` function, [71](../../../../graphics/glisp/metal.lisp#L71)
- `(counter-of form x)` function, [116](../../../../graphics/glisp/metal.lisp#L116)
- `(once form)` function, [117](../../../../graphics/glisp/metal.lisp#L117): its text, used several times: worked out first if it's more than a name
- `(captured &body body)` macro, [119](../../../../graphics/glisp/metal.lisp#L119)
- `(put lines)` function, [120](../../../../graphics/glisp/metal.lisp#L120)
- `(choose form l)` function, [121](../../../../graphics/glisp/metal.lisp#L121): neither side's done unless it's to be
- `(scoped form function)` function, [125](../../../../graphics/glisp/metal.lisp#L125): LET, LET\*: FUNCTION does the last of its forms

## What's done

- `(effect form)` function, [143](../../../../graphics/glisp/metal.lisp#L143)

(load-2 buffer i): two reals or halves side by side. (lane-xor x n): what X is in the lane whose number differs from this one's in the bits of N. (let ((w (either test a b))) ...): one of two buffers that are read
(add-lane-product! pairs i a b): of C + A x B, squares of 8 by 8, what this lane has of them: two elements of each, side by side in a row. Reals if either is

- `*lane-product*` parameter, [172](../../../../graphics/glisp/metal.lisp#L172)
- `(kernel-text form)` function, exported, [183](../../../../graphics/glisp/metal.lisp#L183)
