---
title: apps/chat/library.lisp
about: Which models there are on this machine: Ollama's, Hugging Face's, and those in Downloads.
kind: reference
package: CHAT
files: apps/chat/library.lisp
---

# apps/chat/library.lisp

Written by the system from the source; don't change it here.

Which models there are on this machine: Ollama's, Hugging Face's, and those in Downloads. Only read, never changed. Ollama's manifests: JSON that names a file by its SHA-256, seen by looking at them

- `entry` structure, [6](../../../../apps/chat/library.lisp#L6): with name, file, bytes, kind, draft, words, id, room, most. ID: it runs elsewhere, and is called so there; ROOM: how many tokens it can have, and MOST: how many it can write at once. KIND: the network's, as the file says. WORDS: is it known how it cuts text into words? And it's one to talk to. DRAFT: the folder of a small model that guesses for this one
- `(home)` function, [7](../../../../apps/chat/library.lisp#L7)
- `(inside folder)` function, [8](../../../../apps/chat/library.lisp#L8)
- `(joined &rest l)` function, [9](../../../../apps/chat/library.lisp#L9)
- `(ends-with x s)` function, [10](../../../../apps/chat/library.lisp#L10)
- `(files-under folder deep)` function, [11](../../../../apps/chat/library.lisp#L11): whole names; at most so many folders down
- `*kinds*` variable, [13](../../../../apps/chat/library.lisp#L13): at first `(make-hash-table :test #'equal)`. for each file: (date bytes kind words), so that it's only read again when it's another
- `(kind-of-file file)` function, [14](../../../../apps/chat/library.lisp#L14)
- `(file-kind file)` function, [16](../../../../apps/chat/library.lisp#L16): of a GGUF file, from the first things in it; NIL: it isn't one. And whether its words are known, and it isn't one that only compares texts
- `(file-bytes file)` function, [31](../../../../apps/chat/library.lisp#L31)
- `(file-title file)` function, [32](../../../../apps/chat/library.lisp#L32)
- `(parts-bytes file)` function, [33](../../../../apps/chat/library.lisp#L33)
- `(gguf-entry file)` function, [35](../../../../apps/chat/library.lisp#L35)
- `(hub)` function, [37](../../../../apps/chat/library.lisp#L37)
- `(draft-for title)` function, [38](../../../../apps/chat/library.lisp#L38): one of the hub's whose name's the beginning of this one's, and then Dflash
- `(ollama-entry base name)` function, [43](../../../../apps/chat/library.lisp#L43): NAME: registry/who/model/tag
- `(runs-p e)` function, [50](../../../../apps/chat/library.lisp#L50)
- `(find-models)` function, [51](../../../../apps/chat/library.lisp#L51): those that can be run first
- `(size-text bytes)` function, [55](../../../../apps/chat/library.lisp#L55)
