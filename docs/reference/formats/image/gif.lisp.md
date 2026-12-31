---
title: formats/image/gif.lisp
about: GIF, from CompuServe's GIF89a Specification: moving ones too, how often as Netscape's extension says.
kind: reference
package: FORMATS
files: formats/image/gif.lisp
---

# formats/image/gif.lisp

Written by the system from the source; don't change it here.

GIF, from CompuServe's GIF89a Specification: moving ones too, how often as Netscape's extension says. What's behind the frames is clear, as in all browsers, not the color the file names

- `(gif-damaged)` function, [5](../../../../formats/image/gif.lisp#L5)
- `(gif-blocks in at)` function, [6](../../../../formats/image/gif.lisp#L6): the octets of the blocks from AT on, and where they end
- `(gif-unpack packed least count)` function, [10](../../../../formats/image/gif.lisp#L10): COUNT numbers, of LEAST bits, by LZW
- `(gif-colors in at n)` function, [29](../../../../formats/image/gif.lisp#L29)
- `(gif-lay canvas across down numbers colors clear x y w h woven)` function, [30](../../../../formats/image/gif.lisp#L30): what's past the canvas isn't seen
- `(read-gif in &key frames)` function, [38](../../../../formats/image/gif.lisp#L38)
