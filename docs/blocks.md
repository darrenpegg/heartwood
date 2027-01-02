---
title: Parts of files, and serving
about: Files read, written and locked in parts, as databases do; connections that others open to here.
kind: part
order: 32
package: KERNEL
files: system/blocks.lisp
tests: tests/blocks.lisp
needs: memory.md
see: c.md, hal.md, http.md
---

# Parts of files, and serving

## Files in parts

```lisp
(in-package "KERNEL")
(let ((f (open-block-file "/tmp/x.db" :create t)) (a (make-c-array 65536 :element-type '(unsigned-byte 8))))
  (fill a 7)
  (write-block f a 0 8192 4096)                 ; from place 0 of the array to byte 8192 of the file, 4096 bytes
  (read-block f a 0 8192 4096)                  ; how many bytes there were: 4096
  (sync-block-file f)
  (close-block-file f))
```

What's read or written is in an array from `make-c-array` of at least 65536 bytes, at an even place, because the GC goes on meanwhile.

| | |
|---|---|
| `open-block-file` name `:write` `:create` `:new` `:empty` | only to read, unless one of these is given |
| `sync-block-file` file how | `:system` (fsync), `:disk` (out of the disk's own memory too), `:order` (before whatever's written later) |
| `block-file-size`, `set-block-file-size` | |
| `lock-block-file` file kind at bytes | `:shared`, `:alone`, `:free`, or `:look`, whether another has it. It doesn't wait: `nil` means that another has it |
| `map-block-file` file at bytes | that part as memory, the same for every program that maps it |
| `take-mapped`, `put-mapped` part at octets i n | `n` octets out of it or into it. Others see them in the order in which they were put |
| `unmap-block-file` part | |

A mapped part is for what programs tell each other often, as an index of a log: a copy takes well under a microsecond, a read or write of the file several times that. `at` is a multiple of 32768, and the file has to be that long already; if another program shortens it meanwhile, the next look there ends this one.

Locks are seen by other programs that lock parts of files. Two openings of one file here keep each other out as well.

## Connections to here

`listen-here` takes a port, or 0 for one that's free, which `listening-port` tells. `accept-connection` waits some seconds for a connection; `take-octets` and `send-octets` move bytes; `end-served` ends it. `cut-served` ends one that another process is waiting on. Only this machine can connect, unless `:wide` is true. There's no encryption.

```lisp
(in-package "KERNEL")
(defun answer (c) (let ((a (make-c-array 65536 :element-type '(unsigned-byte 8)))) (loop (let ((n (take-octets c a 0 65536))) (if (= n 0) (return)) (send-octets c a 0 n)))))
(defun echo (l) (loop (let ((c (accept-connection l 5))) (if c (serve-in-process "Echo" c #'answer)))))
(serve-in-process "Echo server" (listen-here 5007) #'echo)
```

Every port that's listened at, and every connection opened to here, is in the [register of connections](http.md): System Info shows it under Connections, with its process, and can end it. It belongs to the process that made it, and is closed when that one ends. `serve-in-process` makes a new process that has it from then on. A process that uses one that was ended in System Info gets a `serving-error`, whose code is `:ended`: a server should stop then.

`random-octets` gives bytes that nobody can guess.

`(same-octets a i b j n)` says how many of `n` octets in `a` from `i` on and in `b` from `j` on are the same, from the first on. `(crc-32c v i n)` is their CRC-32C, which many file formats have; turn its bits over at the end. Both are done in C (`hal/bytes.txt`), 8 KB in less than a microsecond, and so are long copies by `replace`.

The machine's side is described in `hal/blocks.txt`. The Windows side hasn't been tried.
