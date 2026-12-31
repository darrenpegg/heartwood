---
title: formats/text/breaks.lisp
about: Where a character that a reader sees ends (it may be several codes: a letter and marks, a flag, a family), and where a line may break.
kind: reference
package: UNICODE
files: formats/text/breaks.lisp
---

# formats/text/breaks.lisp

Written by the system from the source; don't change it here.

Where a character that a reader sees ends (it may be several codes: a letter and marks, a flag, a family), and where a line may break. Written from the Unicode Standard's Annexes 29 and 14. The rules' names are in the comments. Ours.

- `(next-character s i &optional (end (length s)))` function, exported, [5](../../../../formats/text/breaks.lisp#L5)
- `(do-characters (from to s &optional result) &body body)` macro, exported, [19](../../../../formats/text/breaks.lisp#L19)

Lines. The kinds are bits, so that a rule can ask for several at once

- `*kinds*` variable, [23](../../../../formats/text/breaks.lisp#L23)
- `(bits &rest names)` function, [24](../../../../formats/text/breaks.lisp#L24)
- `(is x &rest names)` macro, [25](../../../../formats/text/breaks.lisp#L25)
- `*bits*` variable, [26](../../../../formats/text/breaks.lisp#L26): at first `nil`. for each number of LINE-KIND's, its bit
- `(line-bits p)` function, [27](../../../../formats/text/breaks.lisp#L27)
- `(line-breaks s &optional (from 0) (to (length s)))` function, exported, [28](../../../../formats/text/breaks.lisp#L28)
