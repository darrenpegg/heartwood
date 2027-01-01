---
title: formats/vector/colors.lisp
about: Colors, as style sheets and pictures write them: names, #rgb, rgb(), hsl().
kind: reference
package: FORMATS
files: formats/vector/colors.lisp
---

# formats/vector/colors.lisp

Written by the system from the source; don't change it here.

Colors, as style sheets and pictures write them: names, #rgb, rgb(), hsl(). Written from the W3C's CSS Color, level 4. Ours

- `*color-names*` variable, [4](../../../../formats/vector/colors.lisp#L4): at first `(make-hash-table :test 'equal)`. a name in small letters -> its red, green and blue in a number
- `(read-color s)` function, [31](../../../../formats/vector/colors.lisp#L31): (red green blue alpha), of 255 and of 1; :CURRENT; or NIL: it's none
