---
title: lisp/clos/classes.lisp
about: Classes and their objects.
kind: reference
package: KERNEL
files: lisp/clos/classes.lisp
---

# lisp/clos/classes.lisp

Written by the system from the source; don't change it here.

Classes and their objects. Written from the standard (chapters 4 and 7) and "The Art of the Metaobject Protocol" (Kiczales, des Rivieres and Bobrow, 1991), whose names the functions beneath have where they do the same.
An object is its layout, then its slots, then one spare word. A slot is at the same place in every object with the same layout, so one comparison and one load get it.
When a class is defined again it gets a new layout, and the old one is stale: an object that still has it is brought up to date the next time it's used.
Slots an older object has no room for are in a vector that the spare word has; such objects have a layout of their own, that says so. Structures and conditions are classes as well: theirs come from their layouts

- `class` structure, standard, [8](../../../../lisp/clos/classes.lisp#L8): with name, supers, subs, cpl, layout, own-slots, slots, own-defaults, defaults, options, makers
- `built-in-class` structure, standard, [9](../../../../lisp/clos/classes.lisp#L9)
- `structure-class` structure, standard, [9](../../../../lisp/clos/classes.lisp#L9)
- `standard-class` structure, standard, [9](../../../../lisp/clos/classes.lisp#L9)
- `forward-referenced-class` structure, [10](../../../../lisp/clos/classes.lisp#L10): named as a superclass, but not defined yet
- `slot-definition` structure, [11](../../../../lisp/clos/classes.lisp#L11): with name, initargs, initform, initfunction, allocation, type, readers, writers, documentation, cell, place. CELL: (value), if the class has it for all its objects
- `(print-class c s d)` function, [12](../../../../lisp/clos/classes.lisp#L12)
- `(print-slot-definition x s d)` function, [13](../../../../lisp/clos/classes.lisp#L13)
- `*class-lock*` global, [14](../../../../lisp/clos/classes.lisp#L14): at first `(make-lock "classes")`. whoever changes a class, a generic function or what they remember has it

## Layouts. A class's own have a vector in their fourth word: where each slot is, whether it's stale, what remembers it, and the number of slots in the object itself

Where: a number, the slot's in the object; a cons, the cell a class has; a negative number, -1 the first in the spare vector

- `(layout-class l)` macro, [18](../../../../lisp/clos/classes.lisp#L18)
- `(layout-info l)` macro, [18](../../../../lisp/clos/classes.lisp#L18)
- `(info-places i)` macro, [19](../../../../lisp/clos/classes.lisp#L19)
- `(info-stale i)` macro, [19](../../../../lisp/clos/classes.lisp#L19)
- `(info-users i)` macro, [19](../../../../lisp/clos/classes.lisp#L19)
- `(info-size i)` macro, [19](../../../../lisp/clos/classes.lisp#L19)
- `(class-layout-new class places size)` function, [20](../../../../lisp/clos/classes.lisp#L20)
- `(standard-instance-p x)` function, [21](../../../../lisp/clos/classes.lisp#L21)
- `(place-in layout name)` function, [22](../../../../lisp/clos/classes.lisp#L22): or NIL
- `(current-layout x)` function, [26](../../../../lisp/clos/classes.lisp#L26): X's, once it's up to date

Another thread may bring X up to date whenever this one can be stopped: as a function's entered, or a loop goes round. So that X still has LAYOUT is looked at in the same breath as the slot's read or written; if it hasn't, the whole is done again

- `(slot-now x name)` function, [29](../../../../lisp/clos/classes.lisp#L29): what's there, even if that's the word for no value, and T; or NIL and NIL: no such slot
- `(put-slot-now new x name)` function, [35](../../../../lisp/clos/classes.lisp#L35): T, or NIL: no such slot
- `(unbound-word-p x)` macro, [41](../../../../lisp/clos/classes.lisp#L41)

## Finding them

- `(no-such-class error)` condition, [44](../../../../lisp/clos/classes.lisp#L44)
- `(class-of-layout l)` function, [45](../../../../lisp/clos/classes.lisp#L45)
- `(class-for-layout l)` function, [46](../../../../lisp/clos/classes.lisp#L46): a structure's, or a condition's
- `(find-class name &optional (errorp t) environment)` function, standard, [51](../../../../lisp/clos/classes.lisp#L51)
- `(setf (find-class name &optional errorp environment) class)` function, [55](../../../../lisp/clos/classes.lisp#L55)
- `(class-named x)` function, [56](../../../../lisp/clos/classes.lisp#L56)
- `(class-or-forward x)` function, [57](../../../../lisp/clos/classes.lisp#L57)
- `(define-built-in name supers)` function, [59](../../../../lisp/clos/classes.lisp#L59)

the order of a class and all above it, as section 4.3.5 has it: of those that nothing left must come before, the one with a direct subclass nearest the end of what's ordered already

- `(class-order class)` function, [64](../../../../lisp/clos/classes.lisp#L64)
- `(subclassp a b)` function, [74](../../../../lisp/clos/classes.lisp#L74): one that nothing's been made of yet has no order
- `(class-of x)` function, standard, [81](../../../../lisp/clos/classes.lisp#L81)
- `(built-in-name x)` function, [82](../../../../lisp/clos/classes.lisp#L82)
- `(of-class-p x class)` function, [85](../../../../lisp/clos/classes.lisp#L85)

## Defining one

- `(merged-slot class name)` function, [88](../../../../lisp/clos/classes.lisp#L88): what a class's slot comes to, from all that have one of that name
- `(ready-p class)` function, [93](../../../../lisp/clos/classes.lisp#L93)
- `(make-ready class)` function, [94](../../../../lisp/clos/classes.lisp#L94): its order, slots and layout, once all above it are defined
- `(class-ready class)` function, [105](../../../../lisp/clos/classes.lisp#L105)
- `(give-class class supers slots defaults options)` function, [107](../../../../lisp/clos/classes.lisp#L107)
- `(ensure-class name supers slots defaults options)` function, [120](../../../../lisp/clos/classes.lisp#L120): what DEFCLASS comes to
- `(class-and-below class)` function, [128](../../../../lisp/clos/classes.lisp#L128)
- `(redefine-class class change)` function, [129](../../../../lisp/clos/classes.lisp#L129)
- `(make-stale layout)` function, [133](../../../../lisp/clos/classes.lisp#L133)
- `(forget-layout layout stale)` function, [134](../../../../lisp/clos/classes.lisp#L134): all that remembers it forgets it. Variants are among its users
- `(remembered-by layout user)` function, [138](../../../../lisp/clos/classes.lisp#L138)
- `(make-instances-obsolete class)` function, standard, [139](../../../../lisp/clos/classes.lisp#L139)

## Objects. New slots of an older one that don't fit go to a vector in its spare word

- `(allocate-object class)` function, [142](../../../../lisp/clos/classes.lisp#L142)
- `(object-room x)` function, [144](../../../../lisp/clos/classes.lisp#L144): for how many slots there is, besides the spare word
- `(layout-for-room class room)` function, [145](../../../../lisp/clos/classes.lisp#L145): the class's, or if its slots need more than ROOM one with the rest in the vector. The spare word is where its size says, so that's the room if there's more
- `(set-instance-layout x layout)` function, [150](../../../../lisp/clos/classes.lisp#L150)
- `(give-layout x class)` function, [151](../../../../lisp/clos/classes.lisp#L151): X becomes one of CLASS: gives (name value) of the slots it had, and the names of those that are new. The class lock is held
- `(bring-up-to-date x old)` function, [163](../../../../lisp/clos/classes.lisp#L163)
