---
title: apps/llama/safetensors.lisp
about: The other kind of model file: safetensors, with what the network's like in a config.json beside it.
kind: reference
package: LLAMA
files: apps/llama/safetensors.lisp
---

# apps/llama/safetensors.lisp

Written by the system from the source; don't change it here.

The other kind of model file: safetensors, with what the network's like in a config.json beside it. Written from the format's description (huggingface.co/docs/safetensors). Mapped, as GGUF is; made to look like one, so all that takes a MODEL takes this too

## The file: 8 bytes that say how long the header is, the header, and the numbers

- `*safe-types*` parameter, [7](../../../../apps/llama/safetensors.lisp#L7)
- `(file-octets name)` function, [8](../../../../apps/llama/safetensors.lisp#L8)
- `(open-safe folder kind)` function, exported, [9](../../../../apps/llama/safetensors.lisp#L9): a folder with config.json and model.safetensors; KIND: what its network's called here
