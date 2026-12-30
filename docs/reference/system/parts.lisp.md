---
title: system/parts.lisp
about: What any object is made of: for DESCRIBE, the inspector, and programs that want to look.
kind: reference
package: KERNEL
files: system/parts.lisp
---

# system/parts.lisp

Written by the system from the source; don't change it here.

What any object is made of: for DESCRIBE, the inspector, and programs that want to look. Written from the standard's description of DESCRIBE and INSPECT (chapter 25) and from how our own objects are.
An object has some parts with names; and it may have a row of others, however many, of which only those asked for are made

- `part` structure, [6](../../../system/parts.lisp#L6): with label, value, there, put. LABEL: a string, or an object. THERE: does it have a value? PUT: a function of a new value; NIL, it can't be changed
- `(print-part p s d)` function, [7](../../../system/parts.lisp#L7)
- `(part label value &optional put)` function, [8](../../../system/parts.lisp#L8)
- `(maybe-part label value put)` function, [9](../../../system/parts.lisp#L9)
- `(set-part p new)` function, exported, [10](../../../system/parts.lisp#L10)
- `(long-as l)` function, [12](../../../system/parts.lisp#L12): how many conses it has, a round one's counted once; and what's after the last: :ROUND if it goes on for ever
- `(slot-names-of x)` function, [17](../../../system/parts.lisp#L17)
- `(slots-as-parts x)` function, [18](../../../system/parts.lisp#L18)
- `(closed-over f)` function, [20](../../../system/parts.lisp#L20): what a function has from round it
- `(internal-symbols p)` function, [27](../../../system/parts.lisp#L27): a package's own that it doesn't export, by name
- `*package-sources*` variable, [29](../../../system/parts.lisp#L29): at first `nil`. a function of a package: the files of its source, as pathnames, if they're there. The editor sets it
- `(exports-as-parts packages from count)` function, [30](../../../system/parts.lisp#L30): a row, as OBJECT-PARTS gives it: what those packages export, by name
- `(instance-parts x from count)` generic function, [33](../../../system/parts.lisp#L33): of a structure or an object of a class: a kind that has more to show than its slots has a method, with OBJECT-PARTS' four values
- `(object-parts x &optional (from 0) (count 100))` function, exported, [34](../../../system/parts.lisp#L34): the parts with names; those of the row from FROM on, COUNT at most; how many there are in it; what they're called
- `(what-it-is x)` function, exported, [70](../../../system/parts.lisp#L70): in words
- `(label-text l)` function, [79](../../../system/parts.lisp#L79): (key) of a hash table's; the places in an array of several dimensions
- `*write-value*` variable, [81](../../../system/parts.lisp#L81): at first `nil`. a function of an object, a stream, and a text or NIL: writes the object, or that text for it, so that it can be pointed at. Once there's a screen
- `(write-value x s &optional text)` function, [82](../../../system/parts.lisp#L82)
- `(describe-object object stream)` generic function, standard, [83](../../../system/parts.lisp#L83)
- `(describe x &optional s)` function, standard, [91](../../../system/parts.lisp#L91)
- `*inspector*` variable, [92](../../../system/parts.lisp#L92): at first `nil`. a function that shows an object in a window, once there's a screen
- `(inspect x)` function, standard, [93](../../../system/parts.lisp#L93)
