---
title: Building it and starting it
about: From the sources to a running system, in a window or a terminal, and what can be set.
kind: guide
order: 2
see: using.md, building.md
---

# Building it and starting it

It runs on Macs with Apple's processors, on Linux (tried on Ubuntu 26.10 on ARM and 26.04 on x86-64), and on Windows on x86-64. Building wants a C compiler, SDL 3 and, but on Windows, pkg-config; on Linux OpenSSL too: `sudo apt install build-essential pkg-config libsdl3-dev libssl-dev`. It needs no other Lisp. Some of the tests want SBCL, to compare with.

```text
make              says what there is
make boot         builds the seed (Ebony, the compiler, as C), and with it a first world
make world        that world builds the one to use, with its own Ebony
make run          starts it in a window
make terminal     starts it in the terminal
make seed         makes the seed's C anew (building.md)
make clean        takes away what was built, and nothing else
```

Each does what has to be done before it, if something has changed; all of it takes half a minute. `make run OUT=FOLDER` uses another folder than `build/`. On Windows it's `make.bat`, typed `make` in the command prompt and `.\make` in PowerShell; it wants clang (LLVM) with Visual Studio's build tools, and `make sdl` fetches SDL 3.

Without `make`:

```text
build/heartwood build/heartwood.world             in a window
build/heartwood -t build/heartwood.world          in the terminal
```

What's in the folder then: `heartwood`, the machine layer; `heartwood.world`, everything else; `fonts/`; and `pages/`, for the examiner where the sources aren't.

## In the terminal

There's a prompt, that evaluates what's typed; `(quit)` leaves. To have it run a file and end:

```text
printf '(load "work.lisp")\n(quit)\n' | build/heartwood -t build/heartwood.world
```

An error stops at the debugger, which reads its commands from the same input: `:b` shows the calls, a number chooses a way to go on.

## What can be set

They're variables of the environment, looked at as it starts.

| Variable | What it does |
|---|---|
| `HEARTWOOD_SOURCE` | the folder with the sources: for Edit Definition, and the examiner's pages |
| `HEARTWOOD_HIDDEN` | the window isn't shown, and has a clipboard of its own: for tests |
| `HEARTWOOD_SCALE` | how many pixels a unit has, in place of what the system says of its screen: 2 on a Mac, 1, 1.25 or 1.5 on others. Beyond whole pixels it's only the letters that are larger |
| `HEARTWOOD_KEYS` | text that's typed as it starts. Without `HEARTWOOD_SCREEN=clim` there's the plain console then |
| `HEARTWOOD_SCREEN` | `clim`: its usual screen in any case |
| `HEARTWOOD_PLAIN` | the processor draws, not the GPU |
| `HEARTWOOD_GPU_CHECK` | the GPU's interface checks what it's told |
| `HEARTWOOD_SETTINGS` | the folder where [settings](settings.md) are kept; hidden windows and the terminal have none without it |
| `OLLAMA_MODELS`, `HF_HOME` | where the chat looks for models, if they aren't in the usual place |

## Leaving

Closing the window, or `Quit Heartwood`, asks first, and says what isn't saved. `(quit)` in Lisp doesn't ask. A program that has something to lose puts a function on `clim::*what-is-lost*`: it gives a list of sentences. One that wants to tidy up, whichever way the system's left, puts one on `clim::*before-leaving*`.
