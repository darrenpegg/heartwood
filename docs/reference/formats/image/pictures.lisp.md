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
- `*other-pictures*` variable, [9](../../../../formats/image/pictures.lisp#L9): at first `nil`. a function of octets whose kind isn't known here: NIL, or the kind and a function of octets and READ-PICTURE's keys that gives a picture, and one that gives width and height, or NIL. tools/providers.lisp asks the roots' providers
- `(whole-picture p)` function, [10](../../../../formats/image/pictures.lisp#L10): what came from elsewhere is as large as it says
- `(octets-from from)` function, [13](../../../../formats/image/pictures.lisp#L13)
- `(only-picture-errors kind &body body)` macro, [14](../../../../formats/image/pictures.lisp#L14): whatever goes wrong inside is the file's fault
- `(drawing-size d &optional size)` function, [16](../../../../formats/image/pictures.lisp#L16): in whole pixels: its own, or so that it fits SIZE
- `(read-picture from &key frames size as-stored (colors :as-seen))` function, exported, [19](../../../../formats/image/pictures.lisp#L19): SIZE: which of an ICO's; how large an SVG becomes, its longer side, or (width height). AS-STORED: a JPEG isn't turned as its camera was. COLORS :AS-STORED: a profile isn't gone by, but given
- `(picture-size from &key size)` function, exported, [27](../../../../formats/image/pictures.lisp#L27): how wide and high it'll be, and its kind, without unpacking it. NIL if that can't be told
