# Heartwood

A Lisp system built entirely from its own sources, for macOS, Windows and Linux. It has its own compiler, kernel, garbage collector and window system, and works and looks like a Lisp machine: everything on the screen is an object to point at, every error opens a debugger, and every function can be looked up and changed while it runs.

![A Listener, System Info and Settings, on a desktop](docs/pictures/desktop.png)

- **Common Lisp, 64 bits**, compiled to the processor's own instructions (arm64 and x86-64) by Ebony, a compiler written in Lisp.
- **Processes on real threads**, on all the machine's cores.
- **CLOS and CLIM 2**, drawn by the GPU.
- **Tools:** Listener, editor, debugger, inspector, a document examiner with all the documentation, Git, and System Info: processes, windows and connections, and which belongs to which.
- **Language models**, run by `apps/llama` from their GGUF files on the GPU, and a chat that can write programs in the running system. It can talk to Claude too, with a key of your own.
- **Skins:** Classic, black on white; and others that look at home on Windows, macOS and Ubuntu. English, French, German, Spanish, Japanese and Chinese.
- **It builds itself.** A C compiler is all it needs to begin from, and the world it builds is the one it was built by, byte for byte.

**It's a work in progress**, at version 0.1: things will change, and some are missing. More apps and features are coming soon.

**It's been written with a lot of AI**: most of the code, tests and documentation is by Claude, Anthropic's model, working with a person who decides what it should be and tries it out.

| | Processor | How well it's tried |
|---|---|---|
| macOS | Apple's | where it's made; everything's tested there |
| Windows 11 | x86-64 | nearly all the tests, with an NVIDIA GPU |
| Ubuntu 26.10 | arm64 | nearly all the tests |
| Linux | x86-64 | it should work, but hasn't been tried |

## macOS

On a Mac with an Apple processor. [Homebrew](https://brew.sh) has the two libraries.

```text
xcode-select --install
brew install sdl3 pkg-config
git clone https://github.com/darrenpegg/heartwood
cd heartwood
make run
```

## Windows

It wants clang, and Visual Studio's build tools with "Desktop development with C++"; [Git](https://git-scm.com) to fetch it, and for the tests. In a new command prompt after these are there:

```text
winget install LLVM.LLVM
winget install Microsoft.VisualStudio.2022.BuildTools --override "--wait --passive --add Microsoft.VisualStudio.Workload.VCTools --includeRecommended"
git clone https://github.com/darrenpegg/heartwood
cd heartwood
make sdl
make run
```

`make sdl` fetches SDL 3 into the folder. In PowerShell it's `.\make`.

## Ubuntu

From 25.04 on, which is when it got SDL 3. Drawing by the GPU wants a Vulkan driver; the processor draws without one.

```text
sudo apt install build-essential git pkg-config libsdl3-dev libssl-dev
git clone https://github.com/darrenpegg/heartwood
cd heartwood
make run
```

On other Linux systems it's the same with their own names for those packages.

## Then

Building takes about half a minute. `make` by itself says what else there is; `make terminal` starts it without a window, and `(quit)` leaves.

At the Listener's prompt type a form, or a command, such as `Show Processes`. The two lines at the bottom say what the mouse's buttons do where it is. **F1, then a letter**, selects an activity:

| | | | |
|---|---|---|---|
| F1 D | the documentation | F1 E | the editor |
| F1 , | settings: skin, language, letters | F1 P | System Info |
| F1 C | chat | F1 S | shapes, a small program with a 3D view |
| F1 G | Git | F1 A | applications, and making one of your own |

The right button brings up the system menu, between things and on the desktop.

**What it's made of, and how to use and change it: [docs/index.md](docs/index.md)**, or F1 D. Programs that work on this code begin with [AGENTS.md](AGENTS.md).

## Working on Heartwood in Heartwood

In the Listener, `Edit Definition` and a function's name shows where it's defined (so does Option-. in the editor, and `Edit Function` in the debugger); Command-E there puts the changed definition in the running system; Command-S saves the file. Option-/ shows all the keys. If it isn't started by `make`, `HEARTWOOD_SOURCE` has to name this folder.

`sh tests/rebuild.sh build` has Heartwood build itself twice over, and compares the two. What else to run, after a change to what: [docs/tests.md](docs/tests.md).

## Where things go

    heartwood/
      ebony/                the compiler
        front/  middle/
        arm64/  x86-64/     a back end for each processor
      kernel/               in Lisp, with raw memory: may not allocate, except where it says so
        objects/            words, types, layouts
        storage/            blocks, allocation
        gc/
        threads/            processes, bindings, locks, priorities ("scheduler")
        start/              the first function that runs, and errors before there's anything to show them
      hal/                  all that knows what it runs on
        interface.lisp      the one list of what each of these gives
        gpu/                graphics targets: interface.txt says what each gives; sdl/ now, virtio/ (UTM) next, real GPUs later
        files.txt           whole files seen as memory: posix/map.c for macOS and Linux, windows/map.c
        macos/              memory, threads, clock, files, network, screen, input
        linux/
        windows/
        bare/               no operating system
          arm64/  x86-64/   starting up, page tables, interrupts
          drivers/          virtio, disk, network card, USB, framebuffer
          threads/          the scheduler macOS gives us elsewhere
      lisp/                 Common Lisp: numbers, lists, arrays, strings, tables, packages, reader, printer, streams, conditions
        clos/
      system/               above Lisp, the same everywhere; c.lisp: C libraries and their functions, called as Lisp's
        files/              names of files; and a file system of ours, for bare metal
        network/            hosts and services; and a TCP/IP of ours, for bare metal
        build/              what's compiled, in which order; writes the cold world
      graphics/             the 2D layer, 3D surfaces, fonts
        glisp/              the shader language
      clim/                 CLIM 2, and its backend on graphics/
      formats/              files read and written, and what readers share: octets, bits, zlib's packing (package `FORMATS`)
        text/               Unicode: properties, normal forms, breaks, right to left, sorting, domains (`tests/text.sh`)
        image/              pictures: PNG, JPEG, GIF, WebP, BMP, ICO (`tests/pictures.sh`)
        vector/             drawings: SVG, and its filters (`tests/vector.sh`)
        3d/                 models: OpenUSD, FBX, OBJ (`tests/formats.sh`)
        audio/  video/  demux/    sound, moving pictures, and the files and streams that hold them (to come)
      tools/                editor/; pages/: the Document Examiner
      apps/                 shapes.lisp: a small one with a 3D view
        geometry/
      bootstrap/            how a world is built; seed/: what the first is built by, as C
      tests/                the same folders again
      docs/
      site/                 this site's hosts, printers and users: text files

## Rules

- A folder uses only what's above it in this order: hal, kernel, lisp, system, graphics, clim, tools, apps. (ebony is used from lisp on, and itself needs only lisp.)
- Only `hal/` may name an operating system. Only `ebony/`, `kernel/` and `hal/` may name a processor.
- Nothing is copied here from Symbolics' sources, or from our changes to them. Each file says at its top what it was written from.
- Code of others only under a license as free as MIT, with its notice.
- A folder is made when its first file is.

## License

MIT: [LICENSE](LICENSE). The fonts in `assets/fonts/` have licenses of their own, all of them free: [NOTICE](NOTICE) says whose they are, and what else came from others.
