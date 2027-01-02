---
title: ebony/base.lisp
about: What all of Ebony's parts share: types and effects as sets of bits, and the structures of the middle form.
kind: reference
package: EBONY
files: ebony/base.lisp
---

# ebony/base.lisp

Written by the system from the source; don't change it here.

What all of Ebony's parts share: types and effects as sets of bits, and the structures of the middle form.

- `(define-bits all &rest names)` macro, [5](../../../ebony/base.lisp#L5): each name a constant, the next bit; ALL them all
- `(meets a b)` macro, [9](../../../ebony/base.lisp#L9)
- `(within a b)` macro, [10](../../../ebony/base.lisp#L10): is all of A in B?

What a value may be. A type is the bits of all it can be, so joining two is a LOGIOR; integers of up to 64 bits can have a range beside it

- `t-any` bits, [13](../../../ebony/base.lisp#L13)
- `t-none` constant, [14](../../../ebony/base.lisp#L14): at first `0`. no value comes here
- `t-integer` constant, [15](../../../ebony/base.lisp#L15): at first `(logior t-fixnum t-bignum)`
- `t-rational` constant, [16](../../../ebony/base.lisp#L16): at first `(logior t-integer t-ratio)`
- `t-float` constant, [17](../../../ebony/base.lisp#L17): at first `(logior t-single t-double)`
- `t-number` constant, [18](../../../ebony/base.lisp#L18): at first `(logior t-rational t-float t-complex)`
- `t-real` constant, [18](../../../ebony/base.lisp#L18): at first `(logior t-rational t-float)`
- `t-boolean` constant, [19](../../../ebony/base.lisp#L19): at first `(logior t-nil t-true)`
- `t-symbols` constant, [20](../../../ebony/base.lisp#L20): at first `(logior t-boolean t-symbol)`
- `t-list` constant, [21](../../../ebony/base.lisp#L21): at first `(logior t-nil t-cons)`
- `t-arrays` constant, [22](../../../ebony/base.lisp#L22): at first `(logior t-string t-array)`
- `t-not-nil` constant, [23](../../../ebony/base.lisp#L23): at first `(logandc2 t-any t-nil)`
- `least-fixnum` constant, [24](../../../ebony/base.lisp#L24): at first `(- (expt 2 62))`
- `most-fixnum` constant, [25](../../../ebony/base.lisp#L25): at first `(1- (expt 2 62))`
- `least-word` constant, [26](../../../ebony/base.lisp#L26): at first `(- (expt 2 63))`. integers of 64 bits: a range may go that far
- `most-word` constant, [27](../../../ebony/base.lisp#L27): at first `(1- (expt 2 63))`
- `(type-of-constant x)` function, [29](../../../ebony/base.lisp#L29)

What a step does besides giving its value. Memory is told apart by what's in it

- `e-everything` bits, [37](../../../ebony/base.lisp#L37): runs code we know nothing of
- `e-none` constant, [43](../../../ebony/base.lisp#L43): at first `0`
- `e-reads` constant, [44](../../../ebony/base.lisp#L44)
- `e-writes` constant, [45](../../../ebony/base.lisp#L45)
- `e-unknown` constant, [46](../../../ebony/base.lisp#L46): at first `e-everything`
- `e-ordered` constant, [47](../../../ebony/base.lisp#L47): at first `(logior e-writes e-calls)`. nothing that reads or traps moves across these

One step: an operator, its arguments (steps too), and what's known of its value, which the step stands for

- `ebony-step` structure, [50](../../../ebony/base.lisp#L50): with op, args, data, block, type, low, high, narrow, rep, mode, ahead, behind, turned, rare, weight, wish, widened, users, uses, effects, more, dead, queued, number, names, place, slot, start, end, across, lives. the back end's: register, frame slot, where it's live from and to, and what's live across it; the block in which it's among what's live as that's worked out

A block: PARAMETERS are given their values by each edge into it. It ends one way: ENDING is (:go) (:if test) (:return value ...) ...

- `ebony-block` structure, [66](../../../ebony/base.lisp#L66): with parameters, steps, before, after, passes, ending, value, keep, binds, sealed, waiting, values, depth, ahead, last, reached, order, start, end, live, label, mark, code
- `local` structure, [76](../../../ebony/base.lisp#L76): with name, assigned, captured, macro, known, region, fixed, holds, special, elements, value, place, type, range, slot, function. the lambda it belongs to
- `ebony-function` structure, [91](../../../ebony/base.lisp#L91): with name, required, optional, rest, body, parent, free, children, lambda, said, first, blocks, variables, steps, raw, type, effects, reads, writes, calls. READS and WRITES: the globals, by name; CALLS: the functions
- `*function*` variable, [101](../../../ebony/base.lisp#L101): the one being compiled
- `*block*` variable, [102](../../../ebony/base.lisp#L102): where steps are being added; NIL after a jump
- `(refuse string &rest arguments)` function, [104](../../../ebony/base.lisp#L104): what we can't compile (yet, or ever): the caller goes to another compiler
- `(boxed-p variable)` function, [106](../../../ebony/base.lisp#L106)
- `*build*` variable, [107](../../../ebony/base.lisp#L107): at first `t`. while a world's built, something only it has: what this world knows of structures and types mustn't show in the one it makes, or that would depend on who builds it
- `*keep-variables*` variable, [108](../../../ebony/base.lisp#L108): at first `nil`. is the debugger to see every variable, even one that's not needed any more? The code's slower. (OPTIMIZE (DEBUG 2)) asks for it
- `(fixed-p variable)` function, [109](../../../ebony/base.lisp#L109)

What Ebony knows of a name, wherever it runs

- `(macro-of name)` function, [111](../../../ebony/base.lisp#L111): a function of the form and the environment
- `(named-constant name)` function, [112](../../../ebony/base.lisp#L112): is it a constant, and its value
- `*named*` variable, [114](../../../ebony/base.lisp#L114): at first `nil`. a list whose first element is a list: the global functions and variables that are used in what's compiled are put there, as (:function name) and (:variable name), for whoever wants to know if they're all there
- `(note-named kind name)` function, [115](../../../ebony/base.lisp#L115)
- `(globally-special-p name)` function, [116](../../../ebony/base.lisp#L116)
- `(setf-symbol name)` function, [117](../../../ebony/base.lisp#L117): the symbol that has the function (SETF name)
- `(function-symbol name)` function, [120](../../../ebony/base.lisp#L120): of a function's name, which may be (SETF name)

Kinds of object, in the second byte of the header. The first is #x0B. What the bits of a word say is in docs/objects.md

- `(define-kinds &rest names)` macro, [123](../../../ebony/base.lisp#L123)
- `k-symbol` kinds, [124](../../../ebony/base.lisp#L124)
- `tag-cons` constant, [125](../../../ebony/base.lisp#L125): at first `1`
- `tag-instance` constant, [125](../../../ebony/base.lisp#L125): at first `3`
- `tag-object` constant, [125](../../../ebony/base.lisp#L125): at first `5`
- `tag-function` constant, [125](../../../ebony/base.lisp#L125): at first `7`
- `word-unbound` constant, [126](../../../ebony/base.lisp#L126): at first `#x29`
- `word-no-value` constant, [126](../../../ebony/base.lisp#L126): at first `#x39`. a variable without a value; a thread's place for a variable it hasn't bound

the thread's block, by offset

- `at-stack-limit` constant, [128](../../../ebony/base.lisp#L128): at first `8`
- `at-room-end` constant, [128](../../../ebony/base.lisp#L128): at first `16`
- `at-catches` constant, [128](../../../ebony/base.lisp#L128): at first `24`
- `at-bindings` constant, [128](../../../ebony/base.lisp#L128): at first `32`
- `at-machine` constant, [128](../../../ebony/base.lisp#L128): at first `40`
- `at-arguments` constant, [128](../../../ebony/base.lisp#L128): at first `#x8000`
- `most-arguments` constant, [128](../../../ebony/base.lisp#L128): at first `4000`
- `at-first-frame` constant, [129](../../../ebony/base.lisp#L129): at first `80`
- `at-cards` constant, [129](../../../ebony/base.lisp#L129): at first `88`
- `at-stopper` constant, [129](../../../ebony/base.lisp#L129): at first `96`
- `at-frame` constant, [129](../../../ebony/base.lisp#L129): at first `112`
- `at-own-limit` constant, [129](../../../ebony/base.lisp#L129): at first `200`
- `at-variables` constant, [129](../../../ebony/base.lisp#L129): at first `#x10000`
- `*back-end*` variable, [130](../../../ebony/base.lisp#L130): at first `:machine`. :MACHINE its instructions, :C (ebony/c/), or :NONE (run.lisp)
