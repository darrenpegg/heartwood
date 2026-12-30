---
title: Language models
about: Models run from their GGUF files on the GPU, each as a graph that's fused, typed, and compiled to kernels for just that model.
kind: part
order: 70
package: LLAMA
files: apps/llama/gguf.lisp, apps/llama/safetensors.lisp, apps/llama/letters.lisp, apps/llama/tokens.lisp, apps/llama/templates.lisp, apps/llama/targets.lisp, apps/llama/graph.lisp, apps/llama/kernels.lisp, apps/llama/layers.lisp, apps/llama/run.lisp, apps/llama/models.lisp, apps/llama/draft.lisp, apps/llama/talk.lisp
tests: tests/llama.lisp, tests/qwen4.sh, tests/draft.sh, tests/odds.sh
needs: glisp.md, c.md
see: chat.md, ../apps/llama/README.md, ../apps/llama/splash.md
---

# Language models

`(load-solo (open-model "file.gguf"))` has one ready; the [chat](chat.md) is how one usually talks to it. [Its README](../apps/llama/README.md) has examples, which models it can run, and how fast it is.

## What happens

1. `open-model` maps the file and reads its header: what kind of network, its sizes, its words, where its numbers are.
2. `define-model` for that kind builds a graph of nodes: matrices times vectors, attention, sums.
3. Nodes are fused, and get number types and places in the working memory.
4. Each group becomes a kernel in [glisp](glisp.md), for just its sizes; layers that are alike share one.
5. Weights go to the GPU, and tokens through it: a program for one at a time, others for many at once.

## A new kind of model

A `define-model` in `models.lisp`: what's in the header under which name, and the layers, built from what `graph.lisp` and `layers.lisp` have. A node with a new operator needs a `define-kernel` in `kernels.lisp`. Then `tests/odds.sh` compares its odds with Ollama's: that's the check that counts.

## For which GPU

`targets.lisp` has what's best on each: how many tokens at once, how groups are laid out. `tune` finds it out by trying. The M4 Max and an RTX 2070 Super have been measured.

Models' files are only read. None belong in the repository or its tests.
