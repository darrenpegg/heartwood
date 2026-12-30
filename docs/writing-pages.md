---
title: Writing pages
about: How documentation is written here, so that people and programs can both use it.
kind: guide
order: 6
files: tools/pages/markdown.lisp, tools/pages/library.lisp, tools/pages/reference.lisp
tests: tests/pages.lisp
see: examiner.md, changing.md
---

# Writing pages

A page is a Markdown file in `docs/`. It begins with a few lines between two of `---`:

```text
---
title: Processes
about: One sentence, that says what a reader will find.
kind: part
order: 50
package: KERNEL
files: system/processes.lisp, kernel/threads.lisp
tests: tests/threads.lisp
needs: objects.md
see: c.md, writing-apps.md
---
```

`title`, `about` and `kind` have to be there. The examiner shows the others below the title, as links. `kind` is `guide` (to be read in order), `part` (one part of the system), `list` (made by the system) or `reference`. `order` says where it stands in the contents.

## What's understood

Headings, paragraphs, **bold** and *leaning* words, `code`, lists within lists, tables, quotes, rules, links and programs. A line's end within a paragraph means nothing.

- `[text](clim.md)` leads to a page, `[text](clim.md#commands)` to a heading on it, named as GitHub does: small letters, blanks as `-`.
- A name in backquotes that's defined somewhere leads to its definition by itself: `make-mailbox`. No link has to be written.
- Programs marked `lisp` have Run, Edit and Copy, and `tests/pages.sh` runs every one, a page's in one go: they have to work. The test has a home folder of its own, but whoever presses Run hasn't: mark what changes files or repositories, and anything else, `text`.

## The reference

`(pages::write-reference)` writes `docs/reference/` from the sources that are in the world, and from the world: never change it by hand. It takes:

- the lines with `;;;` at a file's top as what the file's for, and the first sentence of them as its `about`;
- `;;; ---- title` as a heading;
- the comment after a definition on its line, and those that go on with it below, as what's said of it.

So the place to write about a function is beside it.
