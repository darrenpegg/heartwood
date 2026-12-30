---
title: lisp/conditions.lisp
about: Conditions, restarts and the debugger, after the standard.
kind: reference
package: KERNEL
files: lisp/conditions.lisp
---

# lisp/conditions.lisp

Written by the system from the source; don't change it here.

Conditions, restarts and the debugger, after the standard. A condition is a structure for now; when CLOS is here it's to be an object of a class

- `*handlers*` variable, [5](../../../lisp/conditions.lisp#L5): at first `nil`. lists of (type . function), the innermost first
- `*restarts*` variable, [6](../../../lisp/conditions.lisp#L6): at first `nil`
- `*break-on-signals*` variable, standard, [7](../../../lisp/conditions.lisp#L7): at first `nil`
- `*debugger-hook*` variable, standard, [7](../../../lisp/conditions.lisp#L7): at first `nil`
- `restart` structure, standard, [8](../../../lisp/conditions.lisp#L8): with name, report, asks, function
- `(condition)` condition, standard, [9](../../../lisp/conditions.lisp#L9)
- `(warning condition)` condition, standard, [10](../../../lisp/conditions.lisp#L10)
- `(style-warning warning)` condition, standard, [10](../../../lisp/conditions.lisp#L10)
- `(serious-condition condition)` condition, standard, [10](../../../lisp/conditions.lisp#L10)
- `(error serious-condition)` condition, standard, [10](../../../lisp/conditions.lisp#L10)
- `(simple-condition condition)` condition, standard, [11](../../../lisp/conditions.lisp#L11)
- `(simple-error error)` condition, standard, [12](../../../lisp/conditions.lisp#L12)
- `(simple-warning warning)` condition, standard, [13](../../../lisp/conditions.lisp#L13)
- `(type-error error)` condition, standard, [14](../../../lisp/conditions.lisp#L14)
- `(index-error type-error)` condition, [15](../../../lisp/conditions.lisp#L15)
- `(program-error error)` condition, standard, [16](../../../lisp/conditions.lisp#L16)
- `(control-error error)` condition, standard, [16](../../../lisp/conditions.lisp#L16)
- `(arithmetic-error error)` condition, standard, [16](../../../lisp/conditions.lisp#L16)
- `(wrong-count-error program-error)` condition, [17](../../../lisp/conditions.lisp#L17)
- `(division-by-zero arithmetic-error)` condition, standard, [18](../../../lisp/conditions.lisp#L18)
- `(floating-point-overflow arithmetic-error)` condition, standard, [19](../../../lisp/conditions.lisp#L19)
- `(cell-error error)` condition, standard, [20](../../../lisp/conditions.lisp#L20)
- `(unbound-variable cell-error)` condition, standard, [21](../../../lisp/conditions.lisp#L21)
- `(undefined-function cell-error)` condition, standard, [22](../../../lisp/conditions.lisp#L22)
- `(stream-error error)` condition, standard, [23](../../../lisp/conditions.lisp#L23)
- `(end-of-file stream-error)` condition, standard, [23](../../../lisp/conditions.lisp#L23)
- `(parse-error error)` condition, standard, [24](../../../lisp/conditions.lisp#L24)
- `(parse-error-in-string parse-error)` condition, [24](../../../lisp/conditions.lisp#L24)
- `(reader-error parse-error)` condition, standard, [25](../../../lisp/conditions.lisp#L25)
- `(file-error error)` condition, standard, [26](../../../lisp/conditions.lisp#L26)
- `(storage-condition serious-condition)` condition, standard, [27](../../../lisp/conditions.lisp#L27)
- `(stack-exhausted storage-condition)` condition, [27](../../../lisp/conditions.lisp#L27)
- `(package-error error)` condition, standard, [28](../../../lisp/conditions.lisp#L28)
- `(condition-p x)` function, [30](../../../lisp/conditions.lisp#L30)
- `(condition-slot c name)` function, [31](../../../lisp/conditions.lisp#L31)
- `(simple-condition-format-control c)` function, standard, [32](../../../lisp/conditions.lisp#L32)
- `(simple-condition-format-arguments c)` function, standard, [32](../../../lisp/conditions.lisp#L32)
- `(type-error-datum c)` function, standard, [32](../../../lisp/conditions.lisp#L32)
- `(type-error-expected-type c)` function, standard, [32](../../../lisp/conditions.lisp#L32)
- `(cell-error-name c)` function, standard, [32](../../../lisp/conditions.lisp#L32)
- `(stream-error-stream c)` function, standard, [32](../../../lisp/conditions.lisp#L32)
- `(file-error-pathname c)` function, standard, [32](../../../lisp/conditions.lisp#L32)
- `(arithmetic-error-operands c)` function, standard, [32](../../../lisp/conditions.lisp#L32)
- `(arithmetic-error-operation c)` function, standard, [32](../../../lisp/conditions.lisp#L32)
- `(set-condition-slot new c name)` function, [33](../../../lisp/conditions.lisp#L33)
- `(condition-names name)` function, [34](../../../lisp/conditions.lisp#L34): it and all above it, as a class's would be: from the left, but nothing before all that's under it
- `(condition-parents name)` function, [37](../../../lisp/conditions.lisp#L37)
- `(of-condition-p x name)` function, [38](../../../lisp/conditions.lisp#L38): for those with more than one parent: the first one's layouts have been looked at
- `(make-condition name &rest arguments)` function, standard, [40](../../../lisp/conditions.lisp#L40)
- `(report-of layout)` function, [44](../../../lisp/conditions.lisp#L44)
- `(report-condition c s)` function, [45](../../../lisp/conditions.lisp#L45)
- `(as-condition x arguments simple)` function, [46](../../../lisp/conditions.lisp#L46)
- `(signal x &rest arguments)` function, standard, [47](../../../lisp/conditions.lisp#L47)

before the world's ready there are no streams to say what's wrong with: the plainest way

- `*started*` global, [51](../../../lisp/conditions.lisp#L51): at first `nil`
- `(plain-word x)` function, [52](../../../lisp/conditions.lisp#L52)
- `(failed-at-start x arguments)` function, [54](../../../lisp/conditions.lisp#L54)
- `(error x &rest arguments)` function, standard, [55](../../../lisp/conditions.lisp#L55)
- `(warn x &rest arguments)` function, standard, [56](../../../lisp/conditions.lisp#L56)
- `(cerror control x &rest arguments)` function, standard, [57](../../../lisp/conditions.lisp#L57)
- `(break &optional (control "Break") &rest arguments)` function, standard, [58](../../../lisp/conditions.lisp#L58)
- `(wrong-type x type)` function, [59](../../../lisp/conditions.lisp#L59)
- `(too-many-spread)` function, [60](../../../lisp/conditions.lisp#L60)
- `(wrong-count f count)` function, [61](../../../lisp/conditions.lisp#L61)
- `(goes-on-p frame)` function, [62](../../../lisp/conditions.lisp#L62): the code that called doesn't expect all to come back: then it has a trap there
- `(unbound-variable name)` function, standard, [63](../../../lisp/conditions.lisp#L63): gives a value for it, where it's been asked for by code that takes one
- `(undefined-function f &rest arguments)` function, standard, [70](../../../lisp/conditions.lisp#L70): called in its place, with what it was given: what this gives is what the call does. If they were too many to be passed on, there's what's never a value
- `(stack-too-deep)` function, [78](../../../lisp/conditions.lisp#L78)
- `(catch-condition types thunk took)` function, [80](../../../lisp/conditions.lisp#L80): which of TYPES came: the thunk leaves by itself if none does
- `(call-with-restarts list thunk took)` function, [82](../../../lisp/conditions.lisp#L82)
- `(compute-restarts &optional c)` function, standard, [84](../../../lisp/conditions.lisp#L84)
- `(find-restart name &optional c)` function, standard, [85](../../../lisp/conditions.lisp#L85)
- `(invoke-restart r &rest arguments)` function, standard, [86](../../../lisp/conditions.lisp#L86)
- `(invoke-restart-interactively r)` function, standard, [87](../../../lisp/conditions.lisp#L87)
- `(abort &optional c)` function, standard, [88](../../../lisp/conditions.lisp#L88)
- `(continue &optional c)` function, standard, [88](../../../lisp/conditions.lisp#L88)
- `(muffle-warning &optional c)` function, standard, [88](../../../lisp/conditions.lisp#L88)
- `(use-value x &optional c)` function, standard, [89](../../../lisp/conditions.lisp#L89)
- `(store-value x &optional c)` function, standard, [89](../../../lisp/conditions.lisp#L89)
- `(call-with-bindings names values thunk)` function, [90](../../../lisp/conditions.lisp#L90): PROGV: each has a value of this process's own meanwhile, as LET gives it

## The debugger

- `*entry-return*` global, [97](../../../lisp/conditions.lisp#L97): at first `nil`
- `(map-frames f from)` function, [98](../../../lisp/conditions.lisp#L98): F of each function running, the innermost first
- `*debug-depth*` variable, [100](../../../lisp/conditions.lisp#L100): at first `0`
- `(invoke-debugger c)` function, standard, [101](../../../lisp/conditions.lisp#L101)
- `(restart-text r)` function, [112](../../../lisp/conditions.lisp#L112)
