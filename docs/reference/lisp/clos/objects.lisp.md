---
title: lisp/clos/objects.lisp
about: DEFCLASS, making objects, and the generic functions the standard has for it.
kind: reference
package: KERNEL
files: lisp/clos/objects.lisp
---

# lisp/clos/objects.lisp

Written by the system from the source; don't change it here.

DEFCLASS, making objects, and the generic functions the standard has for it. MAKE-INSTANCE keeps for each class and list of argument names a function Ebony compiled for just that, if no method of a program's has a say in it

- `(no-applicable-method generic-function &rest arguments)` generic function, standard, [5](../../../../lisp/clos/objects.lisp#L5)
- `(slot-missing class object name operation &optional new)` generic function, standard, [6](../../../../lisp/clos/objects.lisp#L6)
- `(slot-unbound class object name)` generic function, standard, [7](../../../../lisp/clos/objects.lisp#L7)
- `(allocate-instance class &rest initargs)` generic function, standard, [8](../../../../lisp/clos/objects.lisp#L8)
- `(initialize-instance object &rest initargs)` generic function, standard, [9](../../../../lisp/clos/objects.lisp#L9)
- `(reinitialize-instance object &rest initargs)` generic function, standard, [9](../../../../lisp/clos/objects.lisp#L9)
- `(shared-initialize object names &rest initargs)` generic function, standard, [9](../../../../lisp/clos/objects.lisp#L9)
- `(update-instance-for-redefined-class object added gone values &rest initargs)` generic function, standard, [10](../../../../lisp/clos/objects.lisp#L10)
- `(update-instance-for-different-class old new &rest initargs)` generic function, standard, [10](../../../../lisp/clos/objects.lisp#L10)
- `(make-instance class &rest initargs)` generic function, standard, [10](../../../../lisp/clos/objects.lisp#L10)
- `(change-class object class &rest initargs)` generic function, standard, [10](../../../../lisp/clos/objects.lisp#L10)
- `(fill-slots x names initargs)` function, [11](../../../../lisp/clos/objects.lisp#L11): SHARED-INITIALIZE, as the standard has it
- `(shared-initialize (x standard-object) names &rest initargs)` method, standard, [17](../../../../lisp/clos/objects.lisp#L17)
- `(initialize-instance (x standard-object) &rest initargs)` method, standard, [18](../../../../lisp/clos/objects.lisp#L18)
- `(reinitialize-instance (x standard-object) &rest initargs)` method, standard, [19](../../../../lisp/clos/objects.lisp#L19)
- `(update-instance-for-redefined-class (x standard-object) added gone values &rest initargs)` method, standard, [20](../../../../lisp/clos/objects.lisp#L20)
- `(update-instance-for-different-class (old standard-object) (new standard-object) &rest initargs)` method, standard, [21](../../../../lisp/clos/objects.lisp#L21)
- `(change-class (x standard-object) (class standard-class) &rest initargs)` method, standard, [24](../../../../lisp/clos/objects.lisp#L24)
- `(change-class (x t) (class symbol) &rest initargs)` method, standard, [30](../../../../lisp/clos/objects.lisp#L30)

which keywords may be given: the slots', and those of the methods that will be called

- `(keywords-of lambda-list)` function, [33](../../../../lisp/clos/objects.lisp#L33)
- `(function-keywords m)` function, standard, [34](../../../../lisp/clos/objects.lisp#L34)
- `(check-initargs class initargs calls)` function, [35](../../../../lisp/clos/objects.lisp#L35)
- `(with-defaults class initargs)` function, [41](../../../../lisp/clos/objects.lisp#L41)
- `(make-object-slowly class initargs)` function, [43](../../../../lisp/clos/objects.lisp#L43)
- `(make-instance (class standard-class) &rest initargs)` method, standard, [48](../../../../lisp/clos/objects.lisp#L48)
- `(make-instance (class symbol) &rest initargs)` method, standard, [52](../../../../lisp/clos/objects.lisp#L52)
- `(apply-maker maker initargs)` function, [53](../../../../lisp/clos/objects.lisp#L53)

a maker: a function of the values for these keywords, in that order. NIL if a program's methods are to be called, or the keywords aren't plain

- `(only-ours-p f &rest arguments)` function, [56](../../../../lisp/clos/objects.lisp#L56)
- `*our-methods*` global, [57](../../../../lisp/clos/objects.lisp#L57): at first `nil`
- `(maker-for class keys)` function, [58](../../../../lisp/clos/objects.lisp#L58)
- `(make-maker class keys)` function, [64](../../../../lisp/clos/objects.lisp#L64)
- `(value-form form f)` function, [79](../../../../lisp/clos/objects.lisp#L79)

(MAKE-INSTANCE 'name :key value ...) keeps its maker, with the layout it was made for

- `(find-maker name keys site)` function, [81](../../../../lisp/clos/objects.lisp#L81)

## DEFCLASS

- `(slot-form s)` function, [94](../../../../lisp/clos/objects.lisp#L94)
- `(defclass name supers slots &rest options)` macro, standard, [102](../../../../lisp/clos/objects.lisp#L102)
- `(remove-accessors class)` function, [105](../../../../lisp/clos/objects.lisp#L105): those it had, as it's defined again
- `(add-accessors class)` function, [109](../../../../lisp/clos/objects.lisp#L109)
