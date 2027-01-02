---
title: Memory and the garbage collector
about: How room is given out, what's collected when, what every store has to tell, and how to test it.
kind: part
order: 12
package: KERNEL
files: kernel/gc.lisp, system/weak.lisp
tests: tests/gc-part.lisp, tests/threads.lisp, tests/weak.sh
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

- **Compiled code** never moves. It's in pieces of 64 KB, and a GC of everything marks those where a function that's alive has its code. The others are used again. That's asked for by itself once 64 MB of code may be free (`kernel::most-retired`). Code that's needed for a short time can have [a place of its own](ebony.md#code-for-a-while). The code in the world's file stays.

## Stopping

Everyone stops at the next function they enter, or the next turn of a loop: that's where a thread looks at its stack's limit, which is set so high that it's passed. A thread that's waiting or in C counts as stopped, if it has said so.

## What a store has to tell

An old object may be given a young one. So that this is noticed, every store of an object marks its card: a byte for each 512 of memory. Ebony does it; a store with `%write-raw` doesn't, and must never store an object that isn't noted otherwise.

## Code that mustn't allocate

All of `kernel/gc.lisp`, and what's inside `kernel::with-storage`. A function that allocates there, or calls one that might, breaks the system in ways that show up much later.

## Weak pointers, and objects' ends

```lisp
(defvar *x* (list 1 2))
(defvar *w* (kernel:make-weak-pointer *x*))
(kernel:weak-pointer-value *w*)                 ; the object and T; or NIL and NIL, once nothing else had it
(kernel:finalize *x* #'(lambda (x) (print x)))  ; called with the object, once, when nothing else has it
(kernel:cancel-finalization *x*)
```

- A weak pointer is emptied by the GC that finds its object dead, before any function is called for that object.
- `finalize`'s function is given the object whole, with all it leads to, also if they're in a circle. It may put it somewhere, and then it stays. The function mustn't have the object itself, or that never ends.
- A process called Endings calls them, one after another, some time after the GC. An error in one is written to `*error-output*`, and the next goes on.
- When that is depends on the GC: an object that has grown old ends with a GC of everything.

## Testing it

`kernel::*gc-test*` has a GC done every `kernel::*gc-test-room*` bytes; what's freed is overwritten, and all of memory's checked. With `:full` each is one of everything. `tests/gc.sh` builds the whole system that way.

## Not yet

- No weak tables.
