---
title: Processes
about: Threads, locks, mailboxes and waiting; stopping another process; and what's shared safely.
kind: part
order: 30
package: KERNEL
files: system/processes.lisp, kernel/threads.lisp
tests: tests/threads.lisp
needs: memory.md
see: writing-apps.md, clim.md
---

# Processes

A process is a thread of the operating system's, which decides who runs. All of them run at once, on all processors.

```lisp
(defvar *answers* (kernel:make-mailbox "answers"))
(let ((p (kernel:process-run-function "Sum"
           #'(lambda (n) (let ((sum 0)) (dotimes (i n) (incf sum i)) (kernel:send-message *answers* sum)))
           1000)))
  (list (kernel:receive-message *answers* 5)          ; 5 seconds at most
        (kernel:process-join p)))                     ; how it ended
```

## Waiting

Whatever a process waits for wakes it: nothing's asked again and again.

| For | How |
|---|---|
| a message | `(kernel:receive-message box timeout)`: it, and true; or `nil` and `nil` when the time's over |
| a lock | `(kernel:with-lock-held (lock) ...)`; `(kernel:make-lock "its name")` makes one. The same process may take it again |
| another's end | `(kernel:process-join p timeout)` |
| a time | `(sleep seconds)` |

`(kernel:doing "Wait for work" ...)` says what the status line and Show Processes tell meanwhile.

## What each has for itself

A special variable that's bound with `let` has that value only in the process that bound it. A new process begins with the global values. So give what it needs as arguments, or bind it within its function.

## What's shared

- A word is read and written whole: setting a slot or a variable needs no lock, if nothing else has to fit with it.
- **Hash tables, vectors that grow and lists that are changed in place need a lock**, or belong to one process that the others send messages to. The second is what the system's own programs mostly do.
- The system's own tables (symbols, packages, classes, generic functions) are safe.
- What's drawn on windows: `clim::with-sheets-held`, see [CLIM](clim.md).

## Stopping one

`(kernel:process-abort p)` takes it back to its prompt, or to its end if it has none; `(kernel:process-kill p)` ends it; `(kernel:process-interrupt p function)` has it call something. It does so at the next function it enters, or when it's done waiting, and never while it holds a lock or is inside `kernel:without-requests`.

`(kernel:process-from p)` is the process that started it, and `(kernel:process-time p)` how long it has had a processor, in nanoseconds. [System Info](system-info.md) shows both.

## Many at once

`(kernel:call-with-workers n function)` calls the function with 0 to n-1, each in a process of its own, and comes back when all are done.
