---
title: formats/3d/usd.lisp
about: OpenUSD files, read and written by our own code from its published documentation and what's publicly known of the binary form: .usd and .usdc (binary, "crate"), .usda (text), .usdz (a zip of them).
kind: reference
package: FORMATS
files: formats/3d/usd.lisp
---

# formats/3d/usd.lisp

Written by the system from the source; don't change it here.

OpenUSD files, read and written by our own code from its published documentation and what's publicly known of the binary form: .usd and .usdc (binary, "crate"), .usda (text), .usdz (a zip of them).
Runs in SBCL too (tests/formats.sh)

A file is a LAYER: a tree of NODES, one for each prim and each property, as the file has it. Some layers refer to others; usd-stage.lisp puts those together.
Values:  numbers; strings (tokens too); T and NIL for bools; a vector's or matrix' numbers as a list; (:asset "file"); (:path "/World/Chair"); (:none) for a blocked one;
(:array count width data), DATA flat; (:list-op (:explicit item...) (:prepended ...) ...); (:reference file path offset scale); (:dict (name type value)...);
(:samples times values); and (:packed layer at), one still as it is in a binary file, and (:text bytes at end type), in a text: USD-VALUE gives what it is

- `(print-usd x s d)` function, [12](../../../../formats/3d/usd.lisp#L12): (what's in them goes round)
- `usd-layer` structure, [13](../../../../formats/3d/usd.lisp#L13): with name, bytes, size, version, root, tokens, strings, paths, reps, nodes
- `usd-node` structure, [14](../../../../formats/3d/usd.lisp#L14): with name, kind, fields, kids, props, parent, table. kind: :prim, :property, or :variant, whose name is (set . choice). FIELDS: (name . value)...
- `(usd-byte i)` macro, [16](../../../../formats/3d/usd.lisp#L16)
- `(usd-with-bytes (bytes) &body body)` macro, [17](../../../../formats/3d/usd.lisp#L17)
- `(usd-reals n)` macro, [18](../../../../formats/3d/usd.lisp#L18)
- `(usd-octets n)` macro, [19](../../../../formats/3d/usd.lisp#L19)
- `(usd-u32 bytes i)` function, [20](../../../../formats/3d/usd.lisp#L20)
- `(usd-s32 bytes i)` function, [21](../../../../formats/3d/usd.lisp#L21)
- `(usd-u64 bytes i)` function, [22](../../../../formats/3d/usd.lisp#L22)
- `(usd-s64 bytes i)` function, [23](../../../../formats/3d/usd.lisp#L23)
- `(usd-f32 bytes i)` function, [24](../../../../formats/3d/usd.lisp#L24)
- `(usd-f64 bytes i)` function, [24](../../../../formats/3d/usd.lisp#L24)
- `(usd-f32s bytes at n out)` function, [25](../../../../formats/3d/usd.lisp#L25): N of them, from AT on
- `(usd-f16 bytes i)` function, [27](../../../../formats/3d/usd.lisp#L27)
- `(usd-string bytes from to)` function, [30](../../../../formats/3d/usd.lisp#L30): text is kept a byte a character; what isn't plain ASCII passes through as it is
- `(usd-wrong text &rest more)` function, [32](../../../../formats/3d/usd.lisp#L32)

Packing: LZ4 blocks, and whole numbers by how much they differ

- `(usd-lz4 bytes from to out at)` function, [36](../../../../formats/3d/usd.lisp#L36): a block between FROM and TO, unpacked into OUT from AT on. Where that ends
- `(usd-unpack bytes from size want)` function, [51](../../../../formats/3d/usd.lisp#L51): SIZE bytes at FROM, which are WANT bytes when unpacked. And how many there were
- `(usd-integers bytes from n &optional wide)` function, [57](../../../../formats/3d/usd.lisp#L57): N whole numbers from a packed part that begins with its size; and where it ends

A binary file

- `(usd-read-crate name bytes size)` function, [73](../../../../formats/3d/usd.lisp#L73)
- `(usd-in-order nodes names)` function, [121](../../../../formats/3d/usd.lisp#L121): NAMES: an array or list of strings
- `(usd-path-of node)` function, [129](../../../../formats/3d/usd.lisp#L129): the path of a node in its own file

what each of the format's kinds of value is: how many numbers, and of what sort

- `*usd-kinds*` variable, [138](../../../../formats/3d/usd.lisp#L138)
- `(usd-sort-size sort)` function, [140](../../../../formats/3d/usd.lisp#L140)
- `(usd-number bytes i sort)` function, [141](../../../../formats/3d/usd.lisp#L141)
- `*usd-in*` variable, [143](../../../../formats/3d/usd.lisp#L143): at first `nil`
- `*usd-at*` variable, [143](../../../../formats/3d/usd.lisp#L143): at first `0`
- `*usd-end*` variable, [143](../../../../formats/3d/usd.lisp#L143): at first `0`. what's read of a text
- `(usd-value value)` function, [144](../../../../formats/3d/usd.lisp#L144)
- `(usd-field node name)` function, [147](../../../../formats/3d/usd.lisp#L147)
- `(usd-none-p value)` function, [148](../../../../formats/3d/usd.lisp#L148): is it a blocked one? Without unpacking it: it may be a million numbers, and be asked of a thousand bodies that share them
- `(usd-type-of value)` function, [150](../../../../formats/3d/usd.lisp#L150)
- `(usd-unpacked layer reps r)` function, [152](../../../../formats/3d/usd.lisp#L152): the value whose eight bytes are at R in REPS
- `(usd-layer-as layer reps)` function, [211](../../../../formats/3d/usd.lisp#L211): the same, whose values' eight bytes are in the file itself

A text file

- `(usd-line)` function, [215](../../../../formats/3d/usd.lisp#L215)
- `(usd-here)` function, [216](../../../../formats/3d/usd.lisp#L216)
- `(usd-expected what)` function, [217](../../../../formats/3d/usd.lisp#L217)
- `(usd-blanks)` function, [218](../../../../formats/3d/usd.lisp#L218): past blanks, line ends, what separates and comments. The next byte; 0 at the end
- `(usd-is char)` function, [224](../../../../formats/3d/usd.lisp#L224)
- `(usd-must char)` function, [225](../../../../formats/3d/usd.lisp#L225)
- `(usd-name-byte-p c)` function, [226](../../../../formats/3d/usd.lisp#L226)
- `(usd-word)` function, [227](../../../../formats/3d/usd.lisp#L227): a name, or NIL
- `(usd-next-is word)` function, [229](../../../../formats/3d/usd.lisp#L229)
- `(usd-quoted)` function, [230](../../../../formats/3d/usd.lisp#L230)
- `(usd-until byte)` function, [239](../../../../formats/3d/usd.lisp#L239)
- `(usd-number-in)` function, [240](../../../../formats/3d/usd.lisp#L240)
- `(usd-decimal n e)` function, [248](../../../../formats/3d/usd.lisp#L248)
- `(usd-value-in type)` function, [250](../../../../formats/3d/usd.lisp#L250): a value of a type, by the name it's declared with
- `(usd-whole-p type)` function, [262](../../../../formats/3d/usd.lisp#L262)
- `(usd-as type l)` function, [263](../../../../formats/3d/usd.lisp#L263)
- `(usd-tuple-in take)` function, [264](../../../../formats/3d/usd.lisp#L264): every number in it, one inside another or not

After a \[: every number of the array read at once, by a loop that calls nothing for each. NIL, and nothing's taken, if there's anything but numbers, commas, blanks and ( ) in it

- `(usd-numbers-in whole width)` function, [268](../../../../formats/3d/usd.lisp#L268)
- `(usd-array-in type)` function, [293](../../../../formats/3d/usd.lisp#L293)
- `(usd-array-one-by-one type)` function, [296](../../../../formats/3d/usd.lisp#L296)
- `(usd-width type)` function, [303](../../../../formats/3d/usd.lisp#L303)
- `(usd-type-in)` function, [304](../../../../formats/3d/usd.lisp#L304): a type's name, and whether it's an array's
- `(usd-dict-in)` function, [306](../../../../formats/3d/usd.lisp#L306)
- `(usd-reference-in)` function, [312](../../../../formats/3d/usd.lisp#L312): @file@\</path> (offset = 1; scale = 2)
- `(usd-items-in get)` function, [318](../../../../formats/3d/usd.lisp#L318)
- `*usd-metadata*` variable, [320](../../../../formats/3d/usd.lisp#L320)
- `(usd-add-field node name value)` function, [322](../../../../formats/3d/usd.lisp#L322)
- `(usd-add-operation node name how items)` function, [323](../../../../formats/3d/usd.lisp#L323)
- `(usd-how-in)` function, [324](../../../../formats/3d/usd.lisp#L324)
- `(usd-metadata-in node)` function, [325](../../../../formats/3d/usd.lisp#L325): what's in parentheses after a prim's or property's name, if any
- `(usd-prim-in parent specifier)` function, [334](../../../../formats/3d/usd.lisp#L334)
- `(usd-property node name)` function, [338](../../../../formats/3d/usd.lisp#L338)
- `(usd-body-in node)` function, [339](../../../../formats/3d/usd.lisp#L339): to the }

what a body is at each moment after the first may be nearly all of a file, and is asked for seldom: an array of numbers is left as it is, and where it ends looked for

- `(usd-later-in type)` function, [350](../../../../formats/3d/usd.lisp#L350)
- `(usd-property-in node)` function, [356](../../../../formats/3d/usd.lisp#L356)
- `(usd-read-text name bytes size)` function, [372](../../../../formats/3d/usd.lisp#L372)

Either; or a zip whose first file is one: those aren't packed, only put together

- `(usd-read name bytes &optional (size (length bytes)))` function, [382](../../../../formats/3d/usd.lisp#L382)
