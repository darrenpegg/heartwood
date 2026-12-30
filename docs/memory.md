---
title: Memory and the garbage collector
about: How room is given out, what's collected when, what every store has to tell, and how to test it.
kind: part
order: 12
package: KERNEL
files: kernel/gc.lisp
tests: tests/gc-part.lisp, tests/threads.lisp
needs: objects.md
see: processes.md, ebony.md
---

# Memory and the garbage collector

Memory is flat and given out in blocks of 64 KB. macOS does the paging. Each thread fills room of its own, so an object costs a few instructions and no lock.

## What's collected when

- **Young objects** are copied, while everyone waits, once 32 MB have been allocated (`kernel::*young-bytes*`): the first time to another young place, the next time among the old.
- **Everything** is copied when there are more old blocks than `kernel::*old-limit*`. That's a longer stop.
- **Large objects**, from 32 KB on, have blocks of their own and never move. So their address may be given to C or the GPU.
- **The world's file** isn't copied either.

It's exact: for every place a call comes back to [Ebony](ebony.md) leaves a map that says which words of the frame are objects. Several threads copy at once when there's enough to do.

```lisp
(kernel:gc)            ; the young ones
(kernel:gc :full t)    ; everything
(kernel:room-used)
```

## Stopping

Everyone stops at the next function they enter, or the next turn of a loop: that's where a thread looks at its stack's limit, which is set so high that it's passed. A thread that's waiting or in C counts as stopped, if it has said so.

## What a store has to tell

An old object may be given a young one. So that this is noticed, every store of an object marks its card: a byte for each 512 of memory. Ebony does it; a store with `%write-raw` doesn't, and must never store an object that isn't noted otherwise.

## Code that mustn't allocate

All of `kernel/gc.lisp`, and what's inside `kernel::with-storage`. A function that allocates there, or calls one that might, breaks the system in ways that show up much later.

## Testing it

`kernel::*gc-test*` has a GC done every `kernel::*gc-test-room*` bytes; what's freed is overwritten, and all of memory's checked. With `:full` each is one of everything. `tests/gc.sh` builds the whole system that way.

## Not yet

- Compiled code that nobody uses any more isn't taken back.
- No weak tables or pointers.
