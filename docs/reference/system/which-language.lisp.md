---
title: system/which-language.lisp
about: Which language a text is in, told from the text itself: by its letters, where a language has its own, and otherwise by the little words that every sentence has.
kind: reference
package: KERNEL
files: system/which-language.lisp
---

# system/which-language.lisp

Written by the system from the source; don't change it here.

Which language a text is in, told from the text itself: by its letters, where a language has its own, and otherwise by the little words that every sentence has. No model is needed, and it's done at once.
The words are those a grammar's first pages give: articles, pronouns, prepositions, forms of "to be". Ours.

- `*language-codes*` variable, [6](../../../system/which-language.lisp#L6): as BCP 47 has them, and as they're called in English
- `(language-name code)` function, exported, [8](../../../system/which-language.lisp#L8)
- `(language-code name)` function, exported, [9](../../../system/which-language.lisp#L9): "French" -> "fr"
- `(language-part tag)` function, [10](../../../system/which-language.lisp#L10): "fr-CA" -> "fr"
- `*little-words*` variable, [12](../../../system/which-language.lisp#L12): (code word ...)
- `*languages-of-word*` variable, [32](../../../system/which-language.lisp#L32): at first `nil`. from a word: the places in \*LITTLE-WORDS\* of those that have it
- `(languages-of-word)` function, [33](../../../system/which-language.lisp#L33)
- `(letters-of-text s most)` function, [36](../../../system/which-language.lisp#L36): how many letters there are of each kind of script, in at most MOST characters: ((:latin . 120) ...)
- `(latin-language s most)` function, [43](../../../system/which-language.lisp#L43): the code, and how sure that is: what part of the words are little ones of that language, and of the next best
- `(language-of-text s &optional said)` function, exported, [50](../../../system/which-language.lisp#L50)
- `(latin-p code)` function, [62](../../../system/which-language.lisp#L62)
- `(latin-sure s most said)` function, [63](../../../system/which-language.lisp#L63)
