---
title: CLOS
about: Classes and generic functions: how they're made quick, and what happens when they're defined again.
kind: part
order: 21
package: KERNEL
files: lisp/clos/classes.lisp, lisp/clos/slots.lisp, lisp/clos/generics.lisp, lisp/clos/objects.lisp, lisp/clos/printing.lisp
tests: tests/clos.forms
needs: lisp.md, ebony.md
see: objects.md
---

# CLOS

The object system of the standard: `defclass`, `defgeneric`, `defmethod` with `:before`, `:after`, `:around` and `call-next-method`, method combinations, `eql` specializers, redefinition, `change-class`. Structures and conditions are classes too.

```lisp
(defclass shape () ((name :initarg :name :reader shape-name)))
(defclass ball (shape) ((radius :initarg :radius :accessor radius)))
(defgeneric size (x) (:method ((x ball)) (* 4/3 (expt (radius x) 3))))
(defmethod size :around ((x shape)) (list (shape-name x) (call-next-method)))
(size (make-instance 'ball :name "moon" :radius 3))
```

## What makes it quick

- **An object is its layout, then its slots.** A slot is at the same place in all objects with the same layout, so one comparison and one load get it. Places in a program that read a slot by its name remember the last layout they saw.
- **A generic function has a dispatcher** that Ebony compiles for the classes it has met: a few comparisons, then the method. A class it hasn't met goes to `kernel::missed`, which works out what the standard wants and has a new dispatcher compiled. Lists of methods are never walked during a call.
- **`make-instance`** with a class's name that's known keeps a maker, compiled for just that class and those arguments.

So the first calls with a new class are slow, as something's compiled; the others cost little more than a plain call.

## Defined again

A class that's defined again gets a new layout, and the old one's marked stale. An object with a stale layout is brought up to date the next time it's used: new slots are filled in, and those that don't fit go to a vector in its spare word. Whatever changes a method or a class has the dispatchers it touches forget. All of that is safe with other threads running.

## Not yet

`(make-instance 'standard-object)` isn't possible: define a class. The metaobject protocol has only the names in `lisp/clos/`. [What's missing](reference/common-lisp.md) has the rest.
