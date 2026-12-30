---
title: lisp/arrays.lisp
about: Arrays, characters and strings, after the standard.
kind: reference
package: KERNEL
files: lisp/arrays.lisp
---

# lisp/arrays.lisp

Written by the system from the source; don't change it here.

Arrays, characters and strings, after the standard. A simple vector holds its elements; any other array is six words that say where they are in one:
its dimensions (a list, or a plain number for a vector), the simple vector, where in it, the fill pointer or NIL, the elements' type, whether it can be adjusted

- `(array-dims a)` macro, [6](../../../lisp/arrays.lisp#L6)
- `(array-data a)` macro, [6](../../../lisp/arrays.lisp#L6)
- `(array-offset a)` macro, [6](../../../lisp/arrays.lisp#L6)
- `(array-fill a)` macro, [6](../../../lisp/arrays.lisp#L6)
- `(array-type a)` macro, [6](../../../lisp/arrays.lisp#L6)
- `(array-adjusts a)` macro, [6](../../../lisp/arrays.lisp#L6)
- `(arrayp x)` function, standard, [7](../../../lisp/arrays.lisp#L7)
- `(vectorp x)` function, standard, [8](../../../lisp/arrays.lisp#L8)
- `(simple-vector-p x)` function, standard, [9](../../../lisp/arrays.lisp#L9)
- `(headed-p x)` function, [10](../../../lisp/arrays.lisp#L10)
- `(vector-length v)` function, [11](../../../lisp/arrays.lisp#L11)
- `(string-data s)` function, [12](../../../lisp/arrays.lisp#L12): the simple vector in the end
- `(headed-string-p x)` function, [13](../../../lisp/arrays.lisp#L13)
- `(raw-element v i)` function, [15](../../../lisp/arrays.lisp#L15): of a simple one
- `(set-raw-element new v i)` function, [19](../../../lisp/arrays.lisp#L19)
- `(bad-index a i)` function, [28](../../../lisp/arrays.lisp#L28)
- `(aref-2 a i)` function, [29](../../../lisp/arrays.lisp#L29)
- `(set-aref-3 new a i)` function, [33](../../../lisp/arrays.lisp#L33)
- `(aref a &rest at)` function, standard, [38](../../../lisp/arrays.lisp#L38)
- `(setf (aref a &rest at) new)` function, [39](../../../lisp/arrays.lisp#L39)
- `(index-of a at)` function, [40](../../../lisp/arrays.lisp#L40)
- `(array-row-major-index a &rest at)` function, standard, [41](../../../lisp/arrays.lisp#L41)
- `(row-major-aref a i)` function, standard, [42](../../../lisp/arrays.lisp#L42)
- `(set-row-major new a i)` function, [43](../../../lisp/arrays.lisp#L43)
- `(setf (row-major-aref a i) new)` function, [44](../../../lisp/arrays.lisp#L44)
- `(svref v i)` function, standard, [45](../../../lisp/arrays.lisp#L45)
- `(setf (svref v i) new)` function, [46](../../../lisp/arrays.lisp#L46)
- `(bit a &rest at)` function, standard, [47](../../../lisp/arrays.lisp#L47)
- `(setf (bit a &rest at) new)` function, [47](../../../lisp/arrays.lisp#L47)
- `(sbit a &rest at)` function, standard, [47](../../../lisp/arrays.lisp#L47)
- `(setf (sbit a &rest at) new)` function, [47](../../../lisp/arrays.lisp#L47)
- `(char s i)` function, standard, [48](../../../lisp/arrays.lisp#L48)
- `(schar s i)` function, standard, [48](../../../lisp/arrays.lisp#L48)
- `(setf (char s i) new)` function, [48](../../../lisp/arrays.lisp#L48)
- `(setf (schar s i) new)` function, [48](../../../lisp/arrays.lisp#L48)
- `(array-dimensions a)` function, standard, [49](../../../lisp/arrays.lisp#L49)
- `(array-dimension a n)` function, standard, [50](../../../lisp/arrays.lisp#L50)
- `(array-rank a)` function, standard, [50](../../../lisp/arrays.lisp#L50)
- `(array-total-size a)` function, standard, [50](../../../lisp/arrays.lisp#L50)
- `(array-element-type a)` function, standard, [51](../../../lisp/arrays.lisp#L51)
- `(array-has-fill-pointer-p a)` function, standard, [52](../../../lisp/arrays.lisp#L52)
- `(adjustable-array-p a)` function, standard, [52](../../../lisp/arrays.lisp#L52)
- `(array-in-bounds-p a &rest at)` function, standard, [53](../../../lisp/arrays.lisp#L53)
- `(fill-pointer a)` function, standard, [54](../../../lisp/arrays.lisp#L54)
- `(setf (fill-pointer a) new)` function, [54](../../../lisp/arrays.lisp#L54)
- `(element-kind type)` function, [55](../../../lisp/arrays.lisp#L55): the object's kind, and bytes for N elements: a function's
- `(new-data type n)` function, [61](../../../lisp/arrays.lisp#L61)
- `(make-array dims &key (element-type t) (initial-element nil came) (initial-contents nil contents) adjustable fill-pointer displaced-to (displaced-index-offset 0))` function, standard, [63](../../../lisp/arrays.lisp#L63)
- `(array-displacement a)` function, standard, [70](../../../lisp/arrays.lisp#L70)
- `(adjust-array a dims &key element-type (initial-element nil came) initial-contents fill-pointer displaced-to (displaced-index-offset 0))` function, standard, [71](../../../lisp/arrays.lisp#L71)
- `(vector &rest l)` function, standard, [79](../../../lisp/arrays.lisp#L79)
- `(vector-push x v)` function, standard, [80](../../../lisp/arrays.lisp#L80)
- `(vector-push-extend x v &optional (more 16))` function, standard, [81](../../../lisp/arrays.lisp#L81)
- `(vector-pop v)` function, standard, [82](../../../lisp/arrays.lisp#L82)
- `(define-bit-functions &rest pairs)` macro, [83](../../../lisp/arrays.lisp#L83)
- `(bit-and bit-ior logior)` bit functions, standard, [84](../../../lisp/arrays.lisp#L84)
- `(bit-not a &optional to)` function, standard, [85](../../../lisp/arrays.lisp#L85)
- `(bit-nor a b &optional to)` function, standard, [86](../../../lisp/arrays.lisp#L86)
- `(bit-nand a b &optional to)` function, standard, [86](../../../lisp/arrays.lisp#L86)
- `(bit-eqv a b &optional to)` function, standard, [86](../../../lisp/arrays.lisp#L86)
- `(bit-orc1 a b &optional to)` function, standard, [86](../../../lisp/arrays.lisp#L86)
- `(bit-orc2 a b &optional to)` function, standard, [86](../../../lisp/arrays.lisp#L86)

## Characters: by their Unicode numbers. Case is known for Latin, Greek and Cyrillic letters

- `(char-code c)` function, standard, [89](../../../lisp/arrays.lisp#L89)
- `(char-int c)` function, standard, [89](../../../lisp/arrays.lisp#L89)
- `(code-char n)` function, standard, [90](../../../lisp/arrays.lisp#L90)
- `char-code-limit` constant, standard, [90](../../../lisp/arrays.lisp#L90): at first `1114112`
- `(upper-code n)` function, [91](../../../lisp/arrays.lisp#L91)
- `(lower-code n)` function, [94](../../../lisp/arrays.lisp#L94)
- `(char-upcase c)` function, standard, [97](../../../lisp/arrays.lisp#L97)
- `(char-downcase c)` function, standard, [97](../../../lisp/arrays.lisp#L97)
- `(upper-case-p c)` function, standard, [98](../../../lisp/arrays.lisp#L98)
- `(lower-case-p c)` function, standard, [98](../../../lisp/arrays.lisp#L98)
- `(both-case-p c)` function, standard, [98](../../../lisp/arrays.lisp#L98)
- `(alpha-char-p c)` function, standard, [99](../../../lisp/arrays.lisp#L99)
- `(digit-char-p c &optional (radix 10))` function, standard, [100](../../../lisp/arrays.lisp#L100)
- `(digit-char n &optional (radix 10))` function, standard, [101](../../../lisp/arrays.lisp#L101)
- `(alphanumericp c)` function, standard, [102](../../../lisp/arrays.lisp#L102)
- `(graphic-char-p c)` function, standard, [102](../../../lisp/arrays.lisp#L102)
- `(standard-char-p c)` function, standard, [102](../../../lisp/arrays.lisp#L102)
- `(define-character-tests &rest list)` macro, [103](../../../lisp/arrays.lisp#L103)
- `(char= char< <)` character tests, standard, [105](../../../lisp/arrays.lisp#L105)
- `(char/= &rest l)` function, standard, [106](../../../lisp/arrays.lisp#L106)
- `(char-not-equal &rest l)` function, standard, [106](../../../lisp/arrays.lisp#L106)
- `*char-names*` global, [107](../../../lisp/arrays.lisp#L107)
- `(char-name c)` function, standard, [108](../../../lisp/arrays.lisp#L108)
- `(name-char name)` function, standard, [109](../../../lisp/arrays.lisp#L109)
- `(character x)` function, standard, [110](../../../lisp/arrays.lisp#L110)

## Strings

- `(string x)` function, standard, [113](../../../lisp/arrays.lisp#L113)
- `(make-string n &key (initial-element #\Space) element-type)` function, standard, [114](../../../lisp/arrays.lisp#L114)
- `(narrowed s)` function, [115](../../../lisp/arrays.lisp#L115): the same in 8 bits a character, if they fit
- `(same-strings-p a b)` function, [117](../../../lisp/arrays.lisp#L117): two simple ones of 8 bits: quick, for names
- `(first-difference a b start1 end1 start2 end2 fold)` function, [119](../../../lisp/arrays.lisp#L119): the index in A, and how they compare there: -1, 0, 1
- `(define-string-tests &rest list)` macro, [124](../../../lisp/arrays.lisp#L124)
- `(string= string-equal t 0)` string tests, standard, [127](../../../lisp/arrays.lisp#L127)
- `(change-case s f start end)` function, [128](../../../lisp/arrays.lisp#L128)
- `(string-upcase s &key (start 0) end)` function, standard, [129](../../../lisp/arrays.lisp#L129)
- `(string-downcase s &key (start 0) end)` function, standard, [129](../../../lisp/arrays.lisp#L129)
- `(string-capitalize s &key (start 0) end)` function, standard, [130](../../../lisp/arrays.lisp#L130)
- `(nstring-upcase s &key (start 0) end)` function, standard, [131](../../../lisp/arrays.lisp#L131)
- `(nstring-downcase s &key (start 0) end)` function, standard, [131](../../../lisp/arrays.lisp#L131)
- `(nstring-capitalize s &key (start 0) end)` function, standard, [131](../../../lisp/arrays.lisp#L131)
- `(string-left-trim bag s)` function, standard, [132](../../../lisp/arrays.lisp#L132)
- `(string-right-trim bag s)` function, standard, [133](../../../lisp/arrays.lisp#L133)
- `(string-trim bag s)` function, standard, [134](../../../lisp/arrays.lisp#L134)
- `(parse-integer s &key (start 0) end (radix 10) junk-allowed)` function, standard, [135](../../../lisp/arrays.lisp#L135)
- `(integer-string n radix)` function, [143](../../../lisp/arrays.lisp#L143)
