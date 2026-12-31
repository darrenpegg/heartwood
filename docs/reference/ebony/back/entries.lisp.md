---
title: ebony/back/entries.lisp
about: Doubles from one function to another without an object.
kind: reference
package: EBONY
files: ebony/back/entries.lisp
---

# ebony/back/entries.lisp

Written by the system from the source; don't change it here.

Doubles from one function to another without an object. A function whose arguments are declared doubles, or that always gives one, has a second way in, for whoever has them in float registers. It begins so:
	a jump to the ordinary way in;  the mark;  the raw way in
The mark's a word that no other function has there, as it's no instruction: it says how many arguments there are, which are doubles, and whether the value is. A caller takes the function from its symbol, as ever, and compares
the mark with what it wants: if it's another, or none, objects are made and the ordinary call. So a function may be defined anew at any moment, with other types too, and there's nothing to be told to those who call it.
Not for x86-64 yet, where every call is the ordinary one.

- `(mark-for count doubles result)` function, [9](../../../../ebony/back/entries.lisp#L9): DOUBLES: a bit for each argument
- `(which-doubles steps)` function, [10](../../../../ebony/back/entries.lisp#L10)

## Before representations are chosen: what may come and go raw

- `(note-users function)` function, [13](../../../../ebony/back/entries.lisp#L13): S-USERS: the steps that use each, or :END
- `(a-double-check-p s)` function, [18](../../../../ebony/back/entries.lisp#L18)
- `(put-for old new function)` function, [19](../../../../ebony/back/entries.lisp#L19): NEW wherever OLD was
- `(gives-double-p function)` function, [27](../../../../ebony/back/entries.lisp#L27): does it always, one that it has made itself?
- `(find-raw function)` function, [35](../../../../ebony/back/entries.lisp#L35): gives whether there's anything
- `(raw-call-p s)` function, [57](../../../../ebony/back/entries.lisp#L57)

## The way in

- `(do-raw-entry function)` function, [60](../../../../ebony/back/entries.lisp#L60)
- `(return-double value raw)` function, [81](../../../../ebony/back/entries.lisp#L81): as it's wanted
- `(box-here to d)` function, [89](../../../../ebony/back/entries.lisp#L89): an object of the double D, in register TO. There's room. Changes 17

## A call

- `%room` operator, [93](../../../../ebony/back/entries.lisp#L93): room for as many bytes as its data says, so that nothing's collected before the next call
- `%room` code, [94](../../../../ebony/back/entries.lisp#L94)
- `(raw-call step tail)` function, [99](../../../../ebony/back/entries.lisp#L99)
