---
title: formats/text/dictionary.lisp
about: Words of the languages that are written without spaces: Thai, Lao, Khmer and Burmese.
kind: reference
package: UNICODE
files: formats/text/dictionary.lisp
---

# formats/text/dictionary.lisp

Written by the system from the source; don't change it here.

Words of the languages that are written without spaces: Thai, Lao, Khmer and Burmese. Unicode's rules leave them to a list of words; ours are in assets/words, each read when a text first needs it. The way of choosing among the words that fit is ours: as few words as possible, and as little as possible that's in no word.

- `*word-text*` variable, [5](../../../../formats/text/dictionary.lisp#L5): a function that gives a list's text, or NIL
- `*word-lists*` variable, [6](../../../../formats/text/dictionary.lisp#L6): at first `nil`. (script text . lines): where each word begins in TEXT, in order; or (script), if there's no list
- `(unspaced code)` function, [7](../../../../formats/text/dictionary.lisp#L7)
- `(before-p text a b)` function, [8](../../../../formats/text/dictionary.lisp#L8): whether the line at A comes before the one at B
- `(word-list script)` function, [10](../../../../formats/text/dictionary.lisp#L10)
- `(words-from list s i to use)` function, [21](../../../../formats/text/dictionary.lisp#L21): USE gets each place where a word that begins at I ends
- `(best-words list s from to)` function, [30](../../../../formats/text/dictionary.lisp#L30): what's in no word stays together
- `(words-inside s from to v yes no)` function, [41](../../../../formats/text/dictionary.lisp#L41): V: a vector of breaks, one for each place from FROM on. Where such a language is, it gets YES between two words and NO inside of one; NIL for either: it's left as it is
