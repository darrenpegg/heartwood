---
title: lisp/clos/slots.lisp
about: SLOT-VALUE and what goes with it.
kind: reference
package: KERNEL
files: lisp/clos/slots.lisp
---

# lisp/clos/slots.lisp

Written by the system from the source; don't change it here.

SLOT-VALUE and what goes with it. Where the slot's name is known as it's compiled, the place remembers the last layout it saw and where the slot was: ((layout . bytes)), one cons put in at once, so that another thread sees all of it or none

- `(unbound-slot cell-error)` condition, standard, [5](../../../../lisp/clos/slots.lisp#L5)
- `(unbound-slot-instance c)` function, standard, [6](../../../../lisp/clos/slots.lisp#L6)
- `(slot-value x name)` function, standard, [7](../../../../lisp/clos/slots.lisp#L7)
- `(setf (slot-value x name) new)` function, [10](../../../../lisp/clos/slots.lisp#L10)
- `(slot-boundp x name)` function, standard, [13](../../../../lisp/clos/slots.lisp#L13)
- `(slot-makunbound x name)` function, standard, [14](../../../../lisp/clos/slots.lisp#L14)
- `(slot-exists-p x name)` function, standard, [15](../../../../lisp/clos/slots.lisp#L15)
- `(remember-slot x name site)` function, [17](../../../../lisp/clos/slots.lisp#L17): for the next time, if it's one that can be got with a load
- `(read-slot-slowly x name site)` function, [21](../../../../lisp/clos/slots.lisp#L21)
- `(write-slot-slowly new x name site)` function, [22](../../../../lisp/clos/slots.lisp#L22)
- `(quoted-name form)` function, [25](../../../../lisp/clos/slots.lisp#L25)
- `(slot-read-form object name)` function, [26](../../../../lisp/clos/slots.lisp#L26)
- `(slot-write-form new object name)` function, [32](../../../../lisp/clos/slots.lisp#L32)
- `(%the-fixnum x)` macro, [36](../../../../lisp/clos/slots.lisp#L36)
- `(slot-value object name)` setf expander, standard, [39](../../../../lisp/clos/slots.lisp#L39)
- `(with-slots slots object &body body)` macro, standard, [43](../../../../lisp/clos/slots.lisp#L43)
- `(with-accessors slots object &body body)` macro, standard, [45](../../../../lisp/clos/slots.lisp#L45)
