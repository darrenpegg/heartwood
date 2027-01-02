---
title: Drawings and icons
about: SVG files read, drawn sharp at any size by the graphics card or the processor; and how an app gets an icon.
kind: part
order: 60
package: FORMATS, KERNEL, CLIM
files: formats/text/xml.lisp, formats/vector/paths.lisp, formats/vector/colors.lisp, formats/vector/raster.lisp, formats/vector/filters.lisp, formats/vector/places.lisp, formats/vector/svg.lisp, formats/vector/effects.lisp, graphics/vector.lisp, graphics/vector-text.lisp
tests: tests/vector.sh
needs: pictures.md, graphics.md
see: apps.md, clim.md, glisp.md
---

# Drawings and icons

An SVG file says what a picture is made of: outlines, colors, letters. So it's as sharp at 16 pixels as at 4,000. `read-drawing` reads one into a `drawing`, and that can be drawn in any size.

## An icon for an app

Put `icon.svg` beside `app.lisp`, and name it there:

```text
(apps:define-app "Star Map"
  ...
  :icon "icon.svg")
```

It's shown in the list of applications, in the dock and in the bar. Without one, a tile with the app's letter stands there. An icon looks best if it's square (`viewBox="0 0 64 64"`), fills its box nearly, and has few thin lines. Heartwood's own are in `assets/icons/`. What isn't an app gives its icon with `add-activity ... :icon`: a file's name, or the name of one in an `icons/` folder.

## In a program

```lisp
(in-package "CL-USER")
(defvar *dot* (formats:read-drawing "<svg xmlns='http://www.w3.org/2000/svg' viewBox='0 0 10 10'><circle cx='5' cy='5' r='5' fill='teal'/></svg>"))
(let ((p (formats:drawing-picture *dot* 32 32)))	; by the processor, to a picture
  (list (formats:picture-width p) (subseq (formats:picture-pixels p) (* 4 (+ 16 (* 16 32))) (+ 4 (* 4 (+ 16 (* 16 32)))))))
```

| | |
|---|---|
| `formats:read-drawing FROM` | From a file's name, its octets, or a text. `:size '(w h)`: as if the file said it's that large. `:part TEXT`: what came after the `#` of its address. That may be the name of a `<view>` in it, `svgView(viewBox(...))`, or a box of the picture, `xywh=100,0,50,50` or `xywh=percent:50,0,50,50`; only that part is drawn then |
| `formats:drawing-width`, `-height` | In pixels, as the file says, or from its `viewBox`. `drawing-told` gives only what it really says |
| `formats:drawing-picture D W H` | By the processor, to a [picture](pictures.md) |
| `formats:read-picture FILE :size N` | Takes SVG too. `:size`: its longer side, or `(w h)` |
| `clim:draw-drawing* SHEET D X Y W H` | In a window |
| `kernel:draw-drawing INTO D X Y W H` | Onto a surface, in pixels |
| `kernel:free-drawing D` | Lets go of what's kept of it on the graphics card |

What was worked out for a size is kept, for the last eight sizes of each drawing. So the first time an icon's drawn costs a small part of a thousandth of a second, and after that two or three millionths.

## What's read

- All shapes and paths; fills, strokes, dashes, markers; gradients and patterns; clips, masks, opacity, blending; `use` and `symbol`; nested drawings and pictures; styles, by attributes and by `<style>`.
- Letters, along paths too, in Heartwood's fonts. Not from top to bottom, and no colored letters.
- All filters, and the short ones: `blur()`, `drop-shadow()` and so on.
- Nothing moves, no script runs, and `foreignObject` is left out.

A file can't make the system read others: `formats::*svg-file*` is a function that whoever trusts a file may give, from a name in it to octets. A damaged or hostile file signals `picture-error`; there are limits to its depth, its parts, and the work that it may make.

## How it's drawn

`svg.lisp` makes parts of a file: shapes with a matrix, and groups. On the graphics card, `graphics/vector.lisp` cuts each outline into tiles, and the fragment shader (`shapes.glisp`, kind 7) works out from a tile's lines how much of each pixel is covered, exactly. So edges are smooth without drawing anything twice. Groups with opacity, clips and masks get layers of their own. What a filter gives is worked out by the processor, on all cores, and becomes a picture in the drawing. `raster.lisp` draws all of it by the processor in the same way; that does blending, and systems without a graphics card. The tests compare the two.

The [page reader h-browser](https://github.com/darrenpegg/h-browser) draws its SVG with this.
