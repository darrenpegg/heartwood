---
title: Common Lisp
about: The language, after the standard: what's special here, and what's missing or different.
kind: part
order: 20
package: COMMON-LISP
files: graphics/exports.lisp, lisp/letters.lisp, lisp/macros.lisp, lisp/structures.lisp, lisp/lists.lisp, lisp/sequences.lisp, lisp/numbers.lisp, lisp/arrays.lisp, lisp/tables.lisp, lisp/streams.lisp, lisp/files.lisp, lisp/printer.lisp, lisp/reader.lisp, lisp/conditions.lisp, lisp/format.lisp, lisp/types.lisp, lisp/evaluate.lisp, lisp/start.lisp
tests: tests/lisp.forms, tests/files.forms, tests/floats.forms
needs: ebony.md
see: clos.md, reference/common-lisp.md
---

# Common Lisp

ANSI Common Lisp, written from the standard. [What's missing](reference/common-lisp.md) is a list the system makes of itself. `tests/compare.sh` runs hundreds of forms here and in SBCL, and compares.

## What KERNEL gives programs

`COMMON-LISP` is the standard's. What else a program may rely on is exported by the package `KERNEL` and written with one colon: `kernel:process-run-function`, `kernel:tr`. `graphics/exports.lisp` has the names, by what they're for: processes and messages, C libraries, files, settings, languages, roots, looking into objects, the machine, the screen. Those stay as they are. A name that needs two colons is the system's own and may change. In the [inspector](listener.md) `(inspect (find-package "KERNEL"))` shows them.

## How it is here

- **Characters** are Unicode. A string has 8 bits a character, or 32 if one needs it. Files are read and written as UTF-8.
- **Single floats** aren't allocated. Double floats are, but not while they stay inside [a function that knows their type](ebony.md#numbers-without-objects).
- **Files' names** have no hosts, devices or versions, and there are no logical pathnames. `~` isn't expanded: `(kernel:environment-variable "HOME")`.
- **Streams** carry functions, so that a file, a string and a window are the same to all that prints: `lisp/streams.lisp`.
- **Conditions** can be handled and restarted as the standard has it; one that nobody handles comes to the [debugger](listener.md).

## Not as the standard has it

- `(setf documentation)` isn't there, and strings at a function's beginning aren't kept: `documentation` answers from these pages, for the system's own names.
- There's no `compile-file`: files are loaded as sources, each form compiled. The whole system is compiled when a world's built.
- `*print-pretty*` doesn't break lines, and `format` has no logical blocks.
- `trace`, `step` and `restart-bind` aren't there.
- `macro-function` gives `nil` for those of Common Lisp's macros that Ebony does itself, such as `when`, and `macroexpand-1` leaves them as they are.

## Beside the standard

```lisp
(apropos "mailbox")                                   ; names with that in them
(kernel:read-whole-file "/etc/hosts")                ; a file as a string
(kernel:folder-contents "/usr/lib")                  ; names; a folder's ends with a slash
(kernel:file-date "/etc/hosts")                      ; NIL, if there's no such file
```

`(kernel:write-whole-file name string)` writes beside the old file first, so there's always a whole one.
