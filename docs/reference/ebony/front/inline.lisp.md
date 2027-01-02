---
title: ebony/front/inline.lisp
about: A call of a small function becomes what the function does.
kind: reference
package: EBONY
files: ebony/front/inline.lisp
---

# ebony/front/inline.lisp

Written by the system from the source; don't change it here.

A call of a small function becomes what the function does. This is between the walk and the middle: the tree's kept packed as it was written (pack.lisp), and in another copy each such call is replaced with the other function's own tree, its
arguments bound by a LET\*. Which functions are in it goes with the code, so that it's compiled again once one of them is defined anew: see KERNEL::DEFINITION in lisp/evaluate.lisp. Only in functions that have a name to be found by. Ours.

- `*most-octets*` parameter, [6](../../../../ebony/front/inline.lisp#L6): at first `120`. of a packed function that's put into others
- `*most-grown*` parameter, [7](../../../../ebony/front/inline.lisp#L7): at first `1500`. so many octets of others in one
- `*grown*` variable, [8](../../../../ebony/front/inline.lisp#L8)
- `*within*` variable, [8](../../../../ebony/front/inline.lisp#L8)
- `*relies*` variable, [8](../../../../ebony/front/inline.lisp#L8)
- `*in-closures*` variable, [8](../../../../ebony/front/inline.lisp#L8): WITHIN: the functions we're inside, by name. RELIES: ((symbol . definition) ...). IN-CLOSURES: the names of those that are in closures that may be kept
- `(can-go-p x)` function, [10](../../../../ebony/front/inline.lisp#L10): nothing in it that needs a frame of its own
- `(calls-p names x)` function, [14](../../../../ebony/front/inline.lisp#L14)
- `(goes-in-p function name)` function, [15](../../../../ebony/front/inline.lisp#L15): may it go into others? Not if all it does is to signal
- `(to-put-in name count)` function, [18](../../../../ebony/front/inline.lisp#L18): the definition, if a call of NAME with COUNT arguments may be replaced
- `(any-to-put-in-p x)` function, [21](../../../../ebony/front/inline.lisp#L21)
- `(some-in-function-p f)` function, [23](../../../../ebony/front/inline.lisp#L23)
- `(put-in function kept)` function, [24](../../../../ebony/front/inline.lisp#L24): FUNCTION's own tree changes. KEPT: it's a closure that may still be there when it's done
- `(put-in-node x function kept)` function, [26](../../../../ebony/front/inline.lisp#L26)
- `(replace-call x function kept)` function, [36](../../../../ebony/front/inline.lisp#L36)
- `kept` structure, [46](../../../../ebony/front/inline.lisp#L46): with code, packed, small, relies, in-closures. CODE, and what's to be known of it: PACKED if it has others in it or may go into others, SMALL how many arguments it takes then
- `(compile-kept name symbol make)` function, [47](../../../../ebony/front/inline.lisp#L47): to a KEPT, of what MAKE gives: a walked function
- `(compile-function name lambda)` function, [54](../../../../ebony/front/inline.lisp#L54): one that's defined by DEFUN: to a KEPT, or just CODE
- `(compile-again name symbol packed)` function, [57](../../../../ebony/front/inline.lisp#L57)
