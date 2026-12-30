---
title: Document Examiner
about: Reading these pages in Heartwood: links, finding, bookmarks, programs that run; and the same from Lisp.
kind: part
order: 52
package: PAGES
files: tools/pages/examiner.lisp, tools/pages/library.lisp, tools/pages/translated.lisp, tools/pages/reference.lisp, tools/pages/markdown.lisp
tests: tests/pages.lisp, tests/pages-screen.lisp, tests/translated.lisp, tests/translated-screen.lisp
needs: clim.md
see: writing-pages.md, editor.md
---

# Document Examiner

F1, D. The page is at the left; beside it all pages there are, and where you've been.

- **Links** are underlined: click to go there. A name of the system's leads to its definition by itself, and a source file to the editor. Middle tells where a link leads, without going.
- `Find` looks for pages and definitions that have all the words. `Show Page` takes a title, or any name, and completes it.
- `Home` is the first page, `Heartwood, all of it`; also Command-Home. `Contents` brings the list of all pages back, after `Find`.
- `Go Back` and `Go Forward` are Command-B and Command-F; a page comes back where it was left. `Bookmark` is Command-D: bookmarks stay until the system's left.
- **Programs** can be run where they stand, put in the editor, or copied.
- `Edit Page` opens the page's file; `Read Again` takes what's been saved. So a page can be written with both beside each other.

- `English or Translated` changes between a page in the language that's been chosen and as it was written.

`Show Documentation` in the Listener, and in every other activity, brings it up at a page or a name.

## In another language

The pages are written in English. When another [language](languages.md) has been chosen, the page that's opened is translated by a language model on this machine: from where it's being read on, a passage at a time, English until then. The list beside it says how far it is. Headings, paragraphs, items and tables are translated; programs, names and where links lead stay what they are, and a translation that changed one of them is refused.

It's kept, so it's done once: `languages/French.pages/docs/clim` in the settings' folder has a line for each passage of `docs/clim.md`, `("English" "French")`, and may be corrected by hand. If a paragraph of the English page changes, only that one is translated anew.

`Find` looks in the English pages, and in those that have been translated.

## From Lisp

```lisp
(documentation 'kernel:make-mailbox 'function)
(mapcar #'pages::spot-title (pages::find-in-pages "mailbox"))
(pages::section-text (pages::find-page "docs/processes.md") "waiting")
```

The [chat](chat.md)'s models get the same, by two tools.

## Where the pages come from

`HEARTWOOD_SOURCE`'s `docs/`, and every `README.md`; if it isn't set, copies beside the world, made when it was built. [Writing pages](writing-pages.md) says how one's made.
