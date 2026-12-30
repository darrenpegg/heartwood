---
title: lisp/printer.lisp
about: The printer, after the standard
kind: reference
package: KERNEL
files: lisp/printer.lisp
---

# lisp/printer.lisp

Written by the system from the source; don't change it here.

The printer, after the standard

- `*print-escape*` variable, standard, [5](../../../lisp/printer.lisp#L5): at first `t`
- `*print-base*` variable, standard, [5](../../../lisp/printer.lisp#L5): at first `10`
- `*print-radix*` variable, standard, [5](../../../lisp/printer.lisp#L5): at first `nil`
- `*print-length*` variable, standard, [5](../../../lisp/printer.lisp#L5): at first `nil`
- `*print-level*` variable, standard, [5](../../../lisp/printer.lisp#L5): at first `nil`
- `*print-circle*` variable, standard, [5](../../../lisp/printer.lisp#L5): at first `nil`
- `*print-case*` variable, standard, [5](../../../lisp/printer.lisp#L5): at first `:upcase`
- `*print-pretty*` variable, standard, [5](../../../lisp/printer.lisp#L5): at first `nil`
- `*print-array*` variable, standard, [5](../../../lisp/printer.lisp#L5): at first `t`
- `*print-gensym*` variable, standard, [5](../../../lisp/printer.lisp#L5): at first `t`
- `*print-readably*` variable, standard, [5](../../../lisp/printer.lisp#L5): at first `nil`
- `*print-lines*` variable, standard, [5](../../../lisp/printer.lisp#L5): at first `nil`
- `*print-right-margin*` variable, standard, [5](../../../lisp/printer.lisp#L5): at first `nil`
- `*print-depth*` variable, [6](../../../lisp/printer.lisp#L6): at first `0`
- `*read-default-float-format*` variable, standard, [7](../../../lisp/printer.lisp#L7): at first `'single-float`
- `(write x &key stream (escape *print-escape*) (base *print-base*) (radix *print-radix*) (length *print-length*) (level *print-level*) (circle *print-circle*) (case *print-case*) (pretty *print-pretty*) (array *print-array*) (gensym *print-gensym*) readably)` function, standard, [8](../../../lisp/printer.lisp#L8)
- `(prin1 x &optional s)` function, standard, [11](../../../lisp/printer.lisp#L11)
- `(princ x &optional s)` function, standard, [12](../../../lisp/printer.lisp#L12)
- `(print x &optional s)` function, standard, [13](../../../lisp/printer.lisp#L13)
- `(pprint x &optional s)` function, standard, [14](../../../lisp/printer.lisp#L14)
- `(prin1-to-string x)` function, standard, [15](../../../lisp/printer.lisp#L15)
- `(princ-to-string x)` function, standard, [15](../../../lisp/printer.lisp#L15)
- `(write-to-string x &rest keys)` function, standard, [15](../../../lisp/printer.lisp#L15)
- `(write-address x s)` function, [16](../../../lisp/printer.lisp#L16)
- `*print-with-methods*` global, [17](../../../lisp/printer.lisp#L17): at first `nil`. once PRINT-OBJECT is there
- `(print-object-to x s)` function, [18](../../../lisp/printer.lisp#L18)
- `(print-integer n s)` function, [22](../../../lisp/printer.lisp#L22)
- `(print-number x s)` function, [23](../../../lisp/printer.lisp#L23)

## Floats: the fewest digits that read back as the same number (Steele and White; Burger and Dybvig's way of it)

- `(float-digits-of x)` function, [27](../../../lisp/printer.lisp#L27): X above 0: a list of digits, and where the point is: 0.ddd \* 10^k
- `(print-float x s)` function, [41](../../../lisp/printer.lisp#L41)

## Symbols

- `(plain-name-p name)` function, [54](../../../lisp/printer.lisp#L54): would it be read as this symbol without bars?
- `(print-symbol-name name s)` function, [57](../../../lisp/printer.lisp#L57)
- `(write-in-case name s)` function, [59](../../../lisp/printer.lisp#L59)
- `(print-symbol x s)` function, [60](../../../lisp/printer.lisp#L60)
- `(print-string x s)` function, [66](../../../lisp/printer.lisp#L66)
- `(print-character c s)` function, [67](../../../lisp/printer.lisp#L67)

## What holds others

- `(one-deeper (s) &body body)` macro, [70](../../../lisp/printer.lisp#L70)
- `(print-list x s)` function, [71](../../../lisp/printer.lisp#L71)
- `(print-elements x s)` function, [74](../../../lisp/printer.lisp#L74)
- `(print-array x s)` function, [76](../../../lisp/printer.lisp#L76)
- `(printer-of layout)` function, [81](../../../lisp/printer.lisp#L81)
- `(print-instance x s)` function, [82](../../../lisp/printer.lisp#L82)
