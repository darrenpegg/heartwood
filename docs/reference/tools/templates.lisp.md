---
title: tools/templates.lisp
about: Templates: what a new app or a new root begins as, a folder of files with {{name}} and the like where something's to be put in.
kind: reference
package: APPS
files: tools/templates.lisp
---

# tools/templates.lisp

Written by the system from the source; don't change it here.

Templates: what a new app or a new root begins as, a folder of files with {{name}} and the like where something's to be put in. Heartwood's are in assets/templates/, and a root may bring its own for apps. docs/templates.md. Ours

- `template` structure, [5](../../../tools/templates.lisp#L5): with name, folder, about, with, root. WITH: another, whose files are taken too, where this has none of the name. ROOT: the root that brings it, or NIL
- `(templates-in folder &optional root)` function, [6](../../../tools/templates.lisp#L6): a folder for each, with a template.lisp: (:about "..." :with "...")
- `(templates-folder)` function, [11](../../../tools/templates.lisp#L11): the sources', or what was built beside the world
- `(root-templates)` function, [12](../../../tools/templates.lisp#L12)
- `(base-of folder short)` function, [13](../../../tools/templates.lisp#L13)
- `(app-templates base)` function, [14](../../../tools/templates.lisp#L14): for an app in the root whose folder is BASE: Heartwood's, and those of the root and of the roots it needs
- `(as-read x)` function, [19](../../../tools/templates.lisp#L19): as it's written in a program
- `(put-in-places text places)` function, [20](../../../tools/templates.lisp#L20): each {{key}} in PLACES, ((key . text) ...), is replaced; others stay
- `(template-files x)` function, [25](../../../tools/templates.lisp#L25): ((name . file) ...), names from its folder; its own go before those it takes from another
- `(hidden-name f)` function, [30](../../../tools/templates.lisp#L30): dot-gitignore is .gitignore
- `(fill-template x folder places)` function, [31](../../../tools/templates.lisp#L31): writes its files into FOLDER; one that's there already stays. Gives their names
