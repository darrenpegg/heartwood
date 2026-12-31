---
title: formats/text/cases.lisp
about: Large and small letters of whole texts, where one may become several (ß, SS) and the language matters; and texts compared without regard to it.
kind: reference
package: UNICODE
files: formats/text/cases.lisp
---

# formats/text/cases.lisp

Written by the system from the source; don't change it here.

Large and small letters of whole texts, where one may become several (ß, SS) and the language matters; and texts compared without regard to it. Written from the Unicode Standard, chapter 3.13, and SpecialCasing.txt. Ours.

- `(one-of code m)` function, [5](../../../../formats/text/cases.lisp#L5)
- `(turkish-p language)` function, [6](../../../../formats/text/cases.lisp#L6)
- `(changed s f)` function, [7](../../../../formats/text/cases.lisp#L7): F gives for a place a code or a list of them
- `(several code which)` function, [9](../../../../formats/text/cases.lisp#L9)
- `(marks-of-case c)` function, [10](../../../../formats/text/cases.lisp#L10): what's passed over when it's asked whether a word goes on
- `(has-case c)` function, [11](../../../../formats/text/cases.lisp#L11)
- `(last-of-word-p s i)` function, [12](../../../../formats/text/cases.lisp#L12): a sigma there has its last form
- `(small s i language)` function, [15](../../../../formats/text/cases.lisp#L15): the codes for the one at I
- `(large s i language)` function, [20](../../../../formats/text/cases.lisp#L20)
- `(small-letters s &optional language)` function, exported, [21](../../../../formats/text/cases.lisp#L21)
- `(capital-letters s &optional language)` function, exported, [22](../../../../formats/text/cases.lisp#L22)
- `(capitalized s &optional language)` function, exported, [23](../../../../formats/text/cases.lisp#L23)
- `(folded s)` function, exported, [28](../../../../formats/text/cases.lisp#L28)
- `(same-text-p a b)` function, exported, [29](../../../../formats/text/cases.lisp#L29)
