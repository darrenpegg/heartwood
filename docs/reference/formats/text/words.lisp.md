---
title: formats/text/words.lisp
about: Where words and sentences end: what a double click takes, and what a search for whole words needs.
kind: reference
package: UNICODE
files: formats/text/words.lisp
---

# formats/text/words.lisp

Written by the system from the source; don't change it here.

Where words and sentences end: what a double click takes, and what a search for whole words needs. Written from the Unicode Standard's Annex 29, whose rules' names are in the comments. Ours.

- `(without-marks s from to kind marks ends)` function, [5](../../../../formats/text/words.lisp#L5): the kinds, places and how many, without the marks that belong to what's before them (WB4 SB5). MARKS, ENDS: kinds
- `(word-breaks s &optional (from 0) (to (length s)))` function, exported, [11](../../../../formats/text/words.lisp#L11)
- `(word-at s i)` function, exported, [31](../../../../formats/text/words.lisp#L31)
- `(sentence-breaks s &optional (from 0) (to (length s)))` function, exported, [36](../../../../formats/text/words.lisp#L36)
