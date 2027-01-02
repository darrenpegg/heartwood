---
title: ebony/front/pack.lisp
about: A walked function as octets and a vector of constants, and back: so that it can be compiled again, or into another, without its source.
kind: reference
package: EBONY
files: ebony/front/pack.lisp
---

# ebony/front/pack.lisp

Written by the system from the source; don't change it here.

A walked function as octets and a vector of constants, and back: so that it can be compiled again, or into another, without its source. Macros are expanded in it and names resolved, as they were when it was written.
An item begins with an octet: 0 NIL; 1 a number, its bits after it by sevens; 2 a list, its length, its items; 3 a cons that ends in something else; 4 and 5 one of the constants, or what was there before, whose
number follows; 6 an operator, by the constant that's its name; 7 what comes will be there again; 8 a :CONSTANT node, and its value; 9, 10, 11 a variable, a function, an exit: which of its slots aren't as usual, and those; 12-19 a list
of 1 to 8; 20-63 one of \*KEYS\*; 64-127 one of the first 64 constants; 128-255 one of the first 128 that were there before. Ours.

- `*keys*` parameter, [8](../../../../ebony/front/pack.lisp#L8)
- `(define-packed name test make &rest slots)` macro, [9](../../../../ebony/front/pack.lisp#L9): (accessor what it usually is): the functions PUT-name and GET-name
- `*out*` variable, [15](../../../../ebony/front/pack.lisp#L15)
- `*held-constants*` variable, [15](../../../../ebony/front/pack.lisp#L15)
- `*seen*` variable, [15](../../../../ebony/front/pack.lisp#L15)
- `*there*` variable, [15](../../../../ebony/front/pack.lisp#L15): SEEN: for each cons and structure how often it's met, then, as -1 and down, which it is of those that are there again. THERE: how many, or when it's read, a vector of them
- `(put-octet n)` function, [16](../../../../ebony/front/pack.lisp#L16)
- `(put-count n)` function, [17](../../../../ebony/front/pack.lisp#L17)
- `(put-constant x)` function, [18](../../../../ebony/front/pack.lisp#L18): each once
- `(put-there n)` function, [22](../../../../ebony/front/pack.lisp#L22)
- `(plain-number-p x)` function, [23](../../../../ebony/front/pack.lisp#L23)
- `(put-number-item x)` function, [24](../../../../ebony/front/pack.lisp#L24)
- `(own-name v)` function, [25](../../../../ebony/front/pack.lisp#L25): what GENSYM made tells nobody anything
- `(setf (own-name v) name)` function, [26](../../../../ebony/front/pack.lisp#L26)
- `variable` packed, standard, [27](../../../../ebony/front/pack.lisp#L27)
- `as-is` structure, [28](../../../../ebony/front/pack.lisp#L28): with what. put among the constants, whatever it is
- `(kept-lambda f)` function, [29](../../../../ebony/front/pack.lisp#L29)
- `(setf (kept-lambda f) x)` function, [29](../../../../ebony/front/pack.lisp#L29)
- `(kept-name f)` function, [30](../../../../ebony/front/pack.lisp#L30)
- `(setf (kept-name f) x)` function, [30](../../../../ebony/front/pack.lisp#L30)
- `function` packed, standard, [31](../../../../ebony/front/pack.lisp#L31)
- `exit` packed, [32](../../../../ebony/front/pack.lisp#L32)
- `(count-items x)` function, [33](../../../../ebony/front/pack.lisp#L33): what's met twice has to be told apart
- `(now-there x)` function, [43](../../../../ebony/front/pack.lisp#L43)
- `(put-item x)` function, [44](../../../../ebony/front/pack.lisp#L44)
- `(put-structure x kind put)` function, [50](../../../../ebony/front/pack.lisp#L50)
- `(put-cons x)` function, [51](../../../../ebony/front/pack.lisp#L51)
- `(pack-function function)` function, [57](../../../../ebony/front/pack.lisp#L57): as it is before MIDDLE-OF: (octets . constants)
- `*in*` variable, [62](../../../../ebony/front/pack.lisp#L62)
- `*in-at*` variable, [62](../../../../ebony/front/pack.lisp#L62)
- `*in-constants*` variable, [62](../../../../ebony/front/pack.lisp#L62)
- `(get-octet)` function, [63](../../../../ebony/front/pack.lisp#L63)
- `(get-count)` function, [64](../../../../ebony/front/pack.lisp#L64)
- `(note-there x)` function, [65](../../../../ebony/front/pack.lisp#L65)
- `(get-items n)` function, [66](../../../../ebony/front/pack.lisp#L66)
- `(get-item)` function, [67](../../../../ebony/front/pack.lisp#L67)
- `(unpack-function packed)` function, [76](../../../../ebony/front/pack.lisp#L76): and its variables, exits and functions
