---
title: How the system's built
about: From sources to a world: a seed in C the first time, Heartwood itself from then on, and what's in the file.
kind: part
order: 80
files: bootstrap/files.lisp, bootstrap/build.lisp, bootstrap/world.lisp, bootstrap/reader.lisp, bootstrap/again.lisp, bootstrap/seed.lisp, bootstrap/without.lisp
tests: tests/rebuild.sh, tests/seed.sh
needs: ebony.md, objects.md
see: changing.md, tests.md, starting.md
---

# How the system's built

`make boot` compiles the machine layer with the C compiler, and a first world, `boot.world`, by the seed: Ebony and Lisp as C. `make world` has that world build `heartwood.world` with its own Ebony. If any source has changed, both are done: a boot world of older sources would leave traces of them.

`sh build.sh FOLDER` does all of it into another folder, for trying a change. No other Lisp is needed.

| File | What it does |
|---|---|
| `bootstrap/files.lisp` | what's in the world, in the order it's compiled |
| `bootstrap/seed/` | the seed: C that Ebony wrote, not to be changed by hand |
| `bootstrap/seed.lisp` | has Ebony write it |
| `bootstrap/without.lisp` | what the seed has in place of classes and threads |
| `bootstrap/world.lisp` | puts every object in its place, and writes the file |
| `bootstrap/again.lisp` | builds the world, in the seed or in Heartwood |
| `bootstrap/build.lisp`, `reader.lisp` | the same by SBCL, which isn't needed: to compare with |

## The seed

`bootstrap/seed/` has the kernel, Lisp, Ebony and what writes a world, compiled to C by Ebony's back end for C ([Ebony](ebony.md)). With `hal/c/`, some 200 lines written by hand, the C compiler makes a program of it, `build/seed`: a Heartwood without windows, classes or threads, in which `bootstrap/again.lisp` does what it does anywhere. The C names no processor and only POSIX, so that a new machine can begin the same way.

The seed compiles today's sources with the Ebony it was made of. That's right as long as the sources only use what that one knows; the second step, `boot.world` building `heartwood.world`, has today's. So the seed isn't made anew at each change of Ebony, but it has to be before the system's sources use something new, such as an operator that was added:

1. Teach Ebony the new thing, but don't use it yet. `make world`.
2. `make seed` writes `bootstrap/seed/` anew. It goes in the same commit.
3. Now use it.

If that was forgotten, `make boot` says which forms the seed couldn't compile. Go back to sources that build, and take the steps in turn.

When `bootstrap/world.lisp` has changed since the seed was made, the seed loads it and runs it step by step: the first world takes a minute then, rather than some seconds, until there's a new seed.

Who made the seed can't be seen in it: a world makes the same C whether it came from SBCL or from a seed, and the seed makes itself. `tests/seed.sh` checks that, and that the worlds from both are the same, byte for byte. `FIRST=sbcl sh build.sh FOLDER` begins with SBCL.

## On Linux

`build.sh` sees what it's on: it takes `hal/linux/` in place of `hal/macos/`, compiles with OpenSSL, and tells the seed which processor the world is for. Drawing and computing go through SDL's Vulkan, as on Windows. Ubuntu has SDL 3 from 25.04 on.

## On Windows

`make.bat` has the same words as the Makefile, `build.ps1` does what `build.sh` does, and `make sdl` fetches SDL 3 into `sdl/`, one certain version whose sum is checked. `SDL3_DIR` names another. The seed names no processor, so the script says which the world is for: `(defvar *for* :x86-64)`.

A Heartwood that's running has its files open, and Windows doesn't let them be replaced. They're given another name, ending in `.old`, and are taken away at the next build.

A Mac can build that world too: the same line before `again.lisp` is loaded. It's the same one, byte for byte, if the date is. `make.bat` doesn't look for names that are there twice, as `tests/names.sh` does.

## The world

It's a file that's mapped to a fixed place in memory: objects as they are, code, and the address of the first function. Nothing's loaded or moved at the start, so that takes a moment only.

Forms at the top of the files that aren't definitions run when the world is first started, in their order.

`heartwood.world.names` beside it says where each function is, for looking into a crash.

## It builds itself

`(load "bootstrap/again.lisp")` in Heartwood builds a world with Heartwood's own compiler. `tests/rebuild.sh` does it twice over, and the two have to be the same, byte for byte. If they aren't, something depends on an address, a hash table's order or the time. Equal strings among the world's constants, names of symbols too, are one object, so that who built it makes no difference.
