# llama.lisp

Runs language models from their files, with no other program: the file's header is read, the model's graph built from it, the graph fused and typed, each part written as a kernel in glisp, compiled, and run on the GPU.

    (load "apps/llama/load.lisp")
    (defvar *m* (llama:open-model "model.gguf"))        ; (llama:describe-model *m*) says what's in it
    (defvar *p* (llama:load-program *m* :most 1 :choose t))                                        ; one token at a time
    (defvar *r* (let ((llama::*wide* t)) (llama:load-program *m* :most 512 :choose t :like *p*)))  ; reads prompts, with the same weights and memory
    (llama:complete *p* "The capital of France is" :reader *r* :count 64 :times t)
    (llama:speak (llama:load-pair *qwen4* "draft-folder/") "..." :count 256 :times t)             ; Qwen4 with a DFlash2 draft: the same words, sooner

| File | |
|---|---|
| `gguf.lisp` | the file, mapped (`system/maps.lisp`): versions 1 to 3; every length and place is checked against the file |
| `tokens.lisp`, `letters.lisp` | text to tokens and back: SentencePiece scores, and byte pairs |
| `models.lisp` | the graph of each kind of model: `define-model`. `llama`: Llama 2 and 3, Mistral; `qwen2`, `qwen3`, `qwen3moe`; `qwen35`, `qwen35moe`: Qwen 3.5, 3.6, 3.8 (all of these are one definition, `layered`); `qwen4exp`: Qwen4 (beyond 2,048 tokens its attention is sparse: it chooses the blocks it looks at) |
| `layers.lisp` | experts, delta nets, hyper-connections, tables of word groups |
| `targets.lisp` | what's best on which GPU; `(tune model)` finds it by trying |
| `graph.lisp` | nodes; number types; fusion; places in the working memory |
| `kernels.lisp` | a kernel for each group, in glisp, for just its sizes and types |
| `draft.lisp`, `safetensors.lisp` | a small network that guesses the next 7 tokens, all of them checked in one run; the file it's in |
| `talk.lisp`, `templates.lisp` | conversations, each written down as the model's own template says; `apps/chat` is their window |
| `run.lisp` | compiled (`graphics/glisp/metal.lisp`), weights sent, run |

**Fusion.** What's done number by number goes into the kernel that made the numbers; matrices that take the same vectors share a kernel, and what one does to the other never gets to memory (581 steps become 325 for a 7B). `*fuse*` NIL does each node by itself: the words must be the same.
**Number types.** Weights as the file has them, arithmetic in 32 bits, what's between the sums in 16 (`*halves*`), the running sum in 32, the tokens' memory in 16.
**Kernels.** One text for all layers that are alike: a 7B's 325 steps have 14.

## How fast

Mistral 7B Q4_0 on an M4 Max (40 cores), 2026-12-28, tokens a second:

| | llama.cpp (build 12359) | here |
|---|---|---|
| reading, 512 at once | 937 | 776 |
| writing | 98 | 89 to 95 |

Qwen4-35B-A3B UD-Q4_K_M with its DFlash2 draft, against Splash 1.9.3 with the same files, on the same machine, 2026-12-29. Both are loaded, they take turns and the order changes each time, with rests between:
the laptop slows by a third as it gets hot. Both get the very same prompt, made by the model's own template. Tokens a second:

| | Splash 1.9.3 | here |
|---|---|---|
| reading 8,250 tokens, from the text to the first word: middle of 8 | 2,008 (1,987 to 2,014) | 2,015 (2,004 to 2,021) |
| writing, its benchmark's 16 coding prompts, up to 512 tokens, thinking off, always the likeliest: mean | 296 | 277 |
| words from a run | 5.5 | 4.9 |
| a run and its guess, ms | 18.9 | 17.5 to 18.5 |

So reading is level, and writing 6% behind: runs are as fast, but Splash checks a tree of guesses, ours a line. Without a draft llama.cpp writes 58 to 62 here, and ours 54 to 75. `tests/qwen4.sh` compares the likelihoods with llama.cpp's.

**What's guessed.** The draft's line of up to 7, and what followed when the latest words stood in the text before, up to 31. How many are checked is chosen each time, from how likely they are and what a run of that length costs on this machine. The words stay the large model's own.

`sh tests/odds.sh build qwen3:8b qwen3.5:9b` compares models of Ollama's with Ollama itself: the odds of the next word after seven texts.

`(llama::profile *p*)` says what each kernel costs.

## Not yet

- **Splash** (github.com/incoai/splash, Apache-2.0) is what's to be beaten in writing too. What was learned from it is in `splash.md`; many ideas in the kernels are its. By replaying our own texts a tree of guesses would give about 2% more; the next guess in the same job as the check perhaps 2 (reckoned from the time between runs). Joining small steps gave nothing where it was tried.
- `targets.lisp`: only the M4 Max's numbers are measured. The M5's own matrix hardware needs a kernel of its own.
- Weights laid out anew for the kernels as they load (codes and scales apart): unpacking is about a third of reading.
- Several tokens in one go of the GPU, each taking the last one's choice; turning positions inside the matrices' kernels.
- Experts: all touched as the model's loaded, what every layer needs first; if they don't all fit, those chosen lately stay, and the next layer's likely ones are fetched ahead (`kernel:touch-part` in a process of its own).
- On the processor: the same kernels as Lisp, once Ebony has vector instructions. Where there's no Metal: glisp to SPIR-V.
- Choosing other than the likeliest token.
- `hal/windows/map.c` has never been compiled, nor `hal/posix/map.c` on Linux: there's no compiler for them here.
