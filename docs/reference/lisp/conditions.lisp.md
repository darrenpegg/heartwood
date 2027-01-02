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

- `*handlers*` variable, [5](../../../lisp/conditions.lisp#L5): at first `nil`. the innermost first: lists of (type . function), HANDLER-BIND's, and catchers
- `catcher` structure, [6](../../../lisp/conditions.lisp#L6): with types, condition. HANDLER-CASE's, which is its own tag to throw to
- `*restarts*` variable, [7](../../../lisp/conditions.lisp#L7): at first `nil`
- `*break-on-signals*` variable, standard, [8](../../../lisp/conditions.lisp#L8): at first `nil`
- `*debugger-hook*` variable, standard, [8](../../../lisp/conditions.lisp#L8): at first `nil`
- `restart` structure, standard, [9](../../../lisp/conditions.lisp#L9): with name, report, asks, function
- `(condition)` condition, standard, [10](../../../lisp/conditions.lisp#L10)
- `(warning condition)` condition, standard, [11](../../../lisp/conditions.lisp#L11)
- `(style-warning warning)` condition, standard, [11](../../../lisp/conditions.lisp#L11)
- `(serious-condition condition)` condition, standard, [11](../../../lisp/conditions.lisp#L11)
- `(error serious-condition)` condition, standard, [11](../../../lisp/conditions.lisp#L11)
- `(simple-condition condition)` condition, standard, [12](../../../lisp/conditions.lisp#L12)
- `(simple-error error)` condition, standard, [13](../../../lisp/conditions.lisp#L13)
- `(simple-warning warning)` condition, standard, [14](../../../lisp/conditions.lisp#L14)
- `(type-error error)` condition, standard, [15](../../../lisp/conditions.lisp#L15)
- `(index-error type-error)` condition, [16](../../../lisp/conditions.lisp#L16)
- `(program-error error)` condition, standard, [17](../../../lisp/conditions.lisp#L17)
- `(control-error error)` condition, standard, [17](../../../lisp/conditions.lisp#L17)
- `(arithmetic-error error)` condition, standard, [17](../../../lisp/conditions.lisp#L17)
- `(wrong-count-error program-error)` condition, [18](../../../lisp/conditions.lisp#L18)
- `(division-by-zero arithmetic-error)` condition, standard, [19](../../../lisp/conditions.lisp#L19)
- `(floating-point-overflow arithmetic-error)` condition, standard, [20](../../../lisp/conditions.lisp#L20)
- `(cell-error error)` condition, standard, [21](../../../lisp/conditions.lisp#L21)
- `(unbound-variable cell-error)` condition, standard, [22](../../../lisp/conditions.lisp#L22)
- `(undefined-function cell-error)` condition, standard, [23](../../../lisp/conditions.lisp#L23)
- `(stream-error error)` condition, standard, [24](../../../lisp/conditions.lisp#L24)
- `(end-of-file stream-error)` condition, standard, [24](../../../lisp/conditions.lisp#L24)
- `(parse-error error)` condition, standard, [25](../../../lisp/conditions.lisp#L25)
- `(parse-error-in-string parse-error)` condition, [25](../../../lisp/conditions.lisp#L25)
- `(reader-error parse-error)` condition, standard, [26](../../../lisp/conditions.lisp#L26)
- `(file-error error)` condition, standard, [27](../../../lisp/conditions.lisp#L27)
- `(storage-condition serious-condition)` condition, standard, [28](../../../lisp/conditions.lisp#L28)
- `(stack-exhausted storage-condition)` condition, [28](../../../lisp/conditions.lisp#L28)
- `(too-large storage-condition)` condition, [28](../../../lisp/conditions.lisp#L28)
- `(package-error error)` condition, standard, [29](../../../lisp/conditions.lisp#L29)
- `(condition-p x)` function, [31](../../../lisp/conditions.lisp#L31)
- `(condition-slot c name)` function, [32](../../../lisp/conditions.lisp#L32)
- `(simple-condition-format-control c)` function, standard, [33](../../../lisp/conditions.lisp#L33)
- `(simple-condition-format-arguments c)` function, standard, [33](../../../lisp/conditions.lisp#L33)
- `(type-error-datum c)` function, standard, [33](../../../lisp/conditions.lisp#L33)
- `(type-error-expected-type c)` function, standard, [33](../../../lisp/conditions.lisp#L33)
- `(cell-error-name c)` function, standard, [33](../../../lisp/conditions.lisp#L33)
- `(stream-error-stream c)` function, standard, [33](../../../lisp/conditions.lisp#L33)
- `(file-error-pathname c)` function, standard, [33](../../../lisp/conditions.lisp#L33)
- `(arithmetic-error-operands c)` function, standard, [33](../../../lisp/conditions.lisp#L33)
- `(arithmetic-error-operation c)` function, standard, [33](../../../lisp/conditions.lisp#L33)
- `(set-condition-slot new c name)` function, [34](../../../lisp/conditions.lisp#L34)
- `(condition-names name)` function, [35](../../../lisp/conditions.lisp#L35): it and all above it, as a class's would be: from the left, but nothing before all that's under it
- `(condition-parents name)` function, [38](../../../lisp/conditions.lisp#L38)
- `(of-condition-p x name)` function, [39](../../../lisp/conditions.lisp#L39): for those with more than one parent: the first one's layouts have been looked at
- `(make-condition name &rest arguments)` function, standard, [41](../../../lisp/conditions.lisp#L41)
- `(report-of layout)` function, [45](../../../lisp/conditions.lisp#L45)
- `(report-condition c s)` function, [46](../../../lisp/conditions.lisp#L46)
- `(as-condition x arguments simple)` function, [47](../../../lisp/conditions.lisp#L47)
- `(signal x &rest arguments)` function, standard, [48](../../../lisp/conditions.lisp#L48)

before the world's ready there are no streams to say what's wrong with: the plainest way

- `*started*` global, [52](../../../lisp/conditions.lisp#L52): at first `nil`
- `(plain-word x)` function, [53](../../../lisp/conditions.lisp#L53)
- `(failed-at-start x arguments)` function, [55](../../../lisp/conditions.lisp#L55)
- `(error x &rest arguments)` function, standard, [56](../../../lisp/conditions.lisp#L56)
- `(warn x &rest arguments)` function, standard, [57](../../../lisp/conditions.lisp#L57)
- `(cerror control x &rest arguments)` function, standard, [58](../../../lisp/conditions.lisp#L58)
- `(break &optional (control "Break") &rest arguments)` function, standard, [59](../../../lisp/conditions.lisp#L59)
- `(wrong-type x type)` function, [60](../../../lisp/conditions.lisp#L60)
- `(too-many-spread)` function, [61](../../../lisp/conditions.lisp#L61)
- `(wrong-count f count)` function, [62](../../../lisp/conditions.lisp#L62)
- `(goes-on-p frame)` function, [63](../../../lisp/conditions.lisp#L63): the code that called doesn't expect all to come back: then it has a trap there
- `(unbound-variable name)` function, standard, [64](../../../lisp/conditions.lisp#L64): gives a value for it, where it's been asked for by code that takes one
- `(undefined-function f &rest arguments)` function, standard, [71](../../../lisp/conditions.lisp#L71): called in its place, with what it was given: what this gives is what the call does. If they were too many to be passed on, there's what's never a value
- `(stack-too-deep)` function, [79](../../../lisp/conditions.lisp#L79)
- `(call-with-restarts list thunk took)` function, [81](../../../lisp/conditions.lisp#L81)
- `(compute-restarts &optional c)` function, standard, [83](../../../lisp/conditions.lisp#L83)
- `(find-restart name &optional c)` function, standard, [84](../../../lisp/conditions.lisp#L84)
- `(invoke-restart r &rest arguments)` function, standard, [85](../../../lisp/conditions.lisp#L85)
- `(invoke-restart-interactively r)` function, standard, [86](../../../lisp/conditions.lisp#L86)
- `(abort &optional c)` function, standard, [87](../../../lisp/conditions.lisp#L87)
- `(continue &optional c)` function, standard, [87](../../../lisp/conditions.lisp#L87)
- `(muffle-warning &optional c)` function, standard, [87](../../../lisp/conditions.lisp#L87)
- `(use-value x &optional c)` function, standard, [88](../../../lisp/conditions.lisp#L88)
- `(store-value x &optional c)` function, standard, [88](../../../lisp/conditions.lisp#L88)
- `(call-with-bindings names values thunk)` function, [89](../../../lisp/conditions.lisp#L89): PROGV: each has a value of this process's own meanwhile, as LET gives it

## The debugger

- `*entry-return*` global, [96](../../../lisp/conditions.lisp#L96): at first `nil`
- `(map-frames f from)` function, [97](../../../lisp/conditions.lisp#L97): F of each function running, the innermost first
- `*debug-depth*` variable, [99](../../../lisp/conditions.lisp#L99): at first `0`
- `(invoke-debugger c)` function, standard, [100](../../../lisp/conditions.lisp#L100)
- `(restart-text r)` function, [111](../../../lisp/conditions.lisp#L111)
