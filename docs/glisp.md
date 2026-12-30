---
title: glisp
about: The language for programs on the GPU, in Lisp's form: kernels compiled while the system runs, and shaders compiled beforehand.
kind: part
order: 42
package: GLISP
files: graphics/glisp/metal.lisp, graphics/glisp/spirv.lisp
needs: graphics.md
see: compute.md, llama.md, hal.md
---

# glisp

glisp looks like Lisp and means what a GPU can do. Types are worked out: only a program's inputs have to say theirs.

## Kernels, compiled as it runs

`kernel-text` turns a kernel, a list, into Metal's language, and `kernel-words` into SPIR-V, for Vulkan. `kernel-code` picks the one this machine's GPU takes. So a program can write kernels for just the sizes it has: that's how [language models](llama.md) run.

```lisp
(glisp:kernel-text
  '(kernel (group 32 1 1)
           (uniforms (n exact))
           (buffers (x real) (y real written))
     (let ((i (+ (* (group-at 0) 32) (local-at 0))))
       (when (< i n) (store! y i (* 2.0 (x i)))))))
```

- `group`: how many threads work together. `(group-at 0)` says which group this is, `(local-at 0)` which thread in it.
- A buffer's called like a function to read it, and written with `store!`.
- `let`, `let*`, `if`, `when`, `cond`, `dotimes`, `set!` and arithmetic are as one expects.
- Something it doesn't know is a `glisp-error`, with the form.

All forms there are, also those for matrices and packed numbers, are at the top of `graphics/glisp/metal.lisp`.

[COMPUTE](compute.md) compiles such a list for the GPU and runs it: for any program.

## Shaders, compiled beforehand

What draws the 2D shapes and the 3D views is in `graphics/shaders/*.glisp`. Beside each is a `.shader` file with Metal's text and a `.spirv` one with SPIR-V's words, made by `tools/shaders.sh`. That needs glisp's other compiler, glslc and spirv-cross; building the system doesn't, as the `.shader` files are kept. Changed a `.glisp`? Run it, and look at the picture.

## Not yet

The compiler of the shaders is another than that of the kernels. The two should become one.
