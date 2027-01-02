---
title: kernel/threads.lisp
about: Threads as the kernel has them: each has a block, with its own values of variables, and what's below.
kind: reference
package: KERNEL
files: kernel/threads.lisp
---

# kernel/threads.lisp

Written by the system from the source; don't change it here.

Threads as the kernel has them: each has a block, with its own values of variables, and what's below. Above this they're processes: system/processes.lisp
To stop them all, for the GC, each one's stack limit is set so high that the next function it enters, or loop it goes round, finds it's passed: STOPPED is called. One that's in C, and said so, counts as stopped

- `(own-process)` macro, [6](../../../kernel/threads.lisp#L6): the process this thread is
- `(poll-stop)` function, [7](../../../kernel/threads.lisp#L7): called by a loop when the limit's passed: it's in being entered that it stops
- `(stack-used-up)` function, [8](../../../kernel/threads.lisp#L8)

Before something's taken that has to be given back: is there stack enough to do that, by whatever way it's come to? If not, it's used up now, and nothing's taken

- `(need-stack)` macro, [14](../../../kernel/threads.lisp#L14)
- `(stopped)` function, [15](../../../kernel/threads.lisp#L15): the limit was passed, or something's wanted of this thread

Everyone else stands still, as for a GC, while BODY's done: it mustn't allocate, nor leave

- `(with-others-stopped &body body)` macro, [21](../../../kernel/threads.lisp#L21)

What's asked of a thread that has a lock (word 240 of its block counts them) waits until it has given it back, or a kill could come just before it does.
Locks: OWNER is the thread's block. The same thread may take one again. WAITING: those to be woken, which then try again

- `lock` structure, exported, [24](../../../kernel/threads.lisp#L24): with name, owner, count, waiting
- `(make-lock &optional (name "a lock"))` function, exported, [25](../../../kernel/threads.lisp#L25)
- `(lock-word lock n)` macro, [26](../../../kernel/threads.lisp#L26): OWNER is slot 1, WAITING 3
- `(swap-lock-word old new lock n)` macro, [27](../../../kernel/threads.lisp#L27): to NEW if it's OLD: was it?
- `*lock-looks*` global, [28](../../../kernel/threads.lisp#L28): at first `4000`. how often it's looked whether a lock's free before a thread sleeps: some microseconds
- `(take-lock lock)` function, [30](../../../kernel/threads.lisp#L30)
- `(give-lock lock)` function, [43](../../../kernel/threads.lisp#L43)
- `(with-lock (lock) &body body)` macro, exported, [52](../../../kernel/threads.lisp#L52): LOCK may be NIL, while the world starts
