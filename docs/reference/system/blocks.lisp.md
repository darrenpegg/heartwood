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
- `mapped-part` structure, exported, [23](../../../system/blocks.lisp#L23): with name, where, bytes. a part of a file as memory. WHERE: NIL once it's unmapped
- `(map-block-file f at bytes)` function, exported, [24](../../../system/blocks.lisp#L24): the same memory for every program that maps it, such as one in C. The file must have been opened to write, and have that part; AT is a multiple of 32768. Nobody may shorten the file while it's used
- `(unmap-block-file m)` function, exported, [27](../../../system/blocks.lisp#L27)
- `(mapped-there m at n)` function, [28](../../../system/blocks.lisp#L28)
- `(take-mapped m at v i n)` function, exported, [29](../../../system/blocks.lisp#L29): N octets from AT on, to I in V, a vector of octets
- `(put-mapped m at v i n)` function, exported, [30](../../../system/blocks.lisp#L30): and the other way. Each is seen by others after all that was put before it

## Others' connections to here. Each is a number, and in the register of connections (system/connections.lisp) from when it's made: it's the process' that made it, and is closed when that ends

- `(serving-error error)` condition, exported, [33](../../../system/blocks.lisp#L33): :ENDED: by END-CONNECTION, as System Info does
- `(served n)` function, [34](../../../system/blocks.lisp#L34)
- `(serve-in-process name n function)` function, exported, [35](../../../system/blocks.lisp#L35): a new process that has connection N from now on, or what listens, and calls FUNCTION with it
- `(listen-here port &key wide)` function, exported, [38](../../../system/blocks.lisp#L38): port 0: any that's free. WIDE: other machines may too
- `(listening-port n)` function, exported, [39](../../../system/blocks.lisp#L39)
- `(accept-connection n seconds)` function, exported, [40](../../../system/blocks.lisp#L40): NIL: nobody within that time
- `(take-octets c array at most)` function, exported, [41](../../../system/blocks.lisp#L41): how many came; 0: it's ended
- `(send-octets c array at bytes)` function, exported, [42](../../../system/blocks.lisp#L42)
- `(end-served n)` function, exported, [43](../../../system/blocks.lisp#L43)
- `(process-id)` function, [45](../../../system/blocks.lisp#L45)
- `(process-alive-p n)` function, [45](../../../system/blocks.lisp#L45): programs' numbers, as the system has them
- `(octets-there v i n)` function, [46](../../../system/blocks.lisp#L46)
- `(same-octets a i b j n)` function, exported, [47](../../../system/blocks.lisp#L47): how many of the N octets in A from I on and in B from J on are the same, from the first on. N, if all are
- `(crc-32c v i n &optional (crc #xFFFFFFFF))` function, exported, [49](../../../system/blocks.lisp#L49): of N octets from I on, to go on with. At the end all bits are turned over: (logxor crc #xFFFFFFFF)
- `(random-octets n)` function, exported, [51](../../../system/blocks.lisp#L51): that nobody can guess: for keys, and for what's only to be said once
- `(cut-served n)` function, exported, [54](../../../system/blocks.lisp#L54): so that another process, which waits for it, finds its end
