---
title: formats/bits.lisp
about: What readers of packed files share: arrays of octets read and written quickly but never outside themselves, bits, and prefix codes (as RFC 1951 has them).
kind: reference
package: FORMATS
files: formats/bits.lisp
---

# formats/bits.lisp

Written by the system from the source; don't change it here.

What readers of packed files share: arrays of octets read and written quickly but never outside themselves, bits, and prefix codes (as RFC 1951 has them). Ours

- `(format-error error)` condition, [5](../../../formats/bits.lisp#L5): what's wrong with a file
- `(bad-data text &rest l)` function, [6](../../../formats/bits.lisp#L6)

Arrays of octets, by a place that's checked. V must be a variable that holds one that's simple: what comes from outside goes through PLAIN-OCTETS first

- `(plain-octets v)` function, [9](../../../formats/bits.lisp#L9)
- `(with-octets names &body body)` macro, [11](../../../formats/bits.lisp#L11)
- `(int x)` macro, [12](../../../formats/bits.lisp#L12)
- `(b8 v i)` macro, [14](../../../formats/bits.lisp#L14)
- `(p8 v i x)` macro, [15](../../../formats/bits.lisp#L15)
- `(b32 v i)` macro, [16](../../../formats/bits.lisp#L16): the lowest first
- `(p32 v i x)` macro, [18](../../../formats/bits.lisp#L18)
- `(p-pixel v i r g b a)` macro, [21](../../../formats/bits.lisp#L21)
- `(down x k)` macro, [22](../../../formats/bits.lisp#L22): of what isn't below 0
- `(up x k)` macro, [23](../../../formats/bits.lisp#L23)
- `(times a b)` macro, [24](../../../formats/bits.lisp#L24)
- `(b16-big v i)` macro, [25](../../../formats/bits.lisp#L25)
- `(b16 v i)` macro, [26](../../../formats/bits.lisp#L26)
- `(b32-big v i)` function, [27](../../../formats/bits.lisp#L27)
- `(clip x)` macro, [28](../../../formats/bits.lisp#L28)
- `(begins-p v text &optional (at 0))` function, [29](../../../formats/bits.lisp#L29): are TEXT's letters there?
- `(put-octets to at from start end)` function, [30](../../../formats/bits.lisp#L30): as REPLACE does, but four at a time; gives TO
- `(copy-octets v)` function, [35](../../../formats/bits.lisp#L35)
- `(copy-within v to from n)` function, [36](../../../formats/bits.lisp#L36): as if octet by octet, so that what's just been put is copied again

Bits, the lowest of each octet first. A reader is #(octets place end hold have): HOLD has the next HAVE of them. Past the end there are zeros, for a while

- `(new-bits v from to)` function, [44](../../../formats/bits.lisp#L44)
- `(fill-bits r)` function, [45](../../../formats/bits.lisp#L45)
- `(take-bits r n)` function, [50](../../../formats/bits.lisp#L50): 32 at most
- `(ran-out-p r)` function, [54](../../../formats/bits.lisp#L54): has more been taken than there was?

A prefix code: #(table mask counts symbols). TABLE, by the next bits, has a symbol times 16 and how many bits it takes, or 0 if that's more than the table is made for. A code of one symbol that takes no bits is a number

- `(reversed code n)` function, [57](../../../formats/bits.lisp#L57)
- `(prefix-code lengths start n &optional (whole nil))` function, [58](../../../formats/bits.lisp#L58): NIL if there can't be one of these lengths. WHOLE: nor if something's left over
- `(long-symbol r code)` function, [73](../../../formats/bits.lisp#L73): of more bits than the table has, one by one; NIL: there's none
- `(take-symbol r code)` function, [80](../../../formats/bits.lisp#L80)
