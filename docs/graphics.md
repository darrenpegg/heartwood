---
title: 2D drawing
about: Surfaces, the shapes drawn on them by the GPU or the processor, outline fonts, and windows of the host's.
kind: part
order: 40
package: KERNEL
files: graphics/draw.lisp, graphics/plain.lisp, graphics/cff.lisp, graphics/outlines.lisp, graphics/console.lisp, graphics/herald.lisp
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

What a shape is, in sixteen words, is at the top of `graphics/shaders/shapes.glisp`. Without a GPU `graphics/plain.lisp` does the same on the processor. Change both together: the test allows a difference of 3 in 255.

## Letters

`graphics/outlines.lisp` reads TrueType files, and with `graphics/cff.lisp` OpenType ones, and fills their outlines, at quarters of a pixel. The fonts are DejaVu's, and for [skins](settings.md) Cascadia Mono and Selawik: in `assets/fonts/`, each with its license. The console has fonts made of dots, in `assets/fonts/`.

## Windows of the host's

The system has one window. `(kernel:open-window title width height handler)` opens another; what's done in it goes to the handler as `event` structures. `(kernel::make-event-happen ...)` has the window system give an event, for tests.
