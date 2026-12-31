---
title: ebony/back/allocate.lisp
about: Where each value lives.
kind: reference
package: EBONY
files: ebony/back/allocate.lisp
---

# ebony/back/allocate.lisp

Written by the system from the source; don't change it here.

Where each value lives. What's live across a call is in the frame: stored once, where it's made, as nothing gives it another value. The rest get a register if there's one.
Only calls destroy registers. An instruction with a slow way (adding what aren't fixnums) saves what's in registers itself, in that way only.

- `*homes*` variable, [6](../../../../ebony/back/allocate.lisp#L6): at first `'(9 10 11 12 13 14 15 19 20 21 22)`. registers values live in. 0-7 hold arguments, and copies of what's in the frame; 8 a count; 16 17 are the instructions' own
- `*float-homes*` variable, [7](../../../../ebony/back/allocate.lisp#L7): float registers values live in, none that C wants kept; 16 and 17 are the instructions' own. As a step's place they're 64 more
- `*passing*` variable, [8](../../../../ebony/back/allocate.lisp#L8): at first `8`. how many of the registers for arguments are real ones, which can hold a value for an instruction
- `*spares*` variable, [9](../../../../ebony/back/allocate.lisp#L9): at first `'(11 12 13 14)`. what SPREAD may use besides
- `*frame*` variable, [10](../../../../ebony/back/allocate.lisp#L10): how many slots so far
- `*kept*` variable, [11](../../../../ebony/back/allocate.lisp#L11): slots of their own: variables a throw comes back to, catches, arguments saved for &REST
- `*rest-slots*` variable, [12](../../../../ebony/back/allocate.lisp#L12)
- `*processor*` variable, [14](../../../../ebony/back/allocate.lisp#L14): at first `:arm64`. what's in place now
- `*own-processor*` variable, [15](../../../../ebony/back/allocate.lisp#L15): at first `:arm64`. what this world itself runs on. BUILD-WORLD says so, in the world it makes
- `(code-for op)` function, [16](../../../../ebony/back/allocate.lisp#L16)
- `(step-kind step)` function, [17](../../../../ebony/back/allocate.lisp#L17): what it does to registers: :call destroys them; :slow and :retry may call; NIL doesn't
- `(arguments-over step)` function, [22](../../../../ebony/back/allocate.lisp#L22): how many of its arguments are passed on the stack
- `(edge-value parameter from)` function, [26](../../../../ebony/back/allocate.lisp#L26)

## Where each is live

- `(find-lives function)` function, [29](../../../../ebony/back/allocate.lisp#L29): gives the places of calls, and of those that may
- `(crosses-p step places)` function, [59](../../../../ebony/back/allocate.lisp#L59): is it live across one of them?
- `(find-insides function)` function, [64](../../../../ebony/back/allocate.lisp#L64): (landing block ...) for each CATCH: all that can be running while it's open
- `(keep-slots n)` function, [80](../../../../ebony/back/allocate.lisp#L80)
- `(add-polls function)` function, [81](../../../../ebony/back/allocate.lisp#L81): where a loop comes round: a step that sees whether this thread's to stop. Not in the kernel, whose loops are short, or the GC's
- `(without v list)` function, [87](../../../../ebony/back/allocate.lisp#L87): it's there once; what follows it is shared
- `(find-weights function)` function, [89](../../../../ebony/back/allocate.lisp#L89): how often each value's used, as far as loops tell. S-USERS are (block . place) by now
- `(allocate function)` function, [94](../../../../ebony/back/allocate.lisp#L94)
