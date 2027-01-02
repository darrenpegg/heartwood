---
title: kernel/gc.lisp
about: Storage: blocks of 64 KB, and the garbage collector.
kind: reference
package: KERNEL
files: kernel/gc.lisp
---

# kernel/gc.lisp

Written by the system from the source; don't change it here.

Storage: blocks of 64 KB, and the garbage collector. Copying, by age: what's young is copied while everyone waits, once to another young place, the next time among the old.
It's exact: Ebony leaves a map for every place a call comes back to, saying which words of the frame are objects. Written from the general literature: Cheney's scan (1970),
generations (Lieberman and Hewitt 1983, Ungar 1984), marked cards (Sobalvarro 1988). Nothing here may allocate, or call what might: it works on words and raw addresses

- `heap-from` constant, [10](../../../kernel/gc.lisp#L10): at first `(/ #x100000000000 2)`
- `table-from` constant, [10](../../../kernel/gc.lisp#L10): at first `(/ (- #x090000000000 #x200000000) 2)`
- `cards-from` constant, [10](../../../kernel/gc.lisp#L10): at first `(/ (- #x0a0000000000 #x800000000) 2)`. less what the heap's first block and card come to: hal/macos/start.c
- `block-size` constant, [11](../../../kernel/gc.lisp#L11): at first `65536`
- `large-words` constant, [11](../../../kernel/gc.lisp#L11): at first `4096`. from 32 KB on, an object has blocks of its own
- `(entry-of x)` macro, [12](../../../kernel/gc.lisp#L12): for an address, or an object. As words, numbers are doubled: -16 is ~31
- `(block-space e)` macro, [13](../../../kernel/gc.lisp#L13)
- `(set-block-space e n)` macro, [13](../../../kernel/gc.lisp#L13)
- `(block-next e)` macro, [14](../../../kernel/gc.lisp#L14)
- `(block-end e)` macro, [14](../../../kernel/gc.lisp#L14)
- `(block-first e)` macro, [14](../../../kernel/gc.lisp#L14)
- `(entry-address e)` macro, [15](../../../kernel/gc.lisp#L15)
- `(next-block e)` macro, [16](../../../kernel/gc.lisp#L16)
- `(card-of a)` macro, [17](../../../kernel/gc.lisp#L17): as an offset from CARDS-FROM
- `(mark-card a)` macro, [18](../../../kernel/gc.lisp#L18)
- `*static-end*` global, [20](../../../kernel/gc.lisp#L20): at first `0`. where the world's file ends
- `*top*` global, [21](../../../kernel/gc.lisp#L21): at first `0`. the table's end, as far as blocks have been used
- `*low*` global, [22](../../../kernel/gc.lisp#L22): at first `0`. no block before it is free
- `*young-bytes*` global, [23](../../../kernel/gc.lisp#L23): at first `33554432`. how much may be allocated between GCs
- `*left*` global, [24](../../../kernel/gc.lisp#L24): at first `0`. of that
- `*room-size*` global, [25](../../../kernel/gc.lisp#L25): at first `1048576`. how much a thread is given at a time
- `*old-blocks*` global, [26](../../../kernel/gc.lisp#L26): at first `0`
- `*old-limit*` global, [26](../../../kernel/gc.lisp#L26): at first `1024`. when there are more than that, the next GC is of everything
- `*moves*` global, [27](../../../kernel/gc.lisp#L27): at first `0`
- `*old-moves*` global, [27](../../../kernel/gc.lisp#L27): at first `0`. how often young ones, and old ones, have been moved: for hash tables
- `*no-gc*` global, [28](../../../kernel/gc.lisp#L28): at first `t`
- `*gc-test*` global, [29](../../../kernel/gc.lisp#L29): at first `nil`. for tests: a GC every \*GC-TEST-ROOM\* bytes, what's freed overwritten, and all of memory checked every \*GC-TEST-CHECK\*th time. T, or :FULL
- `*gc-test-room*` global, [30](../../../kernel/gc.lisp#L30): at first `1024`
- `*gc-test-check*` global, [30](../../../kernel/gc.lisp#L30): at first `1`
- `*gc-times*` global, [31](../../../kernel/gc.lisp#L31): at first `nil`. for tests and measuring: a vector the GCs' times go in
- `*gc-number*` global, [32](../../../kernel/gc.lisp#L32): at first `0`
- `*collecting*` global, [32](../../../kernel/gc.lisp#L32): at first `0`

Several threads copy at once when there's enough to do: the one that brought the GC on, and helpers C keeps waiting. Each copies to blocks of its own and looks through those; full ones it isn't at yet go to a pool for whoever has nothing to do.
Who moves an object is settled by one %SWAP-RAW of its first word: whoever comes second drops its copy. What's shared changes under the storage lock (%HAL 24 and 25)

- `*pool*` global, [35](../../../kernel/gc.lisp#L35): at first `0`
- `*pooled*` global, [35](../../../kernel/gc.lisp#L35): at first `0`. full blocks to be looked through, by entry; how many there have been
- `*roots*` global, [36](../../../kernel/gc.lisp#L36): at first `0`
- `*next-thread*` global, [36](../../../kernel/gc.lisp#L36): at first `0`. where to begin: old blocks and the file's that were stored into; the next thread, or -1
- `*busy*` global, [37](../../../kernel/gc.lisp#L37): at first `0`. how many workers have something to do: when there are none, that's all
- `*all*` global, [38](../../../kernel/gc.lisp#L38): at first `nil`. is this one of everything?
- `*collector*` global, [39](../../../kernel/gc.lisp#L39): at first `0`
- `*collector-frame*` global, [39](../../../kernel/gc.lisp#L39): at first `0`. the thread that brought it on: its block, and where it was
- `*helpers*` global, [40](../../../kernel/gc.lisp#L40): at first `0`
- `*called*` global, [40](../../../kernel/gc.lisp#L40): at first `nil`
- `*gc-share*` global, [40](../../../kernel/gc.lisp#L40): at first `3`. how many; have they been called; how many blocks there must have been in the pool for that
- `*gc-grain*` global, [41](../../../kernel/gc.lisp#L41): at first `65536`. how much of a block is filled: less in tests, so that there's more to share
- `*copied*` global, [42](../../../kernel/gc.lisp#L42): at first `0`

A worker's own, words of its thread's block: 256 where the next young survivor goes, 264 that place's end, 272 its block's entry, 280 how far they've been looked through, 320 in which block; 288 to 312 and 328 the same for old ones; 336 its large ones to look through; 344 bytes copied

- `(stop-system why a b)` function, [45](../../../kernel/gc.lisp#L45): something's broken: what's printed must need nothing

## Blocks

- `(start-storage)` function, [48](../../../kernel/gc.lisp#L48): the first thing a world does. C has given this thread its first room, right after the file's blocks
- `(find-static-starts)` function, [56](../../../kernel/gc.lisp#L56): for each of the file's blocks, the object that's there at its start
- `(headerp word)` macro, [63](../../../kernel/gc.lisp#L63)
- `(header-bytes word)` macro, [64](../../../kernel/gc.lisp#L64): (a header's words are even in number)
- `(object-bytes word)` function, [65](../../../kernel/gc.lisp#L65): WORD: its first
- `(take-blocks n space)` function, [66](../../../kernel/gc.lisp#L66): N of them in a row, all 0: the first's address
- `(more-room bytes)` function, [81](../../../kernel/gc.lisp#L81): the thread's room is used up: what's left of it is given up
- `(new-room bytes)` function, [83](../../../kernel/gc.lisp#L83)
- `(%set-room at size)` function, [86](../../../kernel/gc.lisp#L86)
- `(new-large kind words)` function, [87](../../../kernel/gc.lisp#L87): one with blocks of its own

## Copying one

- `(new-to-block young bytes)` function, [101](../../../kernel/gc.lisp#L101): the next for this worker's survivors: gives nothing, sets where they go
- `(give-block e)` function, [116](../../../kernel/gc.lisp#L116): to the pool
- `(evacuate x e space)` function, [123](../../../kernel/gc.lisp#L123): X is in a block that's being emptied: gives what it is from now on
- `(large-blocks e)` function, [145](../../../kernel/gc.lisp#L145)
- `(pointerp x)` macro, [146](../../../kernel/gc.lisp#L146)
- `(scan-words p end old)` function, [147](../../../kernel/gc.lisp#L147): the words from P to END: each that's an object in a block being emptied is copied. OLD: they're in an old block, so what's young is noted on the card
- `(raw-kind-p kind)` macro, [156](../../../kernel/gc.lisp#L156): its words are numbers or characters
- `*code-marks*` global, [157](../../../kernel/gc.lisp#L157): at first `0`
- `*code-from*` global, [157](../../../kernel/gc.lisp#L157): at first `0`. a byte for each 64 KB of compiled code that's not the world's, not 0 when a function there's alive. \*CODE-MARKS\* is 0 but in a GC of everything
- `(mark-code entry)` macro, [158](../../../kernel/gc.lisp#L158): ENTRY: where a function's code begins. Hal/start.c takes what has no mark again

Weak cells (kind 19): what's in one isn't followed, and doesn't keep its object. Words: 1 the object; 2 the next of those met in this GC; 3 what's to be done when nothing else has it: 0, the cell's emptied; 1, it's kept and the cell
says 2, for a process to see (system/weak.lisp), which takes the object from it: until then it's kept by each GC. First all are emptied, then those are kept, so no weak cell leads to an object whose end is being seen to

- `*weak*` global, [161](../../../kernel/gc.lisp#L161): at first `0`
- `*ending*` global, [161](../../../kernel/gc.lisp#L161): at first `0`. those met; how many cells say 2 now
- `(note-weak p)` function, [162](../../../kernel/gc.lisp#L162)
- `(settle-weak)` function, [163](../../../kernel/gc.lisp#L163): all that can be reached has been copied, and there's only this thread. Those whose objects are to be kept are left in \*WEAK\*
- `(note-young p)` function, [179](../../../kernel/gc.lisp#L179)
- `(see-to-weak)` function, [180](../../../kernel/gc.lisp#L180)
- `(note-ends)` function, [195](../../../kernel/gc.lisp#L195)
- `(scan-objects p end old)` function, [196](../../../kernel/gc.lisp#L196)
- `(scan-survivors)` function, [203](../../../kernel/gc.lisp#L203): until all that this worker has copied has been looked through as well

## Where to begin: threads, and old objects that were stored into

- `(followed x)` macro, [219](../../../kernel/gc.lisp#L219)
- `(followed-car l)` function, [220](../../../kernel/gc.lisp#L220): its first word is where a moved one says where to, and another worker may move it at any moment: so that's read once, and then looked at
- `(frame-map f)` function, [222](../../../kernel/gc.lisp#L222): the maps of function F: numbers of 32 bits. Any of what's on the way may have been moved
- `(map-number m i)` macro, [224](../../../kernel/gc.lisp#L224)
- `(find-map m at)` function, [225](../../../kernel/gc.lisp#L225): where the slots for instruction AT are listed in M: its size, how many places, (instruction, where) for each in order, then lists of slots, each after its length
- `(scan-frames fp base passed)` function, [231](../../../kernel/gc.lisp#L231): all that called the function whose frame FP is, up to the thread's first. PASSED: is there what it was passed after its frame?
- `(scan-thread block fp)` function, [240](../../../kernel/gc.lisp#L240): it's in C, and left where it was in its block. What's left of its room is given up
- `(scan-marked-block e)` function, [246](../../../kernel/gc.lisp#L246): an old one, or the file's: only what's on marked cards, which are kept in the thread's block meanwhile, as they're marked anew for what's still young
- `(scan-marked-large e)` function, [262](../../../kernel/gc.lisp#L262)

## The work, shared out

- `(scan-static-block e)` function, [272](../../../kernel/gc.lisp#L272): the file's objects that begin in it
- `(add-root e)` function, [276](../../../kernel/gc.lisp#L276)
- `(any-cards-p e)` function, [277](../../../kernel/gc.lisp#L277)
- `(scan-roots n)` function, [279](../../../kernel/gc.lisp#L279): N of them at most: NIL when there weren't any
- `(scan-next-thread)` function, [289](../../../kernel/gc.lisp#L289): NIL when they've all been taken
- `(take-pooled)` function, [295](../../../kernel/gc.lisp#L295): or 0. The lock is held
- `(next-pooled)` function, [297](../../../kernel/gc.lisp#L297): waits while others may still put something there: 0 when nobody can
- `(work)` function, [306](../../../kernel/gc.lisp#L306): one worker's part. It has been counted as busy
- `(gc-help)` function, [314](../../../kernel/gc.lisp#L314): what a helper does: C calls it

## All of it

- `(collect full bytes)` function, [317](../../../kernel/gc.lisp#L317): 0: another thread was at it, and has done it
- `(collect-now full bytes)` function, [319](../../../kernel/gc.lisp#L319): every other thread has stopped
- `*ender*` global, [356](../../../kernel/gc.lisp#L356): at first `0`. the block of the thread that calls what's to be called at an object's end (system/weak.lisp)
- `(give-back-memory)` function, [357](../../../kernel/gc.lisp#L357): the free blocks' memory, to the operating system, but for what the next young ones will take
- `(gc &key full)` function, exported, [366](../../../kernel/gc.lisp#L366)
- `(room-used)` function, exported, [367](../../../kernel/gc.lisp#L367)

## For tests: does every word that's an object point at one?

- `(check-words p end)` function, [370](../../../kernel/gc.lisp#L370)
- `(check-objects p end)` function, [380](../../../kernel/gc.lisp#L380)
- `(check-heap)` function, [386](../../../kernel/gc.lisp#L386)
