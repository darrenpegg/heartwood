---
title: lisp/clos/generics.lisp
about: Generic functions.
kind: reference
package: KERNEL
files: lisp/clos/generics.lisp
---

# lisp/clos/generics.lisp

Written by the system from the source; don't change it here.

Generic functions. Each is a function object whose code only goes on to another, its dispatcher, which Ebony compiles for the classes it has met: a comparison of layouts, then the method itself, or for an accessor the slot.
What it hasn't met goes to MISSED, which works out what's to be done as the standard says and has a new dispatcher compiled with that in it. Whatever changes a method or a class has the dispatcher forget

- `generic` structure, [6](../../../../lisp/clos/generics.lisp#L6): with name, lambda-list, required, more, methods, combination, order, function, met, places, method-class, documentation. MORE: may there be more arguments than the REQUIRED ones? MET: entries. PLACES: which arguments matter
- `method` structure, standard, [7](../../../../lisp/clos/generics.lisp#L7): with generic, function, qualifiers, specializers, lambda-list, next, accessor, documentation. NEXT: does its function take the next one first? ACCESSOR: (:reader name) or (:writer name)
- `standard-method` structure, standard, [8](../../../../lisp/clos/generics.lisp#L8)
- `eql-specializer` structure, [9](../../../../lisp/clos/generics.lisp#L9): with object
- `(print-generic g s d)` function, [10](../../../../lisp/clos/generics.lisp#L10)
- `(print-method m s d)` function, [11](../../../../lisp/clos/generics.lisp#L11)
- `(specializer-name s)` function, [12](../../../../lisp/clos/generics.lisp#L12)
- `(no-applicable error)` condition, [13](../../../../lisp/clos/generics.lisp#L13)
- `(no-next error)` condition, [14](../../../../lisp/clos/generics.lisp#L14)

## The function object: its first constant is the dispatcher, and the fourth of its facts the GENERIC

- `*going-on*` global, [17](../../../../lisp/clos/generics.lisp#L17): at first `nil`. where the three instructions are that go to a function's first constant
- `(going-on)` function, [18](../../../../lisp/clos/generics.lisp#L18)
- `(new-generic-function g)` function, [23](../../../../lisp/clos/generics.lisp#L23)
- `(generic-function-of f)` function, [26](../../../../lisp/clos/generics.lisp#L26)
- `(generic-of x)` function, [27](../../../../lisp/clos/generics.lisp#L27)
- `(set-dispatcher g d)` function, [28](../../../../lisp/clos/generics.lisp#L28)
- `(first-dispatcher g)` function, [29](../../../../lisp/clos/generics.lisp#L29)

## Arguments

- `(required-of lambda-list)` function, [32](../../../../lisp/clos/generics.lisp#L32)
- `(optionals-of lambda-list)` function, [33](../../../../lisp/clos/generics.lisp#L33)
- `(more-p lambda-list)` function, [34](../../../../lisp/clos/generics.lisp#L34)
- `(argument-names g)` function, [35](../../../../lisp/clos/generics.lisp#L35)
- `(call-form f names more)` function, [36](../../../../lisp/clos/generics.lisp#L36)
- `(dispatcher-compiled names more body)` function, [37](../../../../lisp/clos/generics.lisp#L37): (see %GO-ON in ebony/front)
- `(going-form f names more)` function, [38](../../../../lisp/clos/generics.lisp#L38)
- `(compiled names more body)` function, [39](../../../../lisp/clos/generics.lisp#L39)

## Which methods, and in what order

- `(specializer-fits-p s x)` function, [42](../../../../lisp/clos/generics.lisp#L42)
- `(applicable-p m arguments)` function, [43](../../../../lisp/clos/generics.lisp#L43)
- `(argument-order g)` function, [44](../../../../lisp/clos/generics.lisp#L44)
- `(more-specific-p g a b arguments)` function, [45](../../../../lisp/clos/generics.lisp#L45)
- `(applicable-methods g arguments)` function, [50](../../../../lisp/clos/generics.lisp#L50)
- `(compute-applicable-methods f arguments)` function, standard, [51](../../../../lisp/clos/generics.lisp#L51)

## What's called for a list of them. Everything is made ready here, so that a call makes no lists: a method that has CALL-NEXT-METHOD is given the function for what comes next

- `(chain g methods end)` function, [54](../../../../lisp/clos/generics.lisp#L54): the first of METHODS, the others being next, and then END
- `(effective-function g methods)` function, [60](../../../../lisp/clos/generics.lisp#L60)
- `(with-qualifier q methods)` function, [63](../../../../lisp/clos/generics.lisp#L63)
- `(standard-effective g methods)` function, [64](../../../../lisp/clos/generics.lisp#L64)

other combinations give a form with CALL-METHOD and MAKE-METHOD in it

- `(combined g methods combination options)` function, [74](../../../../lisp/clos/generics.lisp#L74)
- `(method-to-call g m next)` function, [79](../../../../lisp/clos/generics.lisp#L79)
- `(fits-pattern-p qualifiers pattern)` function, [84](../../../../lisp/clos/generics.lisp#L84)
- `(fits-group-p qualifiers tests)` function, [85](../../../../lisp/clos/generics.lisp#L85)
- `(group-tests group)` function, [86](../../../../lisp/clos/generics.lisp#L86)
- `(group-options group)` function, [87](../../../../lisp/clos/generics.lisp#L87)
- `(sorted-groups methods groups)` function, [89](../../../../lisp/clos/generics.lisp#L89): GROUPS: (tests latest-first required name): the methods of each
- `(define-method-combination name &rest rest)` macro, standard, [93](../../../../lisp/clos/generics.lisp#L93)
- `(simple-combination methods order name operator one)` function, [103](../../../../lisp/clos/generics.lisp#L103)
- `progn` method combination, standard, [108](../../../../lisp/clos/generics.lisp#L108)
- `+` method combination, standard, [108](../../../../lisp/clos/generics.lisp#L108)
- `list` method combination, standard, [108](../../../../lisp/clos/generics.lisp#L108)
- `append` method combination, standard, [108](../../../../lisp/clos/generics.lisp#L108)
- `nconc` method combination, standard, [108](../../../../lisp/clos/generics.lisp#L108)
- `and` method combination, standard, [109](../../../../lisp/clos/generics.lisp#L109)
- `or` method combination, standard, [109](../../../../lisp/clos/generics.lisp#L109)
- `max` method combination, standard, [109](../../../../lisp/clos/generics.lisp#L109)
- `min` method combination, standard, [109](../../../../lisp/clos/generics.lisp#L109)

## Dispatchers. An entry is (keys function accessor): a key for each argument that matters: a layout, a class if it's a built-in one, an EQL specializer

- `*tests*` global, [112](../../../../lisp/clos/generics.lisp#L112)
- `(key-for g i x)` function, [113](../../../../lisp/clos/generics.lisp#L113)
- `(eql-objects g i)` function, [116](../../../../lisp/clos/generics.lisp#L116)
- `(key-test key name layout one-of)` function, [117](../../../../lisp/clos/generics.lisp#L117): ONE-OF: a variable that says whether the argument has a method just for it, or NIL: what goes by the class isn't for those
- `(entry-form e names more)` function, [122](../../../../lisp/clos/generics.lisp#L122)
- `(make-dispatcher g)` function, [128](../../../../lisp/clos/generics.lisp#L128)
- `*most-met*` global, [136](../../../../lisp/clos/generics.lisp#L136): at first `12`. when there are more, the dispatcher looks them up
- `(make-searching-dispatcher g)` function, [137](../../../../lisp/clos/generics.lisp#L137)
- `(accessor-entry g methods arguments)` function, [141](../../../../lisp/clos/generics.lisp#L141): can the dispatcher do it itself?
- `(missed g arguments)` function, [146](../../../../lisp/clos/generics.lisp#L146): the function to call for these ARGUMENTS, which it knows from now on
- `(forget-classes g)` function, [160](../../../../lisp/clos/generics.lisp#L160)

## Defining them

- `(function-now name)` function, [166](../../../../lisp/clos/generics.lisp#L166)
- `(give-lambda-list g lambda-list)` function, [167](../../../../lisp/clos/generics.lisp#L167)
- `(ensure-generic-function name &key (lambda-list nil given) (method-combination '(standard)) argument-precedence-order documentation &allow-other-keys)` function, standard, [168](../../../../lisp/clos/generics.lisp#L168)
- `(check-congruent name a b)` function, [179](../../../../lisp/clos/generics.lisp#L179)
- `(as-specializer x)` function, [182](../../../../lisp/clos/generics.lisp#L182)
- `(same-specializer-p a b)` function, [184](../../../../lisp/clos/generics.lisp#L184)
- `(define-method name qualifiers specializers lambda-list function next &optional accessor)` function, [185](../../../../lisp/clos/generics.lisp#L185)
- `(generic-lambda-list-from l)` function, [190](../../../../lisp/clos/generics.lisp#L190)
- `(add-method f m)` function, standard, [191](../../../../lisp/clos/generics.lisp#L191)
- `(remove-method f m)` function, standard, [200](../../../../lisp/clos/generics.lisp#L200)
- `(find-method f qualifiers specializers &optional (errorp t))` function, standard, [201](../../../../lisp/clos/generics.lisp#L201)
- `(generic-function-methods f)` function, [204](../../../../lisp/clos/generics.lisp#L204)
- `(generic-function-name f)` function, [204](../../../../lisp/clos/generics.lisp#L204)
- `(generic-function-lambda-list f)` function, [204](../../../../lisp/clos/generics.lisp#L204)
- `(method-generic-function m)` function, [204](../../../../lisp/clos/generics.lisp#L204)
- `*makers-depend-on*` global, [205](../../../../lisp/clos/generics.lisp#L205)
- `(makers-forget g)` function, [206](../../../../lisp/clos/generics.lisp#L206)
- `(mentions-p x name)` function, [209](../../../../lisp/clos/generics.lisp#L209)
- `(asks-for-p x name)` function, [210](../../../../lisp/clos/generics.lisp#L210): (FUNCTION name)?
- `(head-of-body body)` function, [211](../../../../lisp/clos/generics.lisp#L211)
- `(allowing-other-keys l)` function, [212](../../../../lisp/clos/generics.lisp#L212): another method may take them
- `(method-parts name rest)` function, [213](../../../../lisp/clos/generics.lisp#L213): qualifiers, the list of forms for its specializers, its lambda list, its function's form, whether it takes the next one
- `(no-next-one called arguments)` function, [232](../../../../lisp/clos/generics.lisp#L232)
- `(defmethod name &rest rest)` macro, standard, [233](../../../../lisp/clos/generics.lisp#L233)
- `(defgeneric name lambda-list &rest options)` macro, standard, [235](../../../../lisp/clos/generics.lisp#L235)
