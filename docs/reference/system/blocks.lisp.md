---
title: system/blocks.lisp
about: Files read and written in parts, where they are, and locked in parts; and connections that others open to here: hal/blocks.txt.
kind: reference
package: KERNEL
files: system/blocks.lisp
---

# system/blocks.lisp

Written by the system from the source; don't change it here.

Files read and written in parts, where they are, and locked in parts; and connections that others open to here: hal/blocks.txt. The same on every system. Ours
What's read goes into an array from MAKE-C-ARRAY, as the GC mustn't move it: at AT, an even place in it. For databases, and all else that keeps its own blocks

- `block-file` structure, exported, [6](../../../system/blocks.lisp#L6): with name, number, writes
- `(block-address array at bytes)` function, [7](../../../system/blocks.lisp#L7): of that part of it, once it's sure that it's there
- `(open-block-file name &key write create new empty)` function, exported, [9](../../../system/blocks.lisp#L9): CREATE: made if it isn't there; NEW: it mustn't be; EMPTY: whatever is in it goes
- `(close-block-file f)` function, exported, [12](../../../system/blocks.lisp#L12)
- `(read-block f array at from bytes)` function, exported, [13](../../../system/blocks.lisp#L13): so many bytes of the file, from byte FROM on, to place AT: how many there were
- `(write-block f array at to bytes)` function, exported, [15](../../../system/blocks.lisp#L15)
- `(sync-block-file f &optional (how :system))` function, exported, [17](../../../system/blocks.lisp#L17): :DISK: out of the disk's own memory too. :ORDER: only before what's written next
- `(block-file-size f)` function, exported, [18](../../../system/blocks.lisp#L18)
- `(set-block-file-size f to)` function, exported, [19](../../../system/blocks.lisp#L19)
- `(lock-block-file f kind at bytes)` function, exported, [20](../../../system/blocks.lisp#L20): :SHARED or :ALONE: true, or NIL if another has it. :FREE lets go. :LOOK: has another one?

## Others' connections to here. Each is a number, and in the register of connections (system/connections.lisp) from when it's made: it's the process' that made it, and is closed when that ends

- `(serving-error error)` condition, exported, [24](../../../system/blocks.lisp#L24): :ENDED: by END-CONNECTION, as System Info does
- `(served n)` function, [25](../../../system/blocks.lisp#L25)
- `(serve-in-process name n function)` function, exported, [26](../../../system/blocks.lisp#L26): a new process that has connection N from now on, or what listens, and calls FUNCTION with it
- `(listen-here port &key wide)` function, exported, [29](../../../system/blocks.lisp#L29): port 0: any that's free. WIDE: other machines may too
- `(listening-port n)` function, exported, [30](../../../system/blocks.lisp#L30)
- `(accept-connection n seconds)` function, exported, [31](../../../system/blocks.lisp#L31): NIL: nobody within that time
- `(take-octets c array at most)` function, exported, [32](../../../system/blocks.lisp#L32): how many came; 0: it's ended
- `(send-octets c array at bytes)` function, exported, [33](../../../system/blocks.lisp#L33)
- `(end-served n)` function, exported, [34](../../../system/blocks.lisp#L34)
- `(process-id)` function, [36](../../../system/blocks.lisp#L36)
- `(process-alive-p n)` function, [36](../../../system/blocks.lisp#L36): programs' numbers, as the system has them
- `(random-octets n)` function, exported, [37](../../../system/blocks.lisp#L37): that nobody can guess: for keys, and for what's only to be said once
- `(cut-served n)` function, exported, [40](../../../system/blocks.lisp#L40): so that another process, which waits for it, finds its end
