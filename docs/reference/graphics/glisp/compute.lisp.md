---
title: graphics/glisp/compute.lisp
about: Computing for any program: kernels in glisp run by the GPU, and work shared out among all processor cores.
kind: reference
package: COMPUTE
files: graphics/glisp/compute.lisp
---

# graphics/glisp/compute.lisp

Written by the system from the source; don't change it here.

Computing for any program: kernels in glisp run by the GPU, and work shared out among all processor cores. A program says what's to be done and gets arrays back; where the memory is and what the GPU's told is seen to here. Ours; hal/gpu/interface.txt says what the numbers are

- `storage` structure, [6](../../../../graphics/glisp/compute.lisp#L6): with number, size, type. SIZE: how many elements. TYPE: SINGLE-FLOAT, (UNSIGNED-BYTE 32) or (UNSIGNED-BYTE 16)
- `compiled` structure, [7](../../../../graphics/glisp/compute.lisp#L7): with number, group, uniforms, read, written. UNIFORMS: (name type) for each. READ, WRITTEN: names of buffers, in the form's order
- `(gpu-says what x)` function, [8](../../../../graphics/glisp/compute.lisp#L8)
- `(compute-p)` function, exported, [9](../../../../graphics/glisp/compute.lisp#L9): is there a GPU that computes?
- `(bytes-of type)` function, [10](../../../../graphics/glisp/compute.lisp#L10)
- `(make-storage size &optional (type 'single-float) contents)` function, exported, [11](../../../../graphics/glisp/compute.lisp#L11): memory of the GPU's. CONTENTS: numbers to begin with
- `(release b)` function, exported, [14](../../../../graphics/glisp/compute.lisp#L14): the GPU may have its memory back
- `(there b)` function, [15](../../../../graphics/glisp/compute.lisp#L15)
- `(setf (contents b) new)` function, [16](../../../../graphics/glisp/compute.lisp#L16)
- `(named x)` function, [21](../../../../graphics/glisp/compute.lisp#L21)
- `(form-part form name)` function, [22](../../../../graphics/glisp/compute.lisp#L22)
- `(compile-kernel form)` function, exported, [23](../../../../graphics/glisp/compute.lisp#L23): (kernel (group x y z) (uniforms (name type) ...) (buffers (name type \[written]) ...) body ...), as graphics/glisp/metal.lisp has it
- `(real-bits x)` function, [34](../../../../graphics/glisp/compute.lisp#L34): as IEEE 754 has it; what's too small for that is 0
- `(given name l)` function, [35](../../../../graphics/glisp/compute.lisp#L35)
- `(run k size &rest given)` function, exported, [36](../../../../graphics/glisp/compute.lisp#L36): SIZE: how many threads in all, a number or (x y z); more are begun if the group doesn't go into it. GIVEN: the name and the value of each uniform and buffer, as :n 5 :out buffer. It's done when this comes back
- `(contents b &optional (count (storage-size b)) (from 0))` function, exported, [43](../../../../graphics/glisp/compute.lisp#L43): an array of what's in it now

## Pictures: a kernel that works out a color for each dot

- `(color red green blue)` function, exported, [50](../../../../graphics/glisp/compute.lisp#L50): each from 0 to 1
- `*pictures*` variable, [51](../../../../graphics/glisp/compute.lisp#L51): at first `nil`. (size . buffer), one that's free to be used again
- `(picture k width height &rest given)` function, exported, [52](../../../../graphics/glisp/compute.lisp#L52): K writes OUT, of BITS: at y \* width + x the color of that dot, #xffRRGGBB. It's given WIDTH and HEIGHT too if it has such uniforms. Gives the colors, a row after another

## The processor's cores

- `(cores)` function, exported, [58](../../../../graphics/glisp/compute.lisp#L58)
- `(call-in-parallel n function)` function, [59](../../../../graphics/glisp/compute.lisp#L59): what goes wrong in one is told here, when all have stopped
- `(in-parallel (variable count) &body body)` macro, exported, [68](../../../../graphics/glisp/compute.lisp#L68): as DOTIMES, but on all cores, in no order: what the turns do mustn't depend on each other. Give each a good piece of work, such as a row of a picture
