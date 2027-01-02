---
title: 2D drawing
about: Surfaces, the shapes drawn on them by the GPU or the processor, outline fonts, and windows of the host's.
kind: part
order: 40
package: KERNEL
files: graphics/draw.lisp, graphics/plain.lisp, graphics/cff.lisp, graphics/outlines.lisp, graphics/varied.lisp, graphics/console.lisp, graphics/herald.lisp
tests: tests/graphics.lisp, tests/fonts.lisp
needs: hal.md
see: scenes.md, glisp.md, clim.md, animation.md
---

# 2D drawing

Everything on the screen comes through here. A program with windows uses [CLIM](clim.md), which draws with this.

## Surfaces and shapes

A surface is a texture on the GPU: `kernel:*screen*` is the window's, `(kernel:make-surface-of width height 1 nil)` makes another. On it are drawn boxes, lines, ellipses, triangles, letters and other surfaces. Places are in pixels and may have fractions; edges are softened. A color is a number, `#xAARRGGBB`.

```text
(kernel:with-lock-held (kernel:*draw-lock*)
  (kernel:draw-box kernel:*screen* 100 100 300 200 #xffc84a32)
  (kernel:draw-line kernel:*screen* 100 100 300 200 3 #xff000000 t)
  (kernel:show-changes))
```

Shapes aren't drawn one by one: they wait, up to 4,096 of them, and one call to the GPU draws all. `flush-shapes` draws those that wait, `show-changes` also puts the picture in the window. Whoever draws holds `kernel:*draw-lock*`.

`(kernel:make-layer width height)` is a surface for what's put together before it's shown, NIL without a GPU. `(kernel:draw-layer into layer place part)` lays it over another: turned, stretched or seen in perspective as the nine numbers of PLACE say, and PART of it covers what's behind. So a group of shapes is faded as one. `(kernel:keep-within layer shapes)` cuts what's on a layer to shapes made of corners, and `(kernel:keep-by layer mask how)` keeps it as much as another layer covers.

What a shape is, in sixteen words, is at the top of `graphics/shaders/shapes.glisp`. Without a GPU `graphics/plain.lisp` does the same on the processor. Change both together: the test allows a difference of 3 in 255.

## Letters

`graphics/outlines.lisp` reads TrueType files, and with `graphics/cff.lisp` OpenType ones, and fills their outlines, at quarters of a pixel. The fonts are DejaVu's, and for [skins](settings.md) Cascadia Mono and Selawik: in `assets/fonts/`, each with its license. The console has fonts made of dots, in `assets/fonts/`.

A font that a page or a file brings needs no name and no folder: `(kernel::read-face octets)` makes a `face` of it, and `outline-font` takes that in place of a name. `(formats:font-octets octets)` unpacks it first if it's WOFF or WOFF2, and gives it back as it is if it's neither. `(kernel::face-at face '(("wght" . 650)))` is the same font elsewhere on its axes, if it's one of those that hold every weight in one file (`graphics/varied.lisp`); `face-axes` says which it has. What a spoiled font holds is never trusted: reading one signals an error, and a letter whose outline makes no sense is empty. Left out so far: outlines of the kind CFF2, fonts packed several in one file, and how the distances of pairs change along the axes.

## Windows of the host's

The system has one window. `(kernel:open-window title width height handler)` opens another; what's done in it goes to the handler as `event` structures. `(kernel::make-event-happen ...)` has the window system give an event, for tests.
