---
title: apps/llama/gguf.lisp
about: Model files: GGUF, versions 1 to 3, lowest byte first.
kind: reference
package: LLAMA
files: apps/llama/gguf.lisp
---

# apps/llama/gguf.lisp

Written by the system from the source; don't change it here.

Model files: GGUF, versions 1 to 3, lowest byte first. Written from the format's description (ggml's docs/gguf.md). The file's mapped: only its header is read here, and what's asked for later

- `model` structure, [7](../../../../apps/llama/gguf.lisp#L7): with bringing, map, version, table, keys, tensors, names, words, parts. TABLE: what the header says, by name. PARTS: the other files of one that was split
- `tensor` structure, [8](../../../../apps/llama/gguf.lisp#L8): with name, shape, type, offset, bytes, map, raw. RAW: the tensor as the file has it, if it's packed here (PACK, in run.lisp). SHAPE: the dimension whose elements lie together first. OFFSET: from the file's beginning
- `run-of` structure, [10](../../../../apps/llama/gguf.lisp#L10): with type, count, at. an array in the header, read when it's wanted

numbers of types: name, elements in a block, bytes in a block

- `*tensor-types*` parameter, [13](../../../../apps/llama/gguf.lisp#L13)
- `*value-bytes*` parameter, [16](../../../../apps/llama/gguf.lisp#L16): at first `'(1 1 2 2 4 4 4 1 nil nil 8 8 8)`. by a value's type; 8 is text, 9 an array
- `*map*` variable, [18](../../../../apps/llama/gguf.lisp#L18)
- `*at*` variable, [18](../../../../apps/llama/gguf.lisp#L18)
- `*version*` variable, [18](../../../../apps/llama/gguf.lisp#L18)
- `(take bytes)` function, [19](../../../../apps/llama/gguf.lisp#L19): where they were
- `(number-at i type)` function, [20](../../../../apps/llama/gguf.lisp#L20)
- `(take-number type)` function, [25](../../../../apps/llama/gguf.lisp#L25)
- `(take-count)` function, [26](../../../../apps/llama/gguf.lisp#L26)
- `(octets-at from n)` function, [27](../../../../apps/llama/gguf.lisp#L27)
- `(letters octets)` function, [28](../../../../apps/llama/gguf.lisp#L28): as text: UTF-8
- `(take-text)` function, [30](../../../../apps/llama/gguf.lisp#L30)
- `(skip-value type)` function, [31](../../../../apps/llama/gguf.lisp#L31)
- `(skip-run type n)` function, [34](../../../../apps/llama/gguf.lisp#L34)
- `(take-value type)` function, [35](../../../../apps/llama/gguf.lisp#L35)
- `(whole-run model r)` function, [36](../../../../apps/llama/gguf.lisp#L36): as a vector
- `(open-part name)` function, [39](../../../../apps/llama/gguf.lisp#L39)
- `(part-name name i count)` function, [58](../../../../apps/llama/gguf.lisp#L58): "...-00001-of-00002.gguf": what the I-th's called
- `(open-model name)` function, exported, [61](../../../../apps/llama/gguf.lisp#L61): a file, or the first of those it was split into
- `(close-model model)` function, exported, [71](../../../../apps/llama/gguf.lisp#L71)
- `(model-value model key &optional (otherwise nil given))` function, exported, [73](../../../../apps/llama/gguf.lisp#L73)
- `(model-kind model)` function, [74](../../../../apps/llama/gguf.lisp#L74)
- `(its-value model key &rest otherwise)` function, [75](../../../../apps/llama/gguf.lisp#L75)
- `(find-tensor model name)` function, [76](../../../../apps/llama/gguf.lisp#L76)
- `(tensor-address model x)` function, [77](../../../../apps/llama/gguf.lisp#L77)
- `(describe-model model)` function, exported, [78](../../../../apps/llama/gguf.lisp#L78)
