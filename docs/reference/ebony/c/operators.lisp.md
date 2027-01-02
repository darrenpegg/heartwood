---
title: ebony/c/operators.lisp
about: The C for each operator.
kind: reference
package: EBONY
files: ebony/c/operators.lisp
---

# ebony/c/operators.lisp

Written by the system from the source; don't change it here.

The C for each operator. The kinds are arm64's: :plain, :slow may call if its arguments aren't the usual ones, :retry may call for room and is then done again; :test and :slow-test leave true or false in c

- `(define-c name kind arguments &body body)` macro, [5](../../../../ebony/c/operators.lisp#L5)
- `(define-c-simple &rest list)` macro, [7](../../../../ebony/c/operators.lisp#L7): (name (argument ...) piece ...): what it gives. Arguments are pieces already
- `(define-c-acts &rest list)` macro, [9](../../../../ebony/c/operators.lisp#L9): the same, for what gives nothing
- `(define-c-tests &rest list)` macro, [11](../../../../ebony/c/operators.lisp#L11)

## Lists

- `(c-list-word step x offset)` function, [15](../../../../ebony/c/operators.lisp#L15)
- `car` c, standard, [16](../../../../ebony/c/operators.lisp#L16)
- `cdr` c, standard, [17](../../../../ebony/c/operators.lisp#L17)
- `box-value` c simple, [18](../../../../ebony/c/operators.lisp#L18)
- `set-box` c acts, [19](../../../../ebony/c/operators.lisp#L19)
- `(c-store-list-word step x v offset)` function, [20](../../../../ebony/c/operators.lisp#L20)
- `rplaca` c, standard, [23](../../../../ebony/c/operators.lisp#L23)
- `rplacd` c, standard, [24](../../../../ebony/c/operators.lisp#L24)
- `cons` c, standard, [25](../../../../ebony/c/operators.lisp#L25)

## Arithmetic

- `(c-single step)` function, [28](../../../../ebony/c/operators.lisp#L28): a piece that's a float
- `(c-fixnums a b)` function, [30](../../../../ebony/c/operators.lisp#L30)
- `(c-arithmetic step a b symbol sign fast)` function, [31](../../../../ebony/c/operators.lisp#L31)
- `+` c, standard, [35](../../../../ebony/c/operators.lisp#L35)
- `-` c, standard, [36](../../../../ebony/c/operators.lisp#L36)
- `*` c, standard, [37](../../../../ebony/c/operators.lisp#L37)
- `1+` c, standard, [38](../../../../ebony/c/operators.lisp#L38)
- `1-` c, standard, [39](../../../../ebony/c/operators.lisp#L39)
- `/` c, standard, [40](../../../../ebony/c/operators.lisp#L40)
- `(c-logical step a b symbol sign)` function, [41](../../../../ebony/c/operators.lisp#L41)
- `logand` c, standard, [42](../../../../ebony/c/operators.lisp#L42)
- `logior` c, standard, [43](../../../../ebony/c/operators.lisp#L43)
- `logxor` c, standard, [44](../../../../ebony/c/operators.lisp#L44)
- `(c-compare step a b symbol sign)` function, [45](../../../../ebony/c/operators.lisp#L45)
- `=` c, standard, [48](../../../../ebony/c/operators.lisp#L48)
- `<` c, standard, [49](../../../../ebony/c/operators.lisp#L49)
- `>` c, standard, [50](../../../../ebony/c/operators.lisp#L50)
- `%to-single` c, [51](../../../../ebony/c/operators.lisp#L51)
- `%as-single` c simple, [52](../../../../ebony/c/operators.lisp#L52)
- `%the-single` c, [53](../../../../ebony/c/operators.lisp#L53)
- `%single-op` c, [54](../../../../ebony/c/operators.lisp#L54)

## Tests

- `(eq listp (a) "(" a "&15)==1")` c tests, standard, [57](../../../../ebony/c/operators.lisp#L57)
- `eql` c, standard, [62](../../../../ebony/c/operators.lisp#L62)
- `stringp` c, standard, [65](../../../../ebony/c/operators.lisp#L65)

## Arrays

- `(c-aref step a i)` function, [68](../../../../ebony/c/operators.lisp#L68)
- `aref` c, standard, [69](../../../../ebony/c/operators.lisp#L69)
- `svref` c, standard, [70](../../../../ebony/c/operators.lisp#L70)
- `set-aref` c, [71](../../../../ebony/c/operators.lisp#L71)

## The kernel's. HALF: what a fixnum's word is as a number

- `(half x)` macro, [74](../../../../ebony/c/operators.lisp#L74)
- `(%read kernel::%read-8 (b o) "(u)*(volatile uint8_t*)(" b "+" (half o) ")<<1")` c simple, [75](../../../../ebony/c/operators.lisp#L75)
- `(%write kernel::%write-raw (v b o) "M(" b "+" (half o) ")=" v ";")` c acts, [90](../../../../ebony/c/operators.lisp#L90)
- `%double-op` c, [99](../../../../ebony/c/operators.lisp#L99)
- `%poll` c, [100](../../../../ebony/c/operators.lisp#L100)
- `%allocate` c, [101](../../../../ebony/c/operators.lisp#L101)
- `(c-two step)` function, [102](../../../../ebony/c/operators.lisp#L102)
- `%digits-times` c, [103](../../../../ebony/c/operators.lisp#L103)
- `%digits-divide` c, [104](../../../../ebony/c/operators.lisp#L104)
