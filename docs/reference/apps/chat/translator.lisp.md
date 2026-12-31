---
title: apps/chat/translator.lisp
about: Whoever translates the system's texts, and pages of the web: a language model on this machine, so nothing leaves it.
kind: reference
package: CHAT
files: apps/chat/translator.lisp
---

# apps/chat/translator.lisp

Written by the system from the source; don't change it here.

Whoever translates the system's texts, and pages of the web: a language model on this machine, so nothing leaves it. It's opened when something's wanted, and put away a little after the last. system/language.lisp says what's wanted, and checks what comes. Ours

- `*translates-well*` parameter, [5](../../../../apps/chat/translator.lisp#L5): parts of names, the best for it first: good at the languages there are, and not too large
- `*at-once*` parameter, [6](../../../../apps/chat/translator.lisp#L6): at first `24`. texts
- `(translating-entry)` function, [8](../../../../apps/chat/translator.lisp#L8)
- `(plain-names talk)` function, [14](../../../../apps/chat/translator.lisp#L14): how it's told not to think first
- `(kind-text kind)` function, [16](../../../../apps/chat/translator.lisp#L16)
- `(translation-request language l)` function, [17](../../../../apps/chat/translator.lisp#L17)
- `(passages-request language l)` function, [30](../../../../apps/chat/translator.lisp#L30): pages of the documentation
- `(object-in s)` function, [45](../../../../apps/chat/translator.lisp#L45)
- `(like-the-first text new)` function, [46](../../../../apps/chat/translator.lisp#L46): the blanks round it, and no colon or full stop that TEXT hasn't: the system puts its own
- `(numbered-line s)` function, [50](../../../../apps/chat/translator.lisp#L50): "3: text": 3, and the text; or NIL
- `(line-teller l tell)` function, [52](../../../../apps/chat/translator.lisp#L52): for what a model says piece by piece: each line that's done is told of at once, but not more often than three times a second, as pages are drawn again then
- `(ask-for talk names language text &optional teller (stop #'(lambda () (not (equal language kernel:*language*)))))` function, [61](../../../../apps/chat/translator.lisp#L61)
- `(translate-some talk names language l tell)` function, [63](../../../../apps/chat/translator.lisp#L63): TELL is called with (text translation kind) for those it gave one for

## The model. One process has it, for the system's texts and for pages alike, so it's loaded once; what's wanted of it is done one after another. It's put away when a minute's gone by with nothing to do

- `(with-the-model function)` function, [72](../../../../apps/chat/translator.lisp#L72)
- `(keep-model box)` function, [79](../../../../apps/chat/translator.lisp#L79)
- `(translate-texts language l tell)` function, [92](../../../../apps/chat/translator.lisp#L92)

## Passages of somebody else's, such as a page of the web

- `(page-request l into from about)` function, [108](../../../../apps/chat/translator.lisp#L108)
- `(translate-page texts into from about tell stop)` function, [121](../../../../apps/chat/translator.lisp#L121): TELL is called with ((text translation) ...) as they come
