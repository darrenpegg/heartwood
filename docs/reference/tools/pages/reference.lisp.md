---
title: tools/pages/reference.lisp
about: Writes docs/reference: a page for each source file, with what it says of itself and everything it defines, its arguments, its line and the comment beside it; and names.txt, a line for each name.
kind: reference
package: PAGES
files: tools/pages/reference.lisp
---

# tools/pages/reference.lisp

Written by the system from the source; don't change it here.

Writes docs/reference: a page for each source file, with what it says of itself and everything it defines, its arguments, its line and the comment beside it; and names.txt, a line for each name. What the running system knows is added: what's exported, commands and their keys, packages.
Nothing in there's written by hand, so none of it can be out of date: tests/pages.sh writes it anew and compares. (pages::write-reference) writes it. Ours

- `known` structure, [6](../../../../tools/pages/reference.lisp#L6): with name, kind, text, line, comment, package, file. a definition. TEXT: as it's called, or its name. LINE: from 1

## The text of a source, form by form

- `(after-blanks s i)` function, [9](../../../../tools/pages/reference.lisp#L9): and comments
- `(after-quoted s i end)` function, [11](../../../../tools/pages/reference.lisp#L11)
- `(after-form s i)` function, [12](../../../../tools/pages/reference.lisp#L12): where what's at I ends
- `(elements s from most)` function, [19](../../../../tools/pages/reference.lisp#L19): of the list at FROM: (from . end) for each, MOST at most
- `(on-one-line s)` function, [21](../../../../tools/pages/reference.lisp#L21)
- `(comment-at s i)` function, [22](../../../../tools/pages/reference.lisp#L22): the ; at I and those that go on with it on the lines below, or NIL
- `(comment-of s from end)` function, [27](../../../../tools/pages/reference.lisp#L27): what's said of the form there: after it, or else on its first line

## What a form defines

- `*kinds*` variable, [35](../../../../tools/pages/reference.lisp#L35)
- `(kind-of-definer name)` function, [36](../../../../tools/pages/reference.lisp#L36)
- `(without-parens s)` function, [37](../../../../tools/pages/reference.lisp#L37)
- `(call-text name lambda-list)` function, [38](../../../../tools/pages/reference.lisp#L38): as one would write it
- `(names-in s from)` function, [42](../../../../tools/pages/reference.lisp#L42)
- `(definition-at s from end line package file)` function, [43](../../../../tools/pages/reference.lisp#L43): NIL, if it's none
- `(slots-text l &optional all)` function, [54](../../../../tools/pages/reference.lisp#L54)
- `(shorter s &optional (most 260))` function, [55](../../../../tools/pages/reference.lisp#L55)
- `(code-span s)` function, [56](../../../../tools/pages/reference.lisp#L56)
- `(escaped s)` function, [57](../../../../tools/pages/reference.lisp#L57)

what else a structure or a class gives: they've no lines of their own, but names.txt has them

- `(things-in s from end)` function, [60](../../../../tools/pages/reference.lisp#L60)
- `(given-by s from line package file)` function, [61](../../../../tools/pages/reference.lisp#L61)

## A file: what it says at its top, and in order its sections, remarks and definitions

- `(file-parts s file)` function, [76](../../../../tools/pages/reference.lisp#L76): (:about text), (:package name), (:section title), (:text text), or a KNOWN, for each
- `(page-of-source file)` function, [92](../../../../tools/pages/reference.lisp#L92)
- `(how-exported d)` function, [93](../../../../tools/pages/reference.lisp#L93): what the running system says of the name; and the second value: is it there at all?
- `(first-sentence s)` function, [96](../../../../tools/pages/reference.lisp#L96)
- `(back-to-top file)` function, [97](../../../../tools/pages/reference.lisp#L97)
- `(write-file-page parts file to)` function, [98](../../../../tools/pages/reference.lisp#L98): TO: a stream

## All of it

- `(reference-files folder)` function, [109](../../../../tools/pages/reference.lisp#L109): those in the world, as bootstrap/files.lisp has them
- `(writing-page (s name) &body body)` macro, [111](../../../../tools/pages/reference.lisp#L111)
- `(write-reference &optional (folder (editor::source-folder)) (into (concatenate 'string folder "docs/reference/")))` function, [112](../../../../tools/pages/reference.lisp#L112): gives how many files and definitions, and what's in a source but not in the running system
- `(same-name-p a b)` function, [126](../../../../tools/pages/reference.lisp#L126): one that's written after all: that's the one to go to
- `(write-files-page s abouts files all)` function, [127](../../../../tools/pages/reference.lisp#L127)
- `(write-commands-page s all)` function, [130](../../../../tools/pages/reference.lisp#L130)

What the standard has and Heartwood doesn't: docs/standard-names.txt has a line for each of its 978 names, and what it names there

- `(there-as-p x kind)` function, [137](../../../../tools/pages/reference.lisp#L137)
- `(write-standard-page s file)` function, [141](../../../../tools/pages/reference.lisp#L141)
- `(write-packages-page s)` function, [147](../../../../tools/pages/reference.lisp#L147)
