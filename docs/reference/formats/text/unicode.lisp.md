---
title: formats/text/unicode.lisp
about: What Unicode says of characters: their properties, one form for texts that look the same, where a character of several codes ends, and where a line may break.
kind: reference
package: UNICODE
files: formats/text/unicode.lisp
---

# formats/text/unicode.lisp

Written by the system from the source; don't change it here.

What Unicode says of characters: their properties, one form for texts that look the same, where a character of several codes ends, and where a line may break. Written from the Unicode Standard's Annexes 14, 15 and 29 (version 18). It stands alone: plain Common Lisp. Ours; the tables are Unicode's (tables.lisp)

A property: a vector of its kinds, where each block of 128 codes begins, the blocks (like ones only once), and the text it's all made from when it's first asked for

- `(unpacked text)` function, [9](../../../../formats/text/unicode.lisp#L9)
- `(ready p)` function, [25](../../../../formats/text/unicode.lisp#L25): two threads at once do it twice, and no harm's done
- `(kind-number p code)` function, [27](../../../../formats/text/unicode.lisp#L27)
- `(define-property name kinds text)` macro, [28](../../../../formats/text/unicode.lisp#L28)
- `(codes-of texts use)` function, [31](../../../../formats/text/unicode.lisp#L31): USE: a function of a list of numbers, and whether there was a !. For what's between each two ;
- `*pairs*` variable, [35](../../../../formats/text/unicode.lisp#L35): at first `nil`
- `*pair-tables*` variable, [35](../../../../formats/text/unicode.lisp#L35): at first `nil`
- `*letters*` variable, [36](../../../../formats/text/unicode.lisp#L36): at first `nil`
- `*letter-table*` variable, [36](../../../../formats/text/unicode.lisp#L36): at first `nil`
- `(define-domain-letters texts)` macro, [36](../../../../formats/text/unicode.lisp#L36): for domains.lisp
- `(define-pairs texts)` macro, [37](../../../../formats/text/unicode.lisp#L37)
- `(pair-tables)` function, [38](../../../../formats/text/unicode.lisp#L38): (apart . together): code to (first second), and both to one
- `(define-mapping name texts)` macro, [43](../../../../formats/text/unicode.lisp#L43): made into a table when it's first asked for
- `(mapping m)` function, [44](../../../../formats/text/unicode.lisp#L44): code to a list of codes. Only read once it's made; two threads at once make it twice, and no harm's done
