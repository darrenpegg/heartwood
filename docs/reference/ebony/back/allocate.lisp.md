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
- `*passing*` variable, [7](../../../../ebony/back/allocate.lisp#L7): at first `8`. how many of the registers for arguments are real ones, which can hold a value for an instruction
- `*spares*` variable, [8](../../../../ebony/back/allocate.lisp#L8): at first `'(11 12 13 14)`. what SPREAD may use besides
- `*frame*` variable, [9](../../../../ebony/back/allocate.lisp#L9): how many slots so far
- `*kept*` variable, [10](../../../../ebony/back/allocate.lisp#L10): slots of their own: variables a throw comes back to, catches, arguments saved for &REST
- `*rest-slots*` variable, [11](../../../../ebony/back/allocate.lisp#L11)
- `*processor*` variable, [13](../../../../ebony/back/allocate.lisp#L13): at first `:arm64`. what's in place now
- `*own-processor*` variable, [14](../../../../ebony/back/allocate.lisp#L14): at first `:arm64`. what this world itself runs on. BUILD-WORLD says so, in the world it makes
- `*back-end*` variable, [15](../../../../ebony/back/allocate.lisp#L15): at first `:machine`. :MACHINE its instructions, :C (ebony/c/), or :NONE (run.lisp)
- `(code-for op)` function, [16](../../../../ebony/back/allocate.lisp#L16)
- `(step-kind step)` function, [17](../../../../ebony/back/allocate.lisp#L17): what it does to registers: :call destroys them; :slow and :retry may call; NIL doesn't
- `(arguments-over step)` function, [21](../../../../ebony/back/allocate.lisp#L21): how many of its arguments are passed on the stack
- `(edge-value parameter from)` function, [25](../../../../ebony/back/allocate.lisp#L25)

## Where each is live

- `(find-lives function)` function, [28](../../../../ebony/back/allocate.lisp#L28): gives the places of calls, and of those that may
- `(crosses-p step places)` function, [58](../../../../ebony/back/allocate.lisp#L58): is it live across one of them?
- `(find-insides function)` function, [63](../../../../ebony/back/allocate.lisp#L63): (landing block ...) for each CATCH: all that can be running while it's open
- `(keep-slots n)` function, [79](../../../../ebony/back/allocate.lisp#L79)
- `(add-polls function)` function, [80](../../../../ebony/back/allocate.lisp#L80): where a loop comes round: a step that sees whether this thread's to stop. Not in the kernel, whose loops are short, or the GC's
- `(without v list)` function, [86](../../../../ebony/back/allocate.lisp#L86): it's there once; what follows it is shared
- `(allocate function)` function, [88](../../../../ebony/back/allocate.lisp#L88)
