---
title: Providers
about: What Heartwood and your roots can do beside apps, such as reading a kind of picture; how a root brings another, and where they're all listed.
kind: guide
order: 8
package: KERNEL
files: system/providers.lisp, tools/providers.lisp
tests: tests/roots.lisp, tests/roots.sh
needs: roots.md
see: apps.md, pictures.md, formats.md
---

# Providers

A provider is an ability that programs look for by its kind: who reads this picture, who reaches that database. Heartwood has some of its own, and a [root](roots.md) may bring more.

## The lists

In Applications (F1, A) the line at the top has the kinds there's something of. A click on one shows its providers: name, version, what each can do, what it's for, and its root. Update stands beside the version of one whose files have changed since it was loaded. One that can't be used says why, in red, and a click on that shows the line in the editor. A click on a name loads it from its files; the right button also offers to check it and to edit it. Show Kind does the same when typed.

| Kind | | Its functions |
|---|---|---|
| `picture` | Kinds of pictures | `:read`, and `:size` if it has one |
| `model` | Files of things in space | `:read` |
| `data` | Databases, and systems elsewhere | `:connect` |
| `language` | Programming languages | |

A root may have a kind that's not in this table. It's listed under its folder's name.

## Its parts

```text
~/mobile/providers/picture/dots/
  provider.lisp      what it is
  dots.lisp          the program
  test.lisp          its tests
```

`provider.lisp`:

```text
(define-provider "dots"
  :title "Dots"
  :version "0.1"
  :about "Small pictures written as text"
  :can (:read)
  :begins ((0 . "DOTS"))
  :files ("dots.lisp"))
```

It's only read, so nothing's quoted in it, and looking at the list runs nobody's program. The files are loaded when somebody first uses it. So one that's broken holds up nothing else, and many cost nothing at the start.

The program says what it does:

```text
(kernel:provide-functions :read #'read-dots :size #'size-of-dots)
```

What a kind asks for has to be among them, or the provider can't be used. Words that only its kind knows, such as `begins`, are in `kernel:provider-notes`.

If two have the same kind and name, the first is used: Heartwood's, then the roots' in their order. The other says so.

## A kind of picture

- `begins` says how such a file begins: places, and the octets or text there. All of them have to fit.
- `read` is given the octets, and the keys `:frames` and `:size`, which it may ignore. It gives a `formats:picture`.
- `size` is given the octets, and gives width and height. Without it the picture is read for that.

`formats:read-picture` asks these when it doesn't know a file itself, so all that shows pictures shows them. What a provider gives is measured: one with too few pixels is refused, and an error in its program is a `picture-error` like any other.

Kinds of models are listed, but a model's file isn't yet looked for among the roots' providers: call `kernel:provider-function`.

## In Lisp

```lisp
(mapcar #'kernel:provider-name (kernel:providers "picture"))
(kernel:provider-can (kernel:find-provider "picture" "png"))
(functionp (fdefinition (kernel:provider-function (kernel:find-provider "picture" "bmp") :size)))
```

`find-provider` gives `NIL` if there's none. `load-provider` gives an error that says why one can't be used. `add-provider-kind` makes a kind known, with its title and the functions it asks for.

Check Root loads every provider of a root and runs its tests.
