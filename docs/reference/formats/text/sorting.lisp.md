---
title: formats/text/sorting.lisp
about: The order that readers expect of names and words: é beside e, not after z, and what a language has of its own.
kind: reference
package: UNICODE
files: formats/text/sorting.lisp
---

# formats/text/sorting.lisp

Written by the system from the source; don't change it here.

The order that readers expect of names and words: é beside e, not after z, and what a language has of its own. Written from Unicode Technical Standard 10; the table is assets/words/order.txt. What languages do otherwise is from their own alphabets. Ours.

- `*order*` variable, [5](../../../../formats/text/sorting.lisp#L5): at first `nil`. code -> entries (rest-of-codes . elements), those with more codes first; and :RANGES
- `(number-list s from to use)` function, [6](../../../../formats/text/sorting.lisp#L6): hexadecimal numbers with . between; USE gets the mark before them, and up to three
- `(order-table)` function, [8](../../../../formats/text/sorting.lisp#L8)
- `(add-entry h codes elements)` function, [21](../../../../formats/text/sorting.lisp#L21): a first weight is 64 times Unicode's: a language's own letters go between
- `(implicit code h)` function, [23](../../../../formats/text/sorting.lisp#L23): for one that isn't in the table: Chinese characters, mostly

## Languages. After the first letter of each list come the others, as letters of their own. Those in a list of their own are the same letter, but for a small difference

- `*alphabets*` parameter, [30](../../../../formats/text/sorting.lisp#L30)
- `*own-orders*` variable, [35](../../../../formats/text/sorting.lisp#L35): at first `nil`. (language . a table like \*ORDER\*, only with what's different)
- `(codes-in s)` function, [36](../../../../formats/text/sorting.lisp#L36)
- `(own-order language)` function, [37](../../../../formats/text/sorting.lisp#L37)

## A text's key: numbers, to be compared one after another

- `(elements-of s language)` function, [55](../../../../formats/text/sorting.lisp#L55): the text's elements, each (first second third . whether it may be passed over)
- `(sort-key s &key language ignoring)` function, exported, [76](../../../../formats/text/sorting.lisp#L76)
- `(compare-keys a b)` function, [85](../../../../formats/text/sorting.lisp#L85)
- `(compare-texts a b &key language ignoring)` function, exported, [86](../../../../formats/text/sorting.lisp#L86)
- `(sort-texts l &key (key #'identity) language ignoring)` function, exported, [87](../../../../formats/text/sorting.lisp#L87)
