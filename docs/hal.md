---
title: The machine layer
about: All that touches the operating system and the GPU: C functions with numbers, and what each target has to give.
kind: part
order: 10
tests: tests/c.lisp, tests/graphics.lisp
see: c.md, graphics.md, glisp.md, building.md
---

# The machine layer

`hal/` is the only place that knows macOS, Windows, Linux, SDL or Metal. `hal/start.c` maps a world's file into memory and jumps to its first function. What Lisp may ask of the machine is a table of C functions at that file's end, called by number: `(%hal 3)` is the clock.

| File | What's in it |
|---|---|
| `start.c` | what's the same on every system: starting, threads, stopping them all for the GC, the table of functions |
| `macos/system.h`, `linux/system.h`, `windows/system.h` | what `start.c` asks of a system: memory, files, the clock, C libraries, faults |
| `posix/system.h` | the part of that which macOS and Linux do alike |
| `arm64/processor.h`, `x86-64/processor.h` | how C calls Lisp and Lisp calls C. On x86-64 by a gate, as the two don't use the registers alike |
| `windows/posix.h`, `windows/threads.h` | what Windows has in place of POSIX' files and locks |
| `linux/net.c` | connections on Linux, by POSIX' sockets, with TLS by OpenSSL; secrets with the desktop's keyring, by libsecret, if that's there |
| `windows/net.c` | connections on Windows, by Winsock, with TLS by Schannel; secrets in the Credential Manager |
| `windows/program.c` | other programs on Windows, each in a job object that ends with Heartwood |
| `c/run.h`, `c/run.c`, `c/machine.c` | what a world in C runs on, and the little of a machine layer that [the seed](building.md) needs: one thread, files, memory. POSIX, or Windows |
| `posix/map.c`, `windows/map.c` | whole files seen as memory. The one for Windows hasn't been tried much |
| `posix/program.c` | other programs: starting and ending them, what they read and write, and the register of them |
| `macos/net.m` | connections to other machines, with TLS, and the register of them; where secrets are kept: the Keychain |
| `gpu/sdl/screen.c` | windows, keys, mouse, clipboard, by SDL 3 |
| `gpu/sdl/gpu.c` | drawing, by SDL's GPU interface |
| `sound/sdl.c` | sound out, by SDL 3 |
| `gpu/metal/compute.m` | computing on a Mac's GPU |
| `gpu/sdl/compute.c` | the same by SDL, where there's no Metal |
| `files.txt`, `net.txt`, `program.txt`, `sound.txt`, `gpu/interface.txt` | what each function takes and gives. Read these before the C |

## Rules

- A number goes to C as itself and an address as half of it, as Lisp has them.
- What C uses after it has said that it's outside of Lisp (a wait, a long read) mustn't be something the GC moves.
- A graphics target is known only by the numbers in `gpu/interface.txt`. A new one gives the same functions; `(%hal 37 0)` says which shaders it takes, and without any the processor draws (`graphics/plain.lisp`).

## Memory's map

| Where | What |
|---|---|
| `#x090000000000` | the GC's table, 32 bytes for each block of 64 KB |
| `#x0a0000000000` | its cards, a byte for each 512 of memory |
| `#x100000000000` | the world's file, then the heap |

## When something breaks in it

`[fault 11 at ..., pc ..., function ...]` in the terminal, with the registers and the frames above: memory was read or written that isn't there. It's nearly always raw memory misused, or C given something that moved. `heartwood.world.names`, beside the world, has the address of each of its functions.
