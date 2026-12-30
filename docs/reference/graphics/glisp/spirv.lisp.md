---
title: graphics/glisp/spirv.lisp
about: Compute kernels in glisp (metal.lisp says what's in the language) to SPIR-V, which Vulkan takes, while the system runs.
kind: reference
package: GLISP
files: graphics/glisp/spirv.lisp
---

# graphics/glisp/spirv.lisp

Written by the system from the source; don't change it here.

Compute kernels in glisp (metal.lisp says what's in the language) to SPIR-V, which Vulkan takes, while the system runs. Ours; written from Khronos' SPIR-V 1.3 and GLSL.std.450 specifications.
(kernel-words '(kernel (group 32 1 1) ...)) => a list of words of 32 bits
Buffers that are read are bindings of set 0, those written of set 1, and the uniforms are set 2's: as SDL has them. Every variable is one in memory, and the GPU's own compiler puts them in registers.
Not here: squares of 8 by 8 and ADD-LANE-PRODUCT!, which are Metal's own. Which kernels are made of them is the target's to say (apps/llama/targets.lisp)

- `*id*` variable, [8](../../../../graphics/glisp/spirv.lisp#L8)
- `*shared*` variable, [8](../../../../graphics/glisp/spirv.lisp#L8): how many ids there are; types, constants and the rest that's there once, by what it is
- `*globals*` variable, [9](../../../../graphics/glisp/spirv.lisp#L9)
- `*decorations*` variable, [9](../../../../graphics/glisp/spirv.lisp#L9)
- `*capabilities*` variable, [9](../../../../graphics/glisp/spirv.lisp#L9)
- `*inputs*` variable, [9](../../../../graphics/glisp/spirv.lisp#L9)
- `*locals*` variable, [9](../../../../graphics/glisp/spirv.lisp#L9)
- `*code*` variable, [10](../../../../graphics/glisp/spirv.lisp#L10): the function's instructions so far, the last one first
- `*aliases*` variable, [11](../../../../graphics/glisp/spirv.lisp#L11): (place . variable) for each view of a written buffer
- `(new-id)` function, [12](../../../../graphics/glisp/spirv.lisp#L12)
- `(emit op &rest words)` function, [13](../../../../graphics/glisp/spirv.lisp#L13)
- `(give type op &rest words)` function, [14](../../../../graphics/glisp/spirv.lisp#L14): an instruction with a result of TYPE
- `(once-only key function)` function, [15](../../../../graphics/glisp/spirv.lisp#L15)
- `(need capability)` function, [16](../../../../graphics/glisp/spirv.lisp#L16)
- `(global op &rest words)` function, [17](../../../../graphics/glisp/spirv.lisp#L17): a type
- `(type-id type)` function, [18](../../../../graphics/glisp/spirv.lisp#L18): TYPE: its name in Metal, or an id already
- `(pointer class type)` function, [25](../../../../graphics/glisp/spirv.lisp#L25)
- `(constant type &rest words)` function, [26](../../../../graphics/glisp/spirv.lisp#L26)
- `*wholes*` variable, [27](../../../../graphics/glisp/spirv.lisp#L27): id -> number, of whole numbers that are known
- `(whole n)` function, [28](../../../../graphics/glisp/spirv.lisp#L28)
- `(sum-of a b)` function, [29](../../../../graphics/glisp/spirv.lisp#L29)
- `*unrolled*` parameter, [30](../../../../graphics/glisp/spirv.lisp#L30): at first `16`. a loop with no more turns than this, a number that's known, is written out: small arrays whose places are known are kept in registers, others are slow on some GPUs
- `(natural n)` function, [31](../../../../graphics/glisp/spirv.lisp#L31)
- `(single-bits x)` function, [32](../../../../graphics/glisp/spirv.lisp#L32): as IEEE 754 has it. What's too small for that is 0
- `(real-number x)` function, [34](../../../../graphics/glisp/spirv.lisp#L34)
- `(truth x)` function, [35](../../../../graphics/glisp/spirv.lisp#L35)
- `(decorate &rest words)` function, [36](../../../../graphics/glisp/spirv.lisp#L36)
- `(variable-of class type &optional start)` function, [37](../../../../graphics/glisp/spirv.lisp#L37): CLASS: 1 input, 2 uniform, 4 the group's, 6 the thread's, 7 the function's, 12 a buffer
- `(type-of-array type n)` function, [39](../../../../graphics/glisp/spirv.lisp#L39)

## Numbers of one type as another

- `(vector-p type)` function, [42](../../../../graphics/glisp/spirv.lisp#L42)
- `(many-parts type)` function, [43](../../../../graphics/glisp/spirv.lisp#L43)
- `(real-p type)` function, [44](../../../../graphics/glisp/spirv.lisp#L44)
- `(signed-p type)` function, [45](../../../../graphics/glisp/spirv.lisp#L45)
- `(changed id from to)` function, [46](../../../../graphics/glisp/spirv.lisp#L46)
- `(narrow-p type)` function, [56](../../../../graphics/glisp/spirv.lisp#L56)
- `(fetched id type)` function, [57](../../../../graphics/glisp/spirv.lisp#L57): what's in memory as TYPE, as a value: those of 8 and 16 bits are whole numbers of 32
- `(kept-as id from type)` function, [59](../../../../graphics/glisp/spirv.lisp#L59): a value as it's to be in memory

## Places in memory. In the scope: (name :value variable type class), (name :uniform which type), (name :array variable type class), (name :counter variable "int"), (name :buffer or :written variable type offset place), (name :either test one other)

- `(known-entry form name &rest kinds)` function, [63](../../../../graphics/glisp/spirv.lisp#L63)
- `(element-place form e at)` function, [64](../../../../graphics/glisp/spirv.lisp#L64): the pointer to the AT-th of what E names, and its type
- `(element form e at)` function, [70](../../../../graphics/glisp/spirv.lisp#L70): what's there, and its type
- `(some-elements form e at n)` function, [74](../../../../graphics/glisp/spirv.lisp#L74)
- `(put-element form e at id type)` function, [75](../../../../graphics/glisp/spirv.lisp#L75)

## Values: their id and type

- `(worth form)` function, [78](../../../../graphics/glisp/spirv.lisp#L78)
- `(place-id form)` function, [87](../../../../graphics/glisp/spirv.lisp#L87)
- `(worth-as form to)` function, [88](../../../../graphics/glisp/spirv.lisp#L88)
- `(short-bits form)` function, [89](../../../../graphics/glisp/spirv.lisp#L89): its lowest 16 bits
- `(arithmetic type whole-op natural-op real-op a b)` function, [90](../../../../graphics/glisp/spirv.lisp#L90)
- `(computed type whole-op natural-op real-op a b)` function, [96](../../../../graphics/glisp/spirv.lisp#L96)
- `(several form arguments function)` function, [97](../../../../graphics/glisp/spirv.lisp#L97): FUNCTION of the first two in the type that's wide enough for both, then of that and the third ...
- `(all-alike form arguments)` function, [100](../../../../graphics/glisp/spirv.lisp#L100): their values in the one type that's wide enough, and that
- `(library type which &rest ids)` function, [102](../../../../graphics/glisp/spirv.lisp#L102): GLSL.std.450's functions
- `(some-real form which arguments)` function, [103](../../../../graphics/glisp/spirv.lisp#L103): of reals: whole numbers are made reals before
- `(bytes-as-reals word signed)` function, [105](../../../../graphics/glisp/spirv.lisp#L105)
- `(word-at form name at)` function, [106](../../../../graphics/glisp/spirv.lisp#L106): two shorts together
- `(from-table form name places)` function, [107](../../../../graphics/glisp/spirv.lisp#L107)
- `(together form name at n)` function, [108](../../../../graphics/glisp/spirv.lisp#L108)
- `(from-outside which type)` function, [111](../../../../graphics/glisp/spirv.lisp#L111)
- `(across-lanes op type scan x)` function, [112](../../../../graphics/glisp/spirv.lisp#L112)
- `(operation form name l)` function, [113](../../../../graphics/glisp/spirv.lisp#L113)

## One way or the other: neither's done unless it's to be

- `(apart &body body)` macro, [165](../../../../graphics/glisp/spirv.lisp#L165)
- `(put-code code)` function, [166](../../../../graphics/glisp/spirv.lisp#L166)
- `(two-ways test one other)` function, [167](../../../../graphics/glisp/spirv.lisp#L167): ONE and OTHER are code, as APART gives it
- `(one-or-other test one other)` function, [169](../../../../graphics/glisp/spirv.lisp#L169)
- `(set-there-p name forms)` function, [174](../../../../graphics/glisp/spirv.lisp#L174): does something in them change that variable, or one of its name?

## LET, LET\*: FUNCTION does the last of its forms

- `(view x)` function, [179](../../../../graphics/glisp/spirv.lisp#L179): another way to see a written buffer: (as-half name \[far])
- `(with-names form function)` function, [182](../../../../graphics/glisp/spirv.lisp#L182)

## What's done

- `(changing form)` function, [199](../../../../graphics/glisp/spirv.lisp#L199): the pointer to what SET! and ADD! change, and its type
- `(act form)` function, [204](../../../../graphics/glisp/spirv.lisp#L204)

## A kernel

- `(buffer-variable written place type)` function, [234](../../../../graphics/glisp/spirv.lisp#L234): the PLACE-th of those written, or of those read, as an array of TYPE without an end
- `(text-words string)` function, [241](../../../../graphics/glisp/spirv.lisp#L241): four letters to a word, and a 0 at the end
- `(kernel-words form)` function, exported, [243](../../../../graphics/glisp/spirv.lisp#L243)
- `(kernel-code form)` function, exported, [263](../../../../graphics/glisp/spirv.lisp#L263): for the GPU there is: an array that isn't moved, the address of its code as C takes it, and how many bytes
