---
title: formats/brotli.lisp
about: What Brotli packs, unpacked: pages, and the fonts that come with them.
kind: reference
package: FORMATS
files: formats/brotli.lisp
---

# formats/brotli.lisp

Written by the system from the source; don't change it here.

What Brotli packs, unpacked: pages, and the fonts that come with them. Written from RFC 7932, whose words the names here follow. The list of words that it takes as known is in assets/words/brotli.bin, as the Brotli Authors made it (MIT: assets/words/NOTICE)

- `*brotli-file*` variable, [6](../../../formats/brotli.lisp#L6): a function that gives the file's octets, or NIL
- `*brotli-words*` variable, [7](../../../formats/brotli.lisp#L7): at first `nil`
- `(brotli-words)` function, [8](../../../formats/brotli.lisp#L8)
- `*word-bits*` variable, [9](../../../formats/brotli.lisp#L9): of each length there are 2 to that many
- `*word-places*` variable, [10](../../../formats/brotli.lisp#L10)
- `*word-changes*` variable, [11](../../../formats/brotli.lisp#L11): what's before it, what's done to it, what's after it. 0: nothing; 1: a large letter; 2: all large; 3 to 11: without the first 1 to 9; 12 to 20: without the last 1 to 9
- `(put-word out n end long id)` function, [22](../../../formats/brotli.lisp#L22): word ID of those LONG, put into OUT at N; the place after it

Tables

- `*insert-lengths*` variable, [44](../../../formats/brotli.lisp#L44)
- `*insert-bits*` variable, [44](../../../formats/brotli.lisp#L44)
- `*copy-lengths*` variable, [45](../../../formats/brotli.lisp#L45)
- `*copy-bits*` variable, [45](../../../formats/brotli.lisp#L45)
- `*count-lengths*` variable, [46](../../../formats/brotli.lisp#L46)
- `*count-bits*` variable, [46](../../../formats/brotli.lisp#L46)
- `*cells*` variable, [47](../../../formats/brotli.lisp#L47): for each 64 of the codes for two lengths: where they begin in the two tables above
- `*contexts*` variable, [48](../../../formats/brotli.lisp#L48): for each of the four ways 512 octets: those found by the last octet and by the one before, put together, tell which context it is

Codes, as bits.lisp has them. One of a single symbol takes no bits: its table has that symbol only, and no counts, as a 0 in a table means that it's to be looked for elsewhere

- `(one-symbol s)` function, [56](../../../formats/brotli.lisp#L56)
- `(rare-symbol r code)` function, [57](../../../formats/brotli.lisp#L57)
- `(next-symbol r code)` function, [58](../../../formats/brotli.lisp#L58)
- `(brotli-code r size)` function, [62](../../../formats/brotli.lisp#L62): SIZE: of how many symbols
- `(few-or-many r)` function, [85](../../../formats/brotli.lisp#L85): 1 to 256
- `(brotli-map r size trees)` function, [86](../../../formats/brotli.lisp#L86): which code is for which context

Literals, lengths and distances each come in blocks of several types: #(how-many type the-one-before left-in-it types-code counts-code)

- `(brotli-count r code)` function, [99](../../../formats/brotli.lisp#L99)
- `(brotli-blocks r)` function, [100](../../../formats/brotli.lisp#L100)
- `(next-block r b)` function, [102](../../../formats/brotli.lisp#L102)

The data

- `(brotli-part r out n end window last-ones)` function, [107](../../../formats/brotli.lisp#L107): from place N of OUT to END, which is as far as this part goes. LAST-ONES: the last four distances
- `(to-octet r)` function, [148](../../../formats/brotli.lisp#L148): the place where the next whole octet is
- `(unbrotli v &key (start 0) (end (length v)) (size 0) (most 268435456))` function, exported, [149](../../../formats/brotli.lisp#L149)
