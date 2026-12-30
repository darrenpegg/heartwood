---
title: clim/said.lisp
about: What the system itself says in a window stays as how it's said, not only as the letters it came to: when another language is chosen, or more of it is known, it's written again where it stands, and what's below it, or beside it on its line, makes room.
kind: reference
package: CLIM
files: clim/said.lisp
---

# clim/said.lisp

Written by the system from the source; don't change it here.

What the system itself says in a window stays as how it's said, not only as the letters it came to: when another language is chosen, or more of it is known, it's written again where it stands, and what's below it, or beside it on its line, makes room. What's been typed is written again too, as its lines break elsewhere then. Ours; the records are chapter 16 of the CLIM 2 specification.
(SAYING (stream) ...) for whatever the system writes; (TELL-USER "text" ...) for a message, which is looked up and written with FORMAT

- `(saying (stream) &body body)` macro, [6](../../../clim/said.lisp#L6): BODY may be done again, much later: it shouldn't look at what won't be there then
- `(plainly-written-p w)` function, [7](../../../clim/said.lisp#L7): not within a table, a presentation, or something that's drawn anew anyway
- `(invoke-saying stream f)` function, [8](../../../clim/said.lisp#L8)
- `(tell-user text &rest arguments)` function, [16](../../../clim/said.lisp#L16)
- `(said-anew w r x)` function, [18](../../../clim/said.lisp#L18): what R says, now, in a record of its own whose first line is at 0; and where the cursor is after it. NIL if it can't be said any more
- `(grow-text w)` function, [23](../../../clim/said.lisp#L23): letters are of another size: what's written there goes apart, or together, as much. Its lines stay as they are
- `(say-again w)` function, [43](../../../clim/said.lisp#L43): all that's been said in W. In the process that writes there
