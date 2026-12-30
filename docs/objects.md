---
title: Objects in memory
about: What the bits of a word say, what each kind of object has in it, and how kernel code gets at them.
kind: part
order: 11
package: KERNEL
files: kernel/objects.lisp, ebony/base.lisp
needs: hal.md
see: memory.md, ebony.md
---

# Objects in memory

A word is 64 bits. Every object begins at a multiple of 16 bytes, so the lowest four bits of its address are free to say what it is.

| Lowest bits | What |
|---|---|
| `...0` | a fixnum, 63 bits: from -4611686018427387904 to 4611686018427387903 |
| `0001` | a cons: two words, no header |
| `0011` | an instance: of a class, a structure, a condition |
| `0101` | any other object: symbols, numbers that aren't in the word, vectors, strings, arrays |
| `0111` | a function |
| `1001` | the thing itself, in the word: a character, a single float, `#x29` a variable without a value, `#x39` a place where a thread has no value of its own |
| `1011` | an object's header. A program never sees one |

`nil` is an address with a cons's bits whose two words are `nil`, so `car` and `cdr` of it need no test. Its words as a symbol are another symbol's (`kernel::%symbol`).

## Headers

An object that isn't a cons begins with a word: `#x0b` in the lowest byte, its kind in the second, and from bit 16 on how many words it has, always an even number.

| Kind | What | Words after the header |
|---|---|---|
| 1 | symbol | value, function, property list, name, package, its place in a thread's block |
| 2 | bignum | |
| 3, 4, 5 | ratio, double, complex | |
| 6 | vector of objects | how many, then the elements |
| 7, 8 | string of 8-bit, of 32-bit characters | how many, then the characters, and a 0 for C |
| 9 to 15 | vectors of bits, of 8, 16, 32, 64 bits, of singles, of doubles | how many, then the numbers |
| 16 | array with dimensions, a fill pointer, or another's elements | |
| 17 | function | its facts, constants and code |
| 18 | instance | its layout, then its slots |

`(kernel:object-parts x)` takes any object apart without knowing any of this; `describe` and the [inspector](listener.md) use it.

## In kernel code

Names that begin with `%` work on words as they are, and check nothing. An address is a word without its lowest bit, taken for a fixnum: **half the real address**. So an odd byte has no address, and what's at one is read by an offset from an even one.

| Form | What it does |
|---|---|
| `(%read address offset)`, `(%write value address offset)` | a word that's an object |
| `(%read-raw ...)`, `(%write-raw ...)` | a word as a fixnum |
| `(%read-8 ...)`, `(%read-32 ...)` and so on | so many bits, as a number |
| `(%swap old new address offset)` | puts `new` there if `old` was there, in one step |
| `(%allocate bytes header)` | room for an object |
| `(%thread offset)` | a word of this thread's block |

Between taking an object's raw address and the last use of it nothing may be called, as a GC might move the object.
