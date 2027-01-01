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
- `(octets-from from)` function, [9](../../../../formats/image/pictures.lisp#L9)
- `(only-picture-errors kind &body body)` macro, [10](../../../../formats/image/pictures.lisp#L10): whatever goes wrong inside is the file's fault
- `(drawing-size d &optional size)` function, [12](../../../../formats/image/pictures.lisp#L12): in whole pixels: its own, or so that it fits SIZE
- `(read-picture from &key frames size as-stored (colors :as-seen))` function, exported, [15](../../../../formats/image/pictures.lisp#L15): SIZE: which of an ICO's; how large an SVG becomes, its longer side, or (width height). AS-STORED: a JPEG isn't turned as its camera was. COLORS :AS-STORED: a profile isn't gone by, but given
- `(picture-size from &key size)` function, exported, [21](../../../../formats/image/pictures.lisp#L21): how wide and high it'll be, and its kind, without unpacking it. NIL if that can't be told
