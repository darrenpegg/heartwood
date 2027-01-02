---
title: Pictures
about: Reading PNG, JPEG, GIF, WebP, BMP and ICO, moving ones too, as plain octets.
kind: part
order: 59
package: FORMATS
files: formats/bits.lisp, formats/image/picture.lisp, formats/image/png.lisp, formats/image/jpeg.lisp, formats/image/gif.lisp, formats/image/bmp.lisp, formats/image/webp.lisp, formats/image/vp8.lisp, formats/image/profile.lisp, formats/image/pictures.lisp
tests: tests/pictures.sh
needs: lisp.md
see: drawings.md, formats.md, scenes.md
---

# Pictures

`read-picture` takes a file's name, or its octets, and gives a `picture`. What kind it is it tells by how the file begins, not by its name. A root can bring [other kinds](providers.md).

```lisp
(in-package "CL-USER")
(defvar *bmp* (concatenate 'vector (map 'list #'char-code "BM") '(62 0 0 0  0 0 0 0  54 0 0 0  40 0 0 0  2 0 0 0  1 0 0 0  1 0 24 0)
                                   (make-list 24 :initial-element 0) '(0 0 255  255 0 0  0 0)))	; two pixels, a red one and a blue one
(let ((p (formats:read-picture *bmp*)))
  (list (formats:picture-width p) (formats:picture-height p) (formats:picture-kind p) (formats:picture-pixels p)))
```

| Slot | |
|---|---|
| `picture-width`, `picture-height` | |
| `picture-pixels` | An array of octets, four for each pixel: red, green, blue, cover (255 hides what's behind). The top row comes first |
| `picture-kind` | `:png`, `:jpeg`, `:gif`, `:webp`, `:bmp`, `:ico` or `:svg` |
| `picture-frames` | With `:frames t`, a moving picture's frames, each with `frame-pixels`, that's the whole picture, and `frame-milliseconds`; otherwise `nil` |
| `picture-loops` | How often they're to be shown; 0 for ever |
| `picture-profile` | A color profile's octets, if there was one that wasn't gone by |

| Kind | What's read |
|---|---|
| PNG | All of it: 1 to 16 bits, interlaced, moving (APNG) |
| JPEG | Baseline and progressive, 8 bits, gray, colors and four inks. Not the kinds with arithmetic coding, 12 bits or no losses |
| GIF | All of it |
| WebP | Lossy, lossless, with cover, moving |
| BMP | 1 to 32 bits, packed or not |
| ICO, CUR | The largest of its pictures, or the one nearest to `:size` |

SVG is read by another part, and `read-picture` takes it too: see [drawings](drawings.md). AVIF and JPEG XL aren't read.

- A photograph is turned the way its camera was held, as its Exif says. `:as-stored t` leaves it as it is.
- A picture with a color profile is turned to sRGB, if the profile is of three primaries and their curves, or of gray. `:colors :as-stored` leaves the colors, and gives the profile.
- `picture-size` gives the width, the height and the kind without unpacking anything, or `nil`.
- A file that's damaged, cut short or made to do harm signals `picture-error`, and nothing else. A picture may have `*most-pixels*` at most, and a moving one's frames `*most-frame-pixels*` together: those past it are left out.

## The parts

`formats/bits.lisp` has what any reader of packed files needs, for sound and video too: octets read and written quickly but never outside their array (`b8`, `p8`, `b32`, `p32` inside `with-octets`), a reader of bits, and prefix codes. `formats/deflate.lisp` is zlib's packing. A new kind is a file in `formats/image/` with a function that takes octets and gives a `picture`, a line in `picture-kind-of` and one in `read-picture`, both in `formats/image/pictures.lisp`, and its name in `bootstrap/files.lisp`.

The tests compare with what `djpeg`, `dwebp` and `ffmpeg` make of the same files, octet by octet.
