---
title: formats/text/normal.lisp
about: Normal forms: é may be one code or two, and both must be the same to whoever compares them.
kind: reference
package: UNICODE
files: formats/text/normal.lisp
---

# formats/text/normal.lisp

Written by the system from the source; don't change it here.

Normal forms: é may be one code or two, and both must be the same to whoever compares them. Written from the Unicode Standard's Annex 15 and chapter 3.12 (Hangul). Ours.

- `(plain-p s)` function, [5](../../../../formats/text/normal.lisp#L5): nothing below U+0300 is changed by COMPOSED
- `(apart s &optional alike)` function, [6](../../../../formats/text/normal.lisp#L6): the codes, all letters taken apart and marks in their order: a vector, and how many
- `(text-of v n)` function, [16](../../../../formats/text/normal.lisp#L16)
- `(decomposed s)` function, exported, [17](../../../../formats/text/normal.lisp#L17)
- `(composed s)` function, exported, [18](../../../../formats/text/normal.lisp#L18)
- `(put-together v n)` function, [19](../../../../formats/text/normal.lisp#L19)
- `(alike s &optional apart)` function, exported, [28](../../../../formats/text/normal.lisp#L28)
- `(composed-p s)` function, exported, [30](../../../../formats/text/normal.lisp#L30)
