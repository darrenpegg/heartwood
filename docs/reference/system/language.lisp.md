---
title: system/language.lisp
about: Languages.
kind: reference
package: KERNEL
files: system/language.lisp
---

# system/language.lisp

Written by the system from the source; don't change it here.

Languages. The system is written in English; whoever shows a text asks TR for it, and gets it in the language that's been chosen, if it's known there. If it isn't, it stays English for now, and is put on a list for the translator, a program that's told of with \*TRANSLATOR\* (apps/chat/translator.lisp: a model on this machine). Ours.
What's known is in a file for each language, languages/NAME: the one that came with the system, and the user's, beside the settings, which goes first. A line for each text, (English translation), to be changed by hand too: what's in it is never asked for again

- `*languages*` variable, [6](../../../system/language.lisp#L6): as each calls itself, and as it's called here
- `*language*` global, exported, [7](../../../system/language.lisp#L7): at first `nil`. NIL: English
- `*in-language*` global, [8](../../../system/language.lisp#L8): at first `nil`. a table, from English. Never changed once it's here, but another put in its place: so whoever looks needn't wait
- `*wanted*` global, [9](../../../system/language.lisp#L9): at first `nil`. (text kind) for each that isn't known, the latest first
- `*all-wanted*` global, [10](../../../system/language.lisp#L10): at first `nil`. the same for those that haven't been shown yet, the first first
- `*passages*` global, [11](../../../system/language.lisp#L11): at first `nil`. texts of the page that's being read, those that aren't known, in the order they're wanted: long ones, in Markdown. They're kept elsewhere, by whoever wanted them: see tools/pages/translated.lisp
- `*passages-taken*` global, [12](../../../system/language.lisp#L12): at first `nil`. a function of the language and a list of (text translation), that keeps those that fit and gives them
- `*passage-known*` global, [13](../../../system/language.lisp#L13): at first `nil`. a function: is that one translated?
- `*asked*` global, [14](../../../system/language.lisp#L14): at first `nil`. those that were wanted already, since the language was chosen
- `*translator*` global, [15](../../../system/language.lisp#L15): at first `nil`. a function of the language, a list of (text kind), and a function that takes (text translation) for some of them, as they come. It may signal an error that says why it can't
- `*translating*` global, [16](../../../system/language.lisp#L16): at first `nil`. its process
- `*language-trouble*` global, [17](../../../system/language.lisp#L17): at first `nil`. a text: why some of it's still English
- `*language-shown*` global, [18](../../../system/language.lisp#L18): at first `nil`. a function, called when texts have changed: windows are drawn again
- `*language-lock*` global, [19](../../../system/language.lisp#L19): at first `(make-lock "languages")`
- `(tr text &optional (kind :text))` function, exported, [21](../../../system/language.lisp#L21): KIND: :FORMAT, for FORMAT's first; :COMMAND, a command's name; or :LABEL, :PROMPT, :DOCUMENTATION, :TEXT, which tell the translator what it's for
- `(tr-if-known text)` function, exported, [23](../../../system/language.lisp#L23): for what may be the system's or may be a user's own: a file's name isn't to be translated
- `(numbered-tr text)` function, exported, [24](../../../system/language.lisp#L24): a name with a number after it
- `(want text kind)` function, [26](../../../system/language.lisp#L26)

## Is it one?

- `(directives s)` function, [33](../../../system/language.lisp#L33): of FORMAT, in order, without what only breaks lines or makes a plural
- `(words-to-say-p s)` function, [41](../../../system/language.lisp#L41): or is it all codes, numbers and signs?
- `*names-that-stay*` variable, [46](../../../system/language.lisp#L46)
- `(translation-fits-p text new)` function, [47](../../../system/language.lisp#L47)

## The files

- `(language-files language)` function, [52](../../../system/language.lisp#L52): the user's last
- `(read-language language)` function, [53](../../../system/language.lisp#L53): a new table; what doesn't fit is left out
- `(keep-translations language l)` function, [57](../../../system/language.lisp#L57): in the user's: what's there by now stays

## Choosing one

- `(language-named name)` function, [66](../../../system/language.lisp#L66)
- `(speak language)` function, [67](../../../system/language.lisp#L67): NIL or "English": as it's written
- `(want-the-catalogue)` function, [72](../../../system/language.lisp#L72): all short texts there are, at once: see tools/texts.lisp
- `(begin-translating)` function, [75](../../../system/language.lisp#L75)
- `(take-translations language l)` function, [76](../../../system/language.lisp#L76): (text translation kind) for each. Gives those that fit
- `(copy-table table)` function, [89](../../../system/language.lisp#L89)
- `(translated-p text &optional kind)` function, exported, [90](../../../system/language.lisp#L90)
- `(want-passages l)` function, [91](../../../system/language.lisp#L91): instead of those that were wanted before: that page isn't being read any more
- `(some-passages &optional (most 1200))` function, [93](../../../system/language.lisp#L93): as many as are soon done, so that the first are soon seen. The lock's held
- `(translate-with function)` function, [95](../../../system/language.lisp#L95): \*TRANSLATOR\*, for a program's part that's loaded later

passages of somebody else's, such as a page of the web: from any language into any other. Nothing of them is kept here

- `*passage-translator*` global, [97](../../../system/language.lisp#L97): at first `nil`. a function of the texts, INTO, FROM, ABOUT, TELL and STOP
- `(translate-passages texts into &key from about tell stop)` function, exported, [98](../../../system/language.lisp#L98)
- `(next-wanted language most)` function, [101](../../../system/language.lisp#L101): at most so many: what's been shown first; then passages, which come by themselves; then the rest there is. NIL if it's no longer that language
- `(translate-what-is-wanted language)` function, [108](../../../system/language.lisp#L108)
