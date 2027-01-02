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
- `most-elements` constant, [26](../../../kernel/objects.lisp#L26): at first `4398046511104`. more wouldn't fit between the heap's start and what's after it
- `(check-size n)` macro, [27](../../../kernel/objects.lisp#L27): before there's a header that says so
- `(empty-vector n)` macro, [28](../../../kernel/objects.lisp#L28): for N objects, N being a small number that's known: who asks for it fills it at once
- `(make-vector n &optional value)` function, [30](../../../kernel/objects.lisp#L30): a simple one, of objects
- `(make-numbers kind n bytes)` function, [35](../../../kernel/objects.lisp#L35): of numbers, or characters; all 0
- `(new-string n)` function, [38](../../../kernel/objects.lisp#L38): of characters up to 255, with a 0 after them for C
- `(new-wide-string n)` function, [39](../../../kernel/objects.lisp#L39)
- `(data-address v)` macro, [40](../../../kernel/objects.lisp#L40): (in line: nothing may be called while there's only the address)
- `(simple-length v)` function, [41](../../../kernel/objects.lisp#L41)

symbols: value function property list, name, package, place in a thread's block

- `(%symbol x)` function, [44](../../../kernel/objects.lisp#L44): NIL's own words are at another symbol's, as it's a list as well
- `(symbol-name s)` function, standard, [45](../../../kernel/objects.lisp#L45)
- `(symbol-package s)` function, standard, [46](../../../kernel/objects.lisp#L46)
- `(set-symbol-package s p)` function, [47](../../../kernel/objects.lisp#L47)
- `(symbol-plist s)` function, standard, [48](../../../kernel/objects.lisp#L48)
- `(setf (symbol-plist s) new)` function, [49](../../../kernel/objects.lisp#L49)
- `(get s key &optional default)` function, standard, [50](../../../kernel/objects.lisp#L50)
- `(setf (get s key &optional default) new)` function, [51](../../../kernel/objects.lisp#L51)
- `(symbol-value s)` function, standard, [55](../../../kernel/objects.lisp#L55)
- `(own-value s)` function, [58](../../../kernel/objects.lisp#L58): the place is kept as an offset, not as a number
- `(no-value-p v)` function, [59](../../../kernel/objects.lisp#L59)
- `(unbound-p v)` function, [59](../../../kernel/objects.lisp#L59)
- `(set s value)` function, standard, [60](../../../kernel/objects.lisp#L60)
- `(setf (symbol-value s) value)` function, [61](../../../kernel/objects.lisp#L61)
- `(symbol-hash s)` function, [62](../../../kernel/objects.lisp#L62): from its name, so that it stays; kept in the symbol
- `(boundp s)` function, standard, [64](../../../kernel/objects.lisp#L64)
- `(makunbound s)` function, standard, [65](../../../kernel/objects.lisp#L65)
- `(give-place s)` function, [66](../../../kernel/objects.lisp#L66)
- `(undefined-p f)` function, [67](../../../kernel/objects.lisp#L67): the function a symbol has until it's given one starts at the same place for all
- `(fboundp name)` function, standard, [68](../../../kernel/objects.lisp#L68)
- `(symbol-function s)` function, standard, [69](../../../kernel/objects.lisp#L69)
- `(function-by-name s)` function, [70](../../../kernel/objects.lisp#L70): #'S: one with others in it may be compiled again (lisp/evaluate.lisp)
- `(fdefinition name)` function, standard, [71](../../../kernel/objects.lisp#L71)
- `(set-function s f)` function, [73](../../../kernel/objects.lisp#L73)
- `(setf (symbol-function s) f)` function, [74](../../../kernel/objects.lisp#L74)
- `(setf (fdefinition name) f)` function, [75](../../../kernel/objects.lisp#L75)
- `(fmakunbound name)` function, standard, [76](../../../kernel/objects.lisp#L76)
- `(empty-function s)` function, [77](../../../kernel/objects.lisp#L77): what a symbol has until it's given one: KERNEL::UNDEFINED-FUNCTION is called with it
- `(make-symbol name)` function, standard, [80](../../../kernel/objects.lisp#L80)
- `(function-name f)` function, [83](../../../kernel/objects.lisp#L83)
- `(function-self f)` function, [83](../../../kernel/objects.lisp#L83)
- `(function-facts f)` function, [83](../../../kernel/objects.lisp#L83): (arguments, how many instructions, maps)

structures: the layout, then the slots

- `(slot-word x n)` macro, [86](../../../kernel/objects.lisp#L86)
- `(new-instance layout slots)` function, [87](../../../kernel/objects.lisp#L87)
- `(layout-of x)` function, [90](../../../kernel/objects.lisp#L90)
- `(of-layout-p x layout)` function, [91](../../../kernel/objects.lisp#L91): 21: its parent
- `(instance-word x n)` function, [94](../../../kernel/objects.lisp#L94)
- `(set-instance-word x n value)` function, [95](../../../kernel/objects.lisp#L95)

the list of a function's &REST: COUNT arguments came, FIRST of them have names; 8 are at SAVED, the rest at OVER

- `(rest-list count first saved over)` function, [98](../../../kernel/objects.lisp#L98)
- `(list &rest l)` function, standard, [101](../../../kernel/objects.lisp#L101)
- `(list-2 a b)` function, [102](../../../kernel/objects.lisp#L102)
- `(list-3 a b c)` function, [102](../../../kernel/objects.lisp#L102): what LIST of two and three becomes
- `(list* &rest l)` function, standard, [103](../../../kernel/objects.lisp#L103)
- `(values-list l)` function, standard, [104](../../../kernel/objects.lisp#L104): a list, to its end
- `(list-with-more a b c d e f g h more)` function, [105](../../../kernel/objects.lisp#L105): a call's values, if there are more than 8

## Leaving. A catch is five words in its function's frame: the one before it, its tag (or what to call, if it's a protection), where to land (0 for those), the bindings then, the frame

- `(unbind-to place)` function, [108](../../../kernel/objects.lisp#L108)
- `(undo-one)` function, [109](../../../kernel/objects.lisp#L109)
- `(leave-frame-by frame place function)` function, [110](../../../kernel/objects.lisp#L110): out of the function that has FRAME, whatever's open in it and inside it; FUNCTION is called in its place. PLACE: the bindings as it was entered
- `(limit-back frame)` function, [116](../../../kernel/objects.lisp#L116): the stack's limit was moved, and we'll be well above it again
- `(throw-values tag &rest values)` function, [118](../../../kernel/objects.lisp#L118)
