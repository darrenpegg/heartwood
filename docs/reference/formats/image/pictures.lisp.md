---
title: formats/image/pictures.lisp
about: Any picture read, told by how it begins and not by its name.
kind: reference
package: FORMATS
files: formats/image/pictures.lisp
---

# formats/image/pictures.lisp

Written by the system from the source; don't change it here.

Any picture read, told by how it begins and not by its name. (read-picture FROM), FROM a file's name or octets, gives a PICTURE, or signals PICTURE-ERROR and nothing else. :FRAMES T gives a moving one's frames too. Ours

- `(picture-kind-of in)` function, exported, [5](../../../../formats/image/pictures.lisp#L5): :PNG and so on, or NIL: none that's read here
- `(octets-from from)` function, [8](../../../../formats/image/pictures.lisp#L8)
- `(only-picture-errors kind &body body)` macro, [9](../../../../formats/image/pictures.lisp#L9): whatever goes wrong inside is the file's fault
- `(read-picture from &key frames size as-stored (colors :as-seen))` function, exported, [11](../../../../formats/image/pictures.lisp#L11): SIZE: which of an ICO's. AS-STORED: a JPEG isn't turned as its camera was. COLORS :AS-STORED: a profile isn't gone by, but given
- `(picture-size from &key size)` function, exported, [17](../../../../formats/image/pictures.lisp#L17): how wide and high it'll be, and its kind, without unpacking it. NIL if that can't be told
