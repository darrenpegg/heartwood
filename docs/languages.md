---
title: Languages
about: The system in other languages - what's translated and when, the files translations are kept in, and what a program has to do so that its texts are too.
kind: part
order: 48
package: KERNEL
files: system/language.lisp, system/which-language.lisp, tools/texts.lisp, apps/chat/translator.lisp
tests: tests/language.lisp
needs: settings.md
see: examiner.md, json.md, writing-apps.md, chat.md
---

# Languages

Heartwood is written in English. Under Settings, General, another language can be chosen: French, Spanish, German, Japanese or Chinese. The windows change at once, and what's been said in them before is written again: greetings, messages, prompts.

## Where translations come from

1. The file that came with the system, `languages/French` and so on beside the program.
2. `assets/languages/French` in each of the user's [roots](roots.md), for the texts of its apps.
3. The user's own, `languages/French` in the settings' folder. What's in it goes first.
3. A language model on this machine. What neither file has stays English for now, and is translated in the background: what's on the screen first, then all the others there are. The windows change as it goes. Nothing leaves the machine.

What the model made is kept in the user's file, so it's asked for once. The file has a line for each text, `("Cancel" "Annuler")`, and may be changed by hand: what's in it is never asked for again. If the English text changes in the system, it's another text, and only that one is translated anew.

If there's no model that could do it, the Settings say so. Which one does it can be set there too, by a part of its name.

## In a program

Commands' names, menus, labels, titles, prompts, settings and what the mouse buttons do are translated without anything being done for it. For what a program writes itself:

```lisp
(clim::tell-user "~A has ~D rings~%" "The oak" 80)
```

- `(clim::tell-user text ...)` writes a message, as `format` does. If another language is chosen later, it's written again where it stands, and what's below it makes room.
- `(clim::saying (stream) ...)` does the same for whatever is written within it. What's within is done again then, perhaps much later: it shouldn't need what may be gone by that time.
- What a pane's display function draws is drawn anew, so there `kernel:tr` is enough.
- `(kernel:tr text kind)` gives the text in the language that's been chosen, or as it is. The kinds: `:format` for `format`'s first argument, `:command`, `:label`, `:prompt`, `:documentation`, `:text`. They tell the translator what it's for.
- `(kernel:tr-if-known text)` is for what may be the user's: a file's name in a menu isn't to be translated.
- An application of your own keeps its translations in its root: `assets/languages/French` and so on, a line for each text. A text Heartwood has already needn't be there, and what's nowhere is translated by the model.
- Translate the whole sentence, not pieces that are put together: other languages have another order of words.
- A translation has to have the same `format` codes in the same order, or it's refused and the text stays English.

A command can be typed by its name in the language that's shown, or in English. No two commands get the same name.

`(pages::write-texts)` gathers all texts from the sources into `assets/languages/texts`: do it after texts have changed.

## Texts that aren't the system's

A program can have other texts translated, from any language into any other, by the same model on this machine. The browser does it with pages.

```text
(kernel:translate-passages '("Le <1>pont</1> est ouvert.") "English" :from "French"
                           :tell #'(lambda (l) (print l)))
```

It comes back when all is done, or signals an error that says why it can't be. The function `:tell` is called, from another process, with a list of `(text translation)` for those that are ready, so the first can be shown before the last is there. `:stop` is asked now and then whether it's still wanted, `:about` is a title the texts belong to. A mark, `<1>words</1>` or `<2/>`, stands for a link or a picture and comes back in the translation; whether it did is for the program to look at. Nothing's kept here.

One process has the model, for the system's texts and for all others, and puts it away a minute after the last.

`kernel:language-of-text` tells which language a text is in, at once and without a model: by its letters, or by the little words that each language has. It knows thirty languages, and gives NIL for what's too short to tell.

```lisp
(kernel:language-of-text "Il est ouvert pendant toute la journée, sauf en hiver.")   ; "fr"
```

## Not translated

Error messages, and what's said in the chat. The documentation is translated page by page, when it's read: see [Document Examiner](examiner.md).

## Letters

Chinese and Japanese characters come from Noto Sans, in the forms of the language that's been chosen. In fonts of one width they're two columns wide.

They can't be typed yet: that needs the host's input methods. Pasting them works.
