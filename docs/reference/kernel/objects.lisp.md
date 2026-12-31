---
title: kernel/objects.lisp
about: Objects as they lie in memory: docs/objects.md.
kind: reference
package: KERNEL
files: kernel/objects.lisp
---

# kernel/objects.lisp

Written by the system from the source; don't change it here.

Objects as they lie in memory: docs/objects.md. Everything here works on words, and checks nothing it's given unless it says so.

- `*to-do*` global, [5](../../../kernel/objects.lisp#L5): at first `nil`. the cold world's: functions to call as it starts, in order
- `*properties*` global, [6](../../../kernel/objects.lisp#L6): at first `nil`. (symbol key value) ...
- `*all-symbols*` global, [7](../../../kernel/objects.lisp#L7): at first `nil`
- `nil-itself` global, [8](../../../kernel/objects.lisp#L8): at first `nil`. NIL as a symbol
- `*next-place*` global, [9](../../../kernel/objects.lisp#L9): at first `nil`. the next variable's in threads' blocks

A few lines that mustn't be stopped in, as the GC needs what they change; one thread at a time. They may not allocate

- `(with-storage &body body)` macro, [12](../../../kernel/objects.lisp#L12)
- `(define-numbers &rest pairs)` macro, [13](../../../kernel/objects.lisp#L13)
- `(kind-symbol kind-bignum 2)` numbers, [14](../../../kernel/objects.lisp#L14)
- `(kind x)` macro, [16](../../../kernel/objects.lisp#L16): an object's, whose tag is 5
- `(objectp x)` macro, [17](../../../kernel/objects.lisp#L17)
- `(instancep x)` macro, [18](../../../kernel/objects.lisp#L18)
- `(of-kind-p x k)` function, [19](../../../kernel/objects.lisp#L19)
- `(word object n)` macro, [20](../../../kernel/objects.lisp#L20): the Nth of an object's, the header being the 0th
- `(set-word object n value)` macro, [21](../../../kernel/objects.lisp#L21)
- `(new-object kind words)` function, [22](../../../kernel/objects.lisp#L22): all its words 0; an even number of them. Gives its address
- `(even-up n)` macro, [24](../../../kernel/objects.lisp#L24)
- `(make-vector n &optional value)` function, [26](../../../kernel/objects.lisp#L26): a simple one, of objects
- `(make-numbers kind n bytes)` function, [30](../../../kernel/objects.lisp#L30): of numbers, or characters; all 0
- `(new-string n)` function, [32](../../../kernel/objects.lisp#L32): of characters up to 255, with a 0 after them for C
- `(new-wide-string n)` function, [33](../../../kernel/objects.lisp#L33)
- `(data-address v)` macro, [34](../../../kernel/objects.lisp#L34): (in line: nothing may be called while there's only the address)
- `(simple-length v)` function, [35](../../../kernel/objects.lisp#L35)

symbols: value function property list, name, package, place in a thread's block

- `(%symbol x)` function, [38](../../../kernel/objects.lisp#L38): NIL's own words are at another symbol's, as it's a list as well
- `(symbol-name s)` function, standard, [39](../../../kernel/objects.lisp#L39)
- `(symbol-package s)` function, standard, [40](../../../kernel/objects.lisp#L40)
- `(set-symbol-package s p)` function, [41](../../../kernel/objects.lisp#L41)
- `(symbol-plist s)` function, standard, [42](../../../kernel/objects.lisp#L42)
- `(setf (symbol-plist s) new)` function, [43](../../../kernel/objects.lisp#L43)
- `(get s key &optional default)` function, standard, [44](../../../kernel/objects.lisp#L44)
- `(setf (get s key &optional default) new)` function, [45](../../../kernel/objects.lisp#L45)
- `(symbol-value s)` function, standard, [49](../../../kernel/objects.lisp#L49)
- `(own-value s)` function, [52](../../../kernel/objects.lisp#L52): the place is kept as an offset, not as a number
- `(no-value-p v)` function, [53](../../../kernel/objects.lisp#L53)
- `(unbound-p v)` function, [53](../../../kernel/objects.lisp#L53)
- `(set s value)` function, standard, [54](../../../kernel/objects.lisp#L54)
- `(setf (symbol-value s) value)` function, [55](../../../kernel/objects.lisp#L55)
- `(symbol-hash s)` function, [56](../../../kernel/objects.lisp#L56): from its name, so that it stays; kept in the symbol
- `(boundp s)` function, standard, [58](../../../kernel/objects.lisp#L58)
- `(makunbound s)` function, standard, [59](../../../kernel/objects.lisp#L59)
- `(give-place s)` function, [60](../../../kernel/objects.lisp#L60)
- `(undefined-p f)` function, [61](../../../kernel/objects.lisp#L61): the function a symbol has until it's given one starts at the same place for all
- `(fboundp name)` function, standard, [62](../../../kernel/objects.lisp#L62)
- `(symbol-function s)` function, standard, [63](../../../kernel/objects.lisp#L63)
- `(fdefinition name)` function, standard, [64](../../../kernel/objects.lisp#L64)
- `(set-function s f)` function, [66](../../../kernel/objects.lisp#L66)
- `(setf (symbol-function s) f)` function, [67](../../../kernel/objects.lisp#L67)
- `(setf (fdefinition name) f)` function, [68](../../../kernel/objects.lisp#L68)
- `(fmakunbound name)` function, standard, [69](../../../kernel/objects.lisp#L69)
- `(empty-function s)` function, [70](../../../kernel/objects.lisp#L70): what a symbol has until it's given one: KERNEL::UNDEFINED-FUNCTION is called with it
- `(make-symbol name)` function, standard, [73](../../../kernel/objects.lisp#L73)
- `(function-name f)` function, [76](../../../kernel/objects.lisp#L76)
- `(function-self f)` function, [76](../../../kernel/objects.lisp#L76)
- `(function-facts f)` function, [76](../../../kernel/objects.lisp#L76): (arguments, how many instructions, maps)

structures: the layout, then the slots

- `(slot-word x n)` macro, [79](../../../kernel/objects.lisp#L79)
- `(new-instance layout slots)` function, [80](../../../kernel/objects.lisp#L80)
- `(layout-of x)` function, [83](../../../kernel/objects.lisp#L83)
- `(of-layout-p x layout)` function, [84](../../../kernel/objects.lisp#L84): 21: its parent
- `(instance-word x n)` function, [87](../../../kernel/objects.lisp#L87)
- `(set-instance-word x n value)` function, [88](../../../kernel/objects.lisp#L88)

the list of a function's &REST: COUNT arguments came, FIRST of them have names; 8 are at SAVED, the rest at OVER

- `(rest-list count first saved over)` function, [91](../../../kernel/objects.lisp#L91)
- `(list &rest l)` function, standard, [94](../../../kernel/objects.lisp#L94)
- `(list-2 a b)` function, [95](../../../kernel/objects.lisp#L95)
- `(list-3 a b c)` function, [95](../../../kernel/objects.lisp#L95): what LIST of two and three becomes
- `(list* &rest l)` function, standard, [96](../../../kernel/objects.lisp#L96)
- `(values-list l)` function, standard, [97](../../../kernel/objects.lisp#L97): a list, to its end
- `(list-with-more a b c d e f g h more)` function, [98](../../../kernel/objects.lisp#L98): a call's values, if there are more than 8

## Leaving. A catch is five words in its function's frame: the one before it, its tag (or what to call, if it's a protection), where to land (0 for those), the bindings then, the frame

- `(unbind-to place)` function, [101](../../../kernel/objects.lisp#L101)
- `(undo-one)` function, [102](../../../kernel/objects.lisp#L102)
- `(leave-frame-by frame place function)` function, [103](../../../kernel/objects.lisp#L103): out of the function that has FRAME, whatever's open in it and inside it; FUNCTION is called in its place. PLACE: the bindings as it was entered
- `(limit-back frame)` function, [109](../../../kernel/objects.lisp#L109): the stack's limit was moved, and we'll be well above it again
- `(throw-values tag &rest values)` function, [111](../../../kernel/objects.lisp#L111)
