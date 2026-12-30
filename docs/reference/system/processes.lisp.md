---
title: system/processes.lisp
about: Processes: each a thread of the operating system's, which decides who runs.
kind: reference
package: KERNEL
files: system/processes.lisp
---

# system/processes.lisp

Written by the system from the source; don't change it here.

Processes: each a thread of the operating system's, which decides who runs. What one waits for wakes it: a lock, a message, a time, another's end

- `process` structure, exported, [5](../../../system/processes.lisp#L5): with name, function, arguments, state, doing, values, requests, lock, block, waiting, held, from. FROM: the one that started it, or if that's over whoever started that; NIL: the system did
- `(print-process p s d)` function, [6](../../../system/processes.lisp#L6)
- `*processes*` global, [7](../../../system/processes.lisp#L7): at first `nil`
- `*process-lock*` global, [8](../../../system/processes.lisp#L8): at first `(make-lock "the list of processes")`
- `(all-processes)` function, exported, [9](../../../system/processes.lisp#L9)
- `(current-process)` function, exported, [10](../../../system/processes.lisp#L10)
- `(process-time p)` function, exported, [11](../../../system/processes.lisp#L11): how long it has had a processor, in nanoseconds; NIL: it's over
- `(process-run-function name function &rest arguments)` function, exported, [13](../../../system/processes.lisp#L13)
- `(run-thread)` function, [21](../../../system/processes.lisp#L21): a new thread's first function: C calls it
- `*process-debugger*` global, [32](../../../system/processes.lisp#L32): at first `nil`. a function of the condition, for one that nobody's watching; the screen's
- `(process-failed p c)` function, [33](../../../system/processes.lisp#L33)
- `(process-over p how values)` function, [34](../../../system/processes.lisp#L34)

## Waiting. PARK is woken by whoever has this thread's block, and sometimes for nothing: so look again

- `(doing what &body body)` macro, exported, [40](../../../system/processes.lisp#L40)
- `(nanoseconds seconds)` function, [41](../../../system/processes.lisp#L41)
- `(process-sleep seconds)` function, exported, [42](../../../system/processes.lisp#L42)
- `(sleep seconds)` function, standard, [44](../../../system/processes.lisp#L44)
- `(process-join p &optional timeout)` function, exported, [45](../../../system/processes.lisp#L45): waits for its end: how it ended, and its values
- `(with-lock-held (lock) &body body)` macro, exported, [51](../../../system/processes.lisp#L51)

a mailbox: messages in order, from any process to any

- `mailbox` structure, [53](../../../system/processes.lisp#L53): with name, lock, first, last, waiting
- `(send-message box message)` function, exported, [54](../../../system/processes.lisp#L54)
- `(receive-message box &optional timeout (what "Wait for a message"))` function, exported, [58](../../../system/processes.lisp#L58): the oldest, and T; or NIL and NIL, if none came in time

## Having another process do something: at the next function it enters, or when it's done waiting. Not inside WITHOUT-REQUESTS

- `(process-interrupt p function &rest arguments)` function, exported, [66](../../../system/processes.lisp#L66)
- `(without-requests &body body)` macro, exported, [69](../../../system/processes.lisp#L69)
- `(do-requests)` function, [70](../../../system/processes.lisp#L70)
- `(process-abort p)` function, exported, [75](../../../system/processes.lisp#L75): back to its prompt, or its end
- `(process-kill p)` function, exported, [76](../../../system/processes.lisp#L76)
- `(call-with-workers n function)` function, exported, [78](../../../system/processes.lisp#L78): FUNCTION of 0 to N-1, each in a process of its own but the first; when all are done
- `(first-process)` function, [80](../../../system/processes.lisp#L80)
