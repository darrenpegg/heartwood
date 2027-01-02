---
title: Changing the system
about: How to work on Heartwood, in it or from outside; where things go; the rules.
kind: guide
order: 4
needs: starting.md
see: building.md, tests.md, writing-apps.md, writing-pages.md
---

# Changing the system

## In the running system

Start it with `HEARTWOOD_SOURCE` naming the sources' folder. In the Listener `Edit Definition` and a name shows where it's defined; Option-. does so in the editor. Change it, then Command-E puts the changed definition in the running system, and Command-S saves the file. Whoever calls the function gets the new one from then on: there's nothing to link or start again. Classes can be defined anew too, and objects there already are brought up to date.

A world isn't saved from a running system: the sources are. So build anew, and what's in the files is what's there.

What's only yours, such as an app of your own, goes in a [root](roots.md) and not here.

## A new file

1. Its first line says its mode and package, the next what it's for and what it was written from; then `in-package`.
2. Put its name in `bootstrap/files.lisp`, after all it uses. That list is the only one.
3. `sh build.sh FOLDER`, or `make world`. It says how many forms weren't compiled: that has to be 0.
4. Run the tests of that part, and `sh tests/rebuild.sh FOLDER`: Heartwood has to be able to build itself with it. After a change of Ebony or of what builds the world, `sh tests/seed.sh FOLDER` too.
5. `sh tests/pages.sh FOLDER` says whether the reference is out of date; `(pages::write-reference)` writes it.

The first time the seed compiles the files ([building](building.md)), so what's done while they're compiled (macros, `#.`) may use only what's in `kernel`, `lisp` and `ebony`: no classes.

## Where things go

- A folder uses only what's above it in this order: `hal`, `kernel`, `lisp`, `system`, `graphics`, `clim`, `tools`, `apps`. `ebony` is used from `lisp` on, and needs only `lisp`.
- Only `hal/` may name an operating system. Only `ebony/`, `kernel/` and `hal/` may name a processor.
- A name may be defined only once within a part (`tests/names.sh` looks): a second one would silently take the first's place.

## What to use for looks and choices

- Never write down a color for something that's part of a window: `(clim::role :faint)` and its like follow the user's skin.
- Something a user may want otherwise is a [setting](settings.md), not a variable to be found.

## What may be copied

- Nothing from Symbolics' sources, nor from changes to them. Each file says at its top what it was written from: published books, standards and specifications.
- Code of others only under a license as free as MIT, with its notice.
- No models' weights, and no files of others, in the repository or its tests.

## Things that surprise

- **Special variables** bound with `let` are seen only by the process that bound them. Another process has the global value.
- **Raw memory** (names that begin with `%`) checks nothing. An address in Lisp is half the real one, so only even bytes have one: see [objects](objects.md).
- **What `KERNEL` exports is kept as it is:** its names are in `graphics/exports.lisp`. Programs use those; add one when an app needs it.
- **C mustn't be given what the GC moves:** use `kernel:make-c-array` or `kernel:string-for-c`. See [C libraries](c.md).
- **Two processes, one hash table:** tables aren't locked for you. See [processes](processes.md).
- **Common Lisp's functions and macros can't be replaced** from a package other than the system's own (`KERNEL`, `EBONY`): `(defun search ...)` is an error, since it would change `search` for every program. A structure does it unseen: `(defstruct macro name function)` makes `macro-function`. Use another name, or `(:shadow "SEARCH")` in the `defpackage`. At the prompt the error can be gone on from, if it's really wanted.
- **Printing depends on** `*package*`: never compare printed symbols.
- **Sources have long lines**, comments stand after a definition on its line, and there are no docstrings: the reference is made from those comments.
