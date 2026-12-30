---
title: tools/pages/library.lisp
about: The pages there are: Markdown files under docs/, and the READMEs, each with a few lines at its top that say what it is, for people and programs alike.
kind: reference
package: PAGES
files: tools/pages/library.lisp
---

# tools/pages/library.lisp

Written by the system from the source; don't change it here.

The pages there are: Markdown files under docs/, and the READMEs, each with a few lines at its top that say what it is, for people and programs alike. And the names docs/reference/names.txt knows. Finding them, and what a link leads to. Ours

- `page` structure, [5](../../../../tools/pages/library.lisp#L5): with name, title, about, kind, fields, text, file, date. NAME: its file, from the sources' folder. FIELDS: the lines at its top, (key . text). TEXT: what follows them
- `(print-object (p page) s)` method, standard, [6](../../../../tools/pages/library.lisp#L6)
- `spot` structure, [7](../../../../tools/pages/library.lisp#L7): with page, place, called, note. somewhere to go: a page, and where on it, or NIL
- `*pages*` variable, [8](../../../../tools/pages/library.lisp#L8): at first `nil`
- `*names*` variable, [8](../../../../tools/pages/library.lisp#L8): at first `nil`. once they've been read. \*NAMES\*: from each name to its (kind file line text), a list
- `*pages-folder*` variable, [9](../../../../tools/pages/library.lisp#L9): at first `nil`
- `(pages-folder)` function, [11](../../../../tools/pages/library.lisp#L11): the sources', or what was built beside the world
- `(source-of file)` function, [14](../../../../tools/pages/library.lisp#L14)
- `(lines-of s)` function, [15](../../../../tools/pages/library.lisp#L15)
- `(text-at-top s)` function, [16](../../../../tools/pages/library.lisp#L16): the fields between two lines of ---, and what follows them
- `(field p name)` function, [19](../../../../tools/pages/library.lisp#L19)
- `(first-heading s)` function, [20](../../../../tools/pages/library.lisp#L20)
- `(fill-page p)` function, [21](../../../../tools/pages/library.lisp#L21): from its file, as it is now
- `(files-ending folder in ending)` function, [27](../../../../tools/pages/library.lisp#L27)
- `(pages-of-root r)` function, [28](../../../../tools/pages/library.lisp#L28): ((name . file) ...): mobile/docs/touch.md, mobile/README.md, mobile/apps/dialer/README.md
- `(forget-pages)` function, [33](../../../../tools/pages/library.lisp#L33)
- `(read-pages)` function, [34](../../../../tools/pages/library.lisp#L34): all of them, anew
- `(pages)` function, [40](../../../../tools/pages/library.lisp#L40)
- `(names)` function, [40](../../../../tools/pages/library.lisp#L40)
- `(split-at-tabs s)` function, [41](../../../../tools/pages/library.lisp#L41)
- `(read-names folder)` function, [42](../../../../tools/pages/library.lisp#L42)
- `(find-page name)` function, [47](../../../../tools/pages/library.lisp#L47)
- `(page-titled title)` function, [48](../../../../tools/pages/library.lisp#L48)

## What a link leads to

- `(walked from target)` function, [51](../../../../tools/pages/library.lisp#L51): a file's name, as it's written on the page FROM
- `(pieces s)` function, [54](../../../../tools/pages/library.lisp#L54)
- `(spots-named name)` function, [55](../../../../tools/pages/library.lisp#L55): where it's defined
- `(led-to link)` function, [57](../../../../tools/pages/library.lisp#L57): a list: (:spots ...), more than one if it's defined more than once; (:source file line); (:web address); or (:nothing what)
- `(name-target text)` function, [62](../../../../tools/pages/library.lisp#L62): for what a page has within \`...\`: a name that's defined, with its package or without, or NIL

## What DOCUMENTATION and programs are told of a name

- `(name-documented name &optional type)` function, [66](../../../../tools/pages/library.lisp#L66): how it's called, what it is, where, and what's said of it; NIL if nothing's known
- `(kind-fits-p type note)` function, [68](../../../../tools/pages/library.lisp#L68)
- `(plain-line s page)` function, [69](../../../../tools/pages/library.lisp#L69): of a reference page: without its marks, and where it is in words

## Finding

- `(blank-split s)` function, [75](../../../../tools/pages/library.lisp#L75)
- `(anchors-in text)` function, [76](../../../../tools/pages/library.lisp#L76)
- `(find-in-pages words &optional (most 40))` function, [77](../../../../tools/pages/library.lisp#L77): spots: names that contain them all, then pages, those that say it most first
- `(up-to n l)` function, [86](../../../../tools/pages/library.lisp#L86)
- `(times-in w text)` function, [87](../../../../tools/pages/library.lisp#L87)
- `(section-text page place)` function, [88](../../../../tools/pages/library.lisp#L88): a page's text; with PLACE, only what's below that heading, or that definition's line
