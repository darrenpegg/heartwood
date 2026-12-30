---
title: Computing on the GPU and all cores
about: Compute kernels for any program, pictures computed dot by dot, a pane to zoom and drag them in, and work shared out among all processor cores.
kind: part
order: 43
package: COMPUTE
files: graphics/glisp/compute.lisp, clim/planes.lisp
tests: tests/apps.lisp
needs: glisp.md, clim.md
see: apps.md, writing-apps.md, processes.md
---

# Computing on the GPU and all cores

## A kernel

`compile-kernel` takes a kernel in [glisp](glisp.md). `run` runs it for so many threads and comes back when it's done.

```lisp
(in-package "CL-USER")
(defvar *double*
  (compute:compile-kernel
    '(kernel (group 32 1 1)
             (uniforms (n exact) (factor real))
             (buffers (x real) (y real written))
       (let ((i (exact (+ (* (group-at 0) 32) (local-at 0)))))
         (when (< i n) (store! y i (* factor (x i))))))))

(let ((x (compute:make-storage 100 'single-float (loop for i below 100 collect i)))
      (y (compute:make-storage 100)))
  (compute:run *double* 100 :n 100 :factor 2.0 :x x :y y)
  (prog1 (compute:contents y 5) (compute:release x) (compute:release y)))
```

- `(group x y z)`: how many threads work together. `(group-at 0)` is which group along x, `(local-at 0)` which thread in it. So a thread's place is group times size plus local. In two dimensions use `(group 8 8 1)`, and `(group-at 1)`, `(local-at 1)` for y.
- More threads are begun than asked for when the group doesn't go into it: so test `(< i n)`.
- Types of uniforms: `real` (32 bits), `exact` (a whole number), `bits` (one without a sign). Buffers have these too, and `written` after the type if the kernel writes them.
- `make-storage` gives memory: `single-float` for `real`, `(unsigned-byte 32)` for `bits`. `contents` reads it, and `(setf contents)` fills it.
- What's wrong is an error with a text that says why.

## What a kernel's body may have

`let` `let*` `if` `when` `cond` `and` `or`; `(dotimes (k n) ...)`; `(set! v x)` changes a variable of a `let`; `(store! buffer i x)`; `+ - * / min max abs sqrt sin cos exp log floor`, `< > <= >= =`; `(real x)`, `(exact x)`, `(bits x)` change a type; `logand logior shl` for bits.

A loop can't be left early. Have a variable say that it's over:

```lisp
(glisp:kernel-text
  '(kernel (group 32 1 1) (uniforms (n exact)) (buffers (x real) (steps exact written))
     (let* ((i (exact (+ (* (group-at 0) 32) (local-at 0)))) (v (x i)) (count 0))
       (dotimes (k 100)
         (when (< v 1000.0) (set! v (* v 1.5)) (set! count (+ count 1))))
       (when (< i n) (store! steps i count)))))
```

## A picture

`(compute:picture kernel width height ...)` runs a kernel for every dot and gives an array of colors. The kernel writes a buffer named `out`, of `bits`: at `y * width + x` the color `#xffRRGGBB`. A new app of the kind `picture` has a whole one to begin with.

Colors that go round smoothly, from a number `v` that may be any size. The three phases say which colors; what should stay dark is 0:

```lisp
(glisp:kernel-text
  '(kernel (group 32 1 1) (uniforms (n exact)) (buffers (values real) (out bits written))
     (let* ((i (exact (+ (* (group-at 0) 32) (local-at 0)))) (v (values i))
            (red   (bits (* 255.0 (+ 0.5 (* 0.5 (cos (+ (* 0.2 v) 3.0)))))))
            (green (bits (* 255.0 (+ 0.5 (* 0.5 (cos (+ (* 0.2 v) 3.6)))))))
            (blue  (bits (* 255.0 (+ 0.5 (* 0.5 (cos (+ (* 0.2 v) 4.0))))))))
       (when (< i n)
         (store! out i (if (< v 0.0) (shl (bits 255) 24)
                           (logior (logior (shl (bits 255) 24) (shl red 16)) (logior (shl green 8) blue))))))))
```

In Lisp, `(compute:color red green blue)` makes one from three numbers from 0 to 1.

## A pane to zoom and drag it in

A `plane-pane` shows a part of an endless plane. The wheel zooms to where the pointer is; the middle button drags. The program only says how to paint a part, and that's done in a process of its own:

```text
(:panes (plane plane-pane :painter 'paint :middle '(0d0 0d0) :across 4d0))

(defun paint (pane width height left top step) ...)     ; colors, row after row from the top
```

`left` and `top` are x and y of the first dot, `step` how far it is to the next; y goes up. They're double floats. The package `PLANES` has:

| | |
|---|---|
| `(show-plane pane :x x :y y :across a)` | go there; without arguments, paint anew because something's changed |
| `plane-middle`, `plane-across`, `plane-step` | what's shown: the middle, the width, dot to dot |
| `(plane-place pane x y)` | x and y on the plane, of a place in the pane |
| `(plane-nearer pane 0.5)` | zoom: half as much is seen |
| `plane-seconds`, `plane-trouble` | how long the last picture took; what went wrong |

`:squares 64` paints it in squares of 64 dots, for a painter that takes long and works on the processor. The painter is called for each square by itself, by a process for each core, so it mustn't use `in-parallel` or change anything they share. The ones in the middle come first, and each is seen when it's done. If the plane's moved, only squares that aren't there yet are painted. If the scale changes, the rest of the old ones aren't painted, and what was seen stands in, larger or smaller. `:squares` can also be a function of the step that gives the number, or `nil` for all at once:

```text
(:panes (plane plane-pane :painter 'paint :squares #'(lambda (step) (if (gpu-will-do-p step) nil 64))))
```

Get the pane in a command with `(get-frame-pane *application-frame* 'plane)`.

## All cores

```lisp
(let ((v (make-array 1000)))
  (compute:in-parallel (i 1000) (setf (aref v i) (sqrt i)))
  (aref v 81))
```

`in-parallel` is `dotimes` on all cores, in no order. The turns mustn't depend on each other, and each should be a good piece of work: a row of a picture, not a dot. Return from it when all are done; an error in one is an error here.

## Which of the two?

The GPU is much faster for many dots with the same work, but its numbers have only some 7 digits: a zoom to where dots are nearer than about a ten-millionth of their own size looks blocky. The cores have double floats, some 16 digits. So a program that zooms far does both: kernel first, and `in-parallel` when `step` is too small, such as below `(* 1d-7 (max (abs left) (abs top) 1))`. The cores are slower by far: all of an M4 Max make some 40 million steps of the function below in a second, so stay with the kernel for as long as its digits do.

```lisp
(defun steps-at (x0 y0 most)
  (declare (double-float x0 y0) (fixnum most))
  (let ((x 0d0) (y 0d0) (n 0))
    (declare (double-float x y) (fixnum n))
    (loop
      (if (or (>= n most) (> (+ (* x x) (* y y)) 4d0)) (return n))
      (let ((next (+ (- (* x x) (* y y)) x0)))
        (setq y (+ (* 2d0 (* x y)) y0) x next)
        (incf n)))))
```

In Lisp and in glisp alike: `(- a b c)` takes both b and c away. `t` is true, and can't be the name of a variable. A third as a double float is `(/ 1d0 3)`; `1d0/3` is a name.
