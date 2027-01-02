---
title: Heartwood, all of it
about: What the system is made of, and where to read about each part. Begin here.
kind: guide
order: 1
see: starting.md, using.md, changing.md, writing-apps.md, apps.md, roots.md, reference/files.md
---

# Heartwood, all of it

Heartwood is a complete Lisp system: its own 64-bit Common Lisp with its own compiler, Ebony; a kernel and garbage collector written in Lisp; processes that are real threads; windows, commands and mouse on CLIM 2; an editor, debugger and inspector; and programs that run in it. All of it is built from the sources in this folder, and it builds itself.

## The parts

Each uses only what's above it in this table.

| Part | What it is | Folder |
|---|---|---|
| [The machine layer](hal.md) | All that knows about macOS and the GPU: a table of C functions | `hal/` |
| [Objects](objects.md) and [memory](memory.md) | What's in a word, and the garbage collector | `kernel/` |
| [Ebony](ebony.md) | The compiler: Lisp to arm64 and x86-64 | `ebony/` |
| [Common Lisp](lisp.md) and [CLOS](clos.md) | The language, after the standard | `lisp/` |
| [Processes](processes.md) | Threads, locks, mailboxes, stopping one | `system/` |
| [C libraries](c.md) | C functions called from Lisp, files seen as memory | `system/` |
| [Parts of files, and serving](blocks.md) | files read, written and locked in parts, connections to here | `system/` |
| [2D drawing](graphics.md) and [3D scenes](scenes.md) | Shapes, fonts and surfaces; meshes and cameras | `graphics/` |
| [glisp](glisp.md) and [computing](compute.md) | Programs for the GPU, written in Lisp's form; work for all cores | `graphics/glisp/` |
| [Apps](apps.md) | Programs of your own, each a folder, and the list of them all | `apps/`, `tools/` |
| [Roots](roots.md) and [templates](templates.md) | Folders of your own beside Heartwood's sources, for apps, fonts, skins and pages; what new ones begin as | `system/`, `tools/`, `assets/templates/` |
| [Providers](providers.md) | What Heartwood and roots can do beside apps, by kind: pictures, models, data | `system/`, `tools/` |
| [CLIM](clim.md) | Windows, presentations, commands, panes, gadgets, dialogs | `clim/` |
| [Animations, games and sound](animation.md) | Panes that a program draws anew for each turn of the display; keys that are down; samples played | `clim/`, `system/` |
| [Languages](languages.md) | The system in French, Spanish, German, Japanese and Chinese, and how a program's texts get translated | `system/`, `apps/chat/` |
| [JSON](json.md) | Reading and writing it, for any program | `system/` |
| [HTTP](http.md) | Asking other machines, with TLS; streams of events; who's connected; secrets | `system/` |
| [Other programs](programs.md) | Running git, make and the like, by a command or from Lisp; which are running | `system/` |
| [Settings and skins](settings.md) | What a user may choose, colors, and where it's kept | `system/`, `clim/`, `tools/` |
| [System Info](system-info.md) | What's running, how much it takes, and whose it is | `tools/` |
| [Git](git.md) | What has changed in your programs, by file and by definition; commits, history, branches | `tools/git/` |
| [Listener, debugger, inspector](listener.md) | Where forms and commands are typed, and errors looked into | `system/` |
| [Editor](editor.md) | Texts, and Lisp changed while it runs | `tools/editor/` |
| [Document Examiner](examiner.md) | These pages | `tools/pages/` |
| [Pictures](pictures.md) | PNG, JPEG, GIF, WebP, BMP and ICO read | `formats/image/` |
| [Drawings and icons](drawings.md) | SVG, sharp at any size, on the graphics card; an app's icon | `formats/vector/`, `graphics/` |
| [Texts of all languages](unicode.md) | What Unicode knows of a character; where lines and words break; right to left; sorting; letters that join; domains | `formats/text/` |
| [Files of models](formats.md) | OpenUSD, FBX, OBJ | `formats/3d/` |
| [Language models](llama.md) | Models run from their files, on the GPU | `apps/llama/` |
| [Chat](chat.md) | Talking to them, with tools | `apps/chat/` |
| [Building](building.md) and [tests](tests.md) | From sources to a world, and how it's checked | `bootstrap/`, `tests/` |

## How to find something

- **A name:** `docs/reference/names.txt` has a line for each of the system's definitions: its name, what it is, its package, its file and line, and how it's called, with tabs between. In a shell: `grep '^make-mailbox' docs/reference/names.txt`.
- **What a file has:** `docs/reference/` has a page for every source file, at the same path with `.md` after it: [every source file](reference/files.md) lists them.
- **A command:** [every command](reference/commands.md). **What a package exports:** [every package](reference/packages.md). **What isn't there of the standard:** [what's missing](reference/common-lisp.md).
- **In Heartwood itself:** F1, then D, brings up the examiner. `Find` looks through every page, and `Show Page` takes a name as well as a title. In Lisp `(documentation 'name nil)` and `(apropos "part")` tell the same.

The pages in `docs/reference/` are written by the system from its sources and from what's running; the others are written by hand, and the tests run the programs on them.

## If you're a program that reads this

- Every page begins with the same few lines: `title`, `about` (one sentence), `kind` (`guide`, `part`, `list` or `reference`), and where they apply `package`, `files`, `tests`, `needs` (what it builds on) and `see`. The paths in `files` and `tests` are from the sources' folder; those in `needs` and `see` from the page.
- Read this page, then the part's page, then the reference page of the one file you need. The sources have very long lines: read them by line number, which every reference has.
- Before you change something read [changing the system](changing.md): its rules on where things go and what may be copied matter.
- Before you use a function of Common Lisp that's rare, look whether it's [missing](reference/common-lisp.md).
- What programs may rely on is exported, and written with one colon, as `kernel:send-message`: `graphics/exports.lisp` lists what `KERNEL` gives, by what it's for. A name with two colons is the system's own, and may change. Prefer the first; if you need one that isn't exported, consider exporting it.
