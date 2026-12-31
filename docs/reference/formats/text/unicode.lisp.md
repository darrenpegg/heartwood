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

- `(unpacked text)` function, [8](../../../../formats/text/unicode.lisp#L8)
- `(ready p)` function, [24](../../../../formats/text/unicode.lisp#L24): two threads at once do it twice, and no harm's done
- `(kind-number p code)` function, [26](../../../../formats/text/unicode.lisp#L26)
- `(define-property name kinds text)` macro, [27](../../../../formats/text/unicode.lisp#L27)
- `(codes-of texts use)` function, [30](../../../../formats/text/unicode.lisp#L30): USE: a function of a list of numbers, and whether there was a !. For what's between each two ;
- `*pairs*` variable, [34](../../../../formats/text/unicode.lisp#L34): at first `nil`
- `*pair-tables*` variable, [34](../../../../formats/text/unicode.lisp#L34): at first `nil`
- `*letters*` variable, [35](../../../../formats/text/unicode.lisp#L35): at first `nil`
- `*letter-table*` variable, [35](../../../../formats/text/unicode.lisp#L35): at first `nil`
- `(define-domain-letters texts)` macro, [35](../../../../formats/text/unicode.lisp#L35): for domains.lisp
- `(define-pairs texts)` macro, [36](../../../../formats/text/unicode.lisp#L36)
- `(pair-tables)` function, [37](../../../../formats/text/unicode.lisp#L37): (apart . together): code to (first second), and both to one
