---
title: Editor
about: Editing texts and Lisp, with the keys of Emacs and of the Mac; evaluating definitions in the running system.
kind: part
order: 51
package: EDITOR
files: tools/editor/text.lisp, tools/editor/lisp.lisp, tools/editor/window.lisp, tools/editor/commands.lisp, tools/editor/files.lisp, tools/editor/editor.lisp
tests: tests/editor.sh
needs: clim.md
see: changing.md, reference/tools/editor/commands.lisp.md
---

# Editor

F1, E. Its keys are Emacs's, and the Mac's where they don't clash: Command-O opens a file chosen in [a window](using.md), Command-S saves, Command-Shift-S saves in another file, Command-Z undoes, Command-F finds. Option-/ shows all of them.

## With Lisp

| Key | What it does |
|---|---|
| Command-E | evaluates this definition, or the region: it's in the running system then |
| Shift-Command-E | evaluates the whole text |
| Option-. | to where the name here is defined; Option-, to the next place |
| Control-Option-F, B, U, D | over a form, back, out, in |
| Control-Option-Q | indents the next form |
| Tab | indents this line |
| Option-; or Command-/ | makes lines comments, or not |

What's wrong while evaluating comes to the debugger, and the editor goes on.

`Edit Definition` in the Listener, `Edit Function` in the debugger and Option-Left on a file's name anywhere bring it up at the right place. `HEARTWOOD_SOURCE` says where the system's sources are.

## Within

A text is a balanced tree of lines, so a large file costs no more than a small one, and undoing has no limit but memory. A key's command is made by `define-key-command`:

```lisp
(in-package "EDITOR")
(define-key-command insert-date ((#\D :control :meta)) "Puts in the year"
  (put-text (format nil "~D" (nth-value 5 (get-decoded-time)))))
```

From a program: `(editor::open-at-line file line)` and `(editor::edit-new-text string)`.
