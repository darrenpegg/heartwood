---
title: Tests
about: What each test checks, which to run after which change, and how they're written.
kind: part
order: 81
see: changing.md, building.md
---

# Tests

Each is a script that takes the folder with the built system: `sh tests/threads.sh build`. On Windows they run by the `sh` that comes with Git; `tests/here.sh` has what differs. On a Linux machine without a screen, `SDL_VIDEO_DRIVER=offscreen` gives the hidden windows something to be on. It says how much it looked at, and lines with `WRONG`.

| After a change to | Run |
|---|---|
| anything | `build.sh`, which runs `names.sh`; `rebuild.sh`; `pages.sh` |
| `ebony/`, `bootstrap/`, `hal/c/` | `seed.sh` |
| `ebony/`, `lisp/` | `compare.sh`, also with `tests/clos.forms`, `tests/files.forms` and `tests/floats.forms`; `calls.sh`, `raw.sh`, `strings.sh`, `inplace.sh`, `inline.sh`, `pack.sh`, `gc.sh` |
| which names may be defined (`refuse-replacing` in `ebony/file.lisp`) | `own-names.sh` |
| `kernel/`, processes | `gc.sh`, `threads.sh`, `weak.sh` |
| `lisp/evaluate.lisp`, compiled code's memory in `hal/start.c` | `arenas.sh`, `threads.sh` |
| `system/` | `c.sh`, `calls.sh`, `parts.sh` |
| `system/blocks.lisp`, `hal/*/block.c` | `blocks.sh` |
| `graphics/`, `hal/gpu/` | `graphics.sh`, `fonts.sh`, `scene.sh`, `kernels.sh` |
| `clim/` | `clim.sh`, `stages.sh`, `views.sh`, `leaving.sh`, `editor.sh`, `choosing.sh` |
| `tools/`, settings, skins | `settings.sh`, `editor.sh`, `pages.sh`, `chat.sh` |
| `formats/` | `formats.sh`, `pictures.sh` |
| `formats/brotli.lisp` | `http.sh` |
| `formats/fonts.lisp` | `fonts.sh` |
| `formats/image/` | `pictures.sh` |
| `formats/vector/`, `graphics/vector*.lisp` | `vector.sh` |
| `formats/text/` | `text.sh` |
| `graphics/shaping.lisp` | `shaping.sh` |
| `lisp/sequences.lisp`, strings of `lisp/streams.lisp` | `copies.sh` |
| `formats/3d/` | `formats.sh` |
| `apps/llama/` | `llama.sh`, `qwen4.sh`, `draft.sh`, `odds.sh`, `letgo.sh`, with models of your own |
| `apps/chat/` | `chat.sh`, `apps.sh`, `http.sh` |
| roots, providers, templates, `assets/templates/` | `roots.sh`, `apps.sh` |
| `tools/git/` | `git.sh` |
| `tools/system-info.lisp` | `system-info.sh`, `programs.sh` |
| `system/programs.lisp`, `system/running.lisp`, `hal/posix/program.c` | `programs.sh` |
| `system/http.lisp`, `system/connections.lisp`, `system/secrets.lisp`, `hal/macos/net.m` | `http.sh` |

`gc.sh` takes some ten minutes; most others less than one. `compare.sh` has some differences that are known, where the standard leaves it open.

## How they're made

- **By comparison**, where there's something to compare with: SBCL, macOS's fonts, Apple's USD tools, llama.cpp, or a simpler way to work out the same.
- **By chance**, in thousands: shapes, texts, spoiled files.
- **By a hand**: another process moves the pointer and types in a hidden window (`HEARTWOOD_HIDDEN=1`), through the window system's own events. `tests/leaving.lisp` is a short one to begin from.

Two tests can't share one built folder at the same time: copy it. A new test should have been seen to fail, by breaking what it checks.
