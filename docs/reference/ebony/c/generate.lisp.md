---
title: ebony/c/generate.lisp
about: Steps to C, for a machine that has no back end of its own yet, and for the first world of all (bootstrap/seed.lisp).
kind: reference
package: EBONY
files: ebony/c/generate.lisp
---

# ebony/c/generate.lisp

Written by the system from the source; don't change it here.

Steps to C, for a machine that has no back end of its own yet, and for the first world of all (bootstrap/seed.lisp). hal/c/run.h has what the C uses.
Values live where they do on arm64: in a frame on Lisp's own stack, which the GC knows, so nothing of the kernel is another here. What's needed only between two calls is in a C variable.
A function in C is given the place to go on at, and gives the next place, which a loop in run.c calls: so C's stack doesn't grow, a throw only gives another place, and a jump is no call.
A place is an address like a real instruction's: the code's start, and 4 for each. The first of a function is its beginning, the others are where a call comes back to

- `*text*` variable, [8](../../../../ebony/c/generate.lisp#L8): pieces of C, the last first: strings and numbers
- `*traps*` variable, [9](../../../../ebony/c/generate.lisp#L9): at first `nil`. the places of calls that never come back: arm64 has a trap there, and Lisp looks whether there's one (GOES-ON-P)
- `*c-variables*` variable, [10](../../../../ebony/c/generate.lisp#L10): at first `0`. how many C variables it needs, v1 and on
- `(c &rest pieces)` function, [11](../../../../ebony/c/generate.lisp#L11)
- `c-code` structure, [12](../../../../ebony/c/generate.lisp#L12): with text, places, size, variables, traps. in place of CODE's words

## Values

- `(c-constant value)` function, [15](../../../../ebony/c/generate.lisp#L15)
- `(c-number word)` function, [18](../../../../ebony/c/generate.lisp#L18)
- `(c-pooled value)` function, [19](../../../../ebony/c/generate.lisp#L19)
- `(ref step)` function, [20](../../../../ebony/c/generate.lisp#L20)
- `(wanted-p step)` function, [21](../../../../ebony/c/generate.lisp#L21)
- `(c-give step value)` function, [22](../../../../ebony/c/generate.lisp#L22): VALUE, a piece of C, is what the step stands for

## Calls. After one only the frame is as it was

- `(c-come-back live &optional over)` function, [26](../../../../ebony/c/generate.lisp#L26)
- `(c-call-symbol symbol count live &optional over)` function, [27](../../../../ebony/c/generate.lisp#L27): the arguments are in r->x
- `(c-no-return symbol count live)` function, [29](../../../../ebony/c/generate.lisp#L29)
- `(c-aside step symbol args)` function, [30](../../../../ebony/c/generate.lisp#L30): the rare way: what's in C's variables is kept in the frame meanwhile. ARGS: pieces of C
- `(c-slow step symbol args test)` function, [36](../../../../ebony/c/generate.lisp#L36): TEST: true, with the value in x, if the plain way could be gone
- `(c-wrong step value type)` function, [40](../../../../ebony/c/generate.lisp#L40)
- `(c-arguments args)` function, [41](../../../../ebony/c/generate.lisp#L41): to r->x, and the stack
- `(c-function step value)` function, [43](../../../../ebony/c/generate.lisp#L43): r->f is VALUE, a function, or the one a symbol has
- `(c-do-call op data args step tail)` function, [45](../../../../ebony/c/generate.lisp#L45)
- `(c-take-values step)` function, [59](../../../../ebony/c/generate.lisp#L59): just after a call: its value, and the others wanted
- `(c-listed step)` function, [65](../../../../ebony/c/generate.lisp#L65): just after a call: all its values in a list

## A step

- `(c-test step)` function, [70](../../../../ebony/c/generate.lisp#L70): leaves the answer in c
- `(c-test-p step)` function, [71](../../../../ebony/c/generate.lisp#L71)
- `(c-step step)` function, [72](../../../../ebony/c/generate.lisp#L72)
- `*labels*` variable, [99](../../../../ebony/c/generate.lisp#L99)
- `(c-new-label)` function, [100](../../../../ebony/c/generate.lisp#L100)
- `(c-global step name)` function, [101](../../../../ebony/c/generate.lisp#L101)
- `(c-open slot tag landing)` function, [107](../../../../ebony/c/generate.lisp#L107): the five words of a catch
- `(c-room step bytes asked)` function, [109](../../../../ebony/c/generate.lisp#L109): BYTES more: the object's address in x
- `(c-closure step)` function, [111](../../../../ebony/c/generate.lisp#L111)

## The way in, and a block's end

- `(c-label block)` function, [119](../../../../ebony/c/generate.lisp#L119)
- `(c-edge from to)` function, [120](../../../../ebony/c/generate.lisp#L120): what its parameters are given, all at once, and there
- `(c-entry function)` function, [127](../../../../ebony/c/generate.lisp#L127)
- `(c-ending block fused places)` function, [139](../../../../ebony/c/generate.lisp#L139)

## A function

- `(generate-c function)` function, [152](../../../../ebony/c/generate.lisp#L152): to CODE, whose words are a C-CODE
- `(write-c x s)` function, [179](../../../../ebony/c/generate.lisp#L179): pieces, which may be lists of pieces
