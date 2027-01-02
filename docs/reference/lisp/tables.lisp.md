---
title: lisp/tables.lisp
about: Sameness, hash tables and packages, after the standard
kind: reference
package: KERNEL
files: lisp/tables.lisp
---

# lisp/tables.lisp

Written by the system from the source; don't change it here.

Sameness, hash tables and packages, after the standard

- `(equal a b)` function, standard, [5](../../../lisp/tables.lisp#L5)
- `(equalp a b)` function, standard, [8](../../../lisp/tables.lisp#L8)
- `(array-dimensions* a)` function, [13](../../../lisp/tables.lisp#L13)

hash tables: chains from a vector. Numbers, characters, strings and symbols are found by what they are; other objects by their address, so a table with such keys is LOOSE: it's made again
when one's wanted after a GC. SETTLED: all of them are old, so only a GC of everything moves them

- `hash-table` structure, standard, [17](../../../lisp/tables.lisp#L17): with test, hash, same, chains, count, weak, loose, settled, moves, owner
- `(mix n)` function, [18](../../../lisp/tables.lisp#L18)
- `(address-hash x)` function, [19](../../../lisp/tables.lisp#L19)
- `(loose-key-p x)` function, [20](../../../lisp/tables.lisp#L20)
- `(loose-table-key-p x table)` function, [21](../../../lisp/tables.lisp#L21)
- `(eql-hash x)` function, [22](../../../lisp/tables.lisp#L22)
- `(number-hash x)` function, [23](../../../lisp/tables.lisp#L23)
- `(string-hash s)` function, [24](../../../lisp/tables.lisp#L24)
- `(equal-hash x)` function, [26](../../../lisp/tables.lisp#L26)
- `(equalp-hash x)` function, [27](../../../lisp/tables.lisp#L27)
- `(sxhash x)` function, standard, [28](../../../lisp/tables.lisp#L28)
- `(make-hash-table &key (test 'eql) (size 16) rehash-size rehash-threshold weakness)` function, standard, [29](../../../lisp/tables.lisp#L29)
- `(remake-table table)` function, [34](../../../lisp/tables.lisp#L34): with the conses there are: if it allocated, a large table would bring on the next GC, and never be done
- `(table-entry key table)` function, [45](../../../lisp/tables.lisp#L45): and its place in the vector, which holds until something's allocated
- `(find-entry key table)` function, [50](../../../lisp/tables.lisp#L50)

Any thread may use any table: whoever does has it for that moment, for looking as well, as that may make the table again. OWNER is its tenth slot. What's asked of this thread meanwhile waits (word 240 of its block)

- `(with-table (table) &body body)` macro, [55](../../../lisp/tables.lisp#L55): also when the stack's used up in there, or the key's hash is an error
- `(enter-table table)` function, [56](../../../lisp/tables.lisp#L56): rare: 20 microseconds, and again
- `(leave-table table)` function, [64](../../../lisp/tables.lisp#L64)
- `(mixed n)` macro, [65](../../../lisp/tables.lisp#L65): MIX, without a call

An entry of a table by EQ, or by EQL with a key that isn't a number made an object, which comes to the same: it's looked for here, and nothing's called while it has the table. SLOWLY stays true if that couldn't be done; what the
slow way does is the rule for all

- `(with-quick-entry (e slowly key table) &body then)` macro, [68](../../../lisp/tables.lisp#L68)
- `(gethash key table &optional default)` function, standard, [83](../../../lisp/tables.lisp#L83)
- `(gethash-slowly key table default)` function, [86](../../../lisp/tables.lisp#L86)
- `(setf (gethash key table &optional default) value)` function, [87](../../../lisp/tables.lisp#L87)
- `(set-gethash-slowly value key table)` function, [91](../../../lisp/tables.lisp#L91)
- `(grow-table table)` function, [99](../../../lisp/tables.lisp#L99)
- `(remhash key table)` function, standard, [101](../../../lisp/tables.lisp#L101)
- `(remove-entry key table)` function, [102](../../../lisp/tables.lisp#L102)
- `(clrhash table)` function, standard, [110](../../../lisp/tables.lisp#L110)
- `(table-pairs table)` function, [111](../../../lisp/tables.lisp#L111)
- `(maphash f table)` function, standard, [112](../../../lisp/tables.lisp#L112)
- `(hash-table-size table)` function, standard, [113](../../../lisp/tables.lisp#L113)

## Packages. Two tables of symbols by name: those exported, and the rest

- `package` structure, standard, [116](../../../lisp/tables.lisp#L116): with called, others, uses, inside, outside, used-by, shadows
- `(packagep x)` function, standard, [117](../../../lisp/tables.lisp#L117)
- `*packages*` global, [118](../../../lisp/tables.lisp#L118): at first `nil`
- `*package-lock*` global, [119](../../../lisp/tables.lisp#L119): at first `nil`. whoever looks for a symbol, or changes a package, has it
- `*package*` variable, standard, [120](../../../lisp/tables.lisp#L120): at first `nil`
- `(list-all-packages)` function, standard, [121](../../../lisp/tables.lisp#L121)
- `(find-package name)` function, standard, [122](../../../lisp/tables.lisp#L122)
- `(the-package x)` function, [123](../../../lisp/tables.lisp#L123)
- `(make-package name &key nicknames use internal-symbols external-symbols)` function, standard, [124](../../../lisp/tables.lisp#L124)
- `(use-package uses &optional (p *package*))` function, standard, [128](../../../lisp/tables.lisp#L128)
- `(unuse-package uses &optional (p *package*))` function, standard, [129](../../../lisp/tables.lisp#L129)
- `(package-name p)` function, standard, [130](../../../lisp/tables.lisp#L130)
- `(package-nicknames p)` function, standard, [130](../../../lisp/tables.lisp#L130)
- `(package-use-list p)` function, standard, [130](../../../lisp/tables.lisp#L130)
- `(package-used-by-list p)` function, standard, [130](../../../lisp/tables.lisp#L130)
- `(package-shadowing-symbols p)` function, standard, [130](../../../lisp/tables.lisp#L130)
- `(find-symbol name &optional (p *package*))` function, standard, [131](../../../lisp/tables.lisp#L131)
- `(intern name &optional (p *package*))` function, standard, [138](../../../lisp/tables.lisp#L138)
- `(put-symbol s p)` function, [144](../../../lisp/tables.lisp#L144): a new one, into its own
- `(export symbols &optional (p *package*))` function, standard, [147](../../../lisp/tables.lisp#L147)
- `(unexport symbols &optional (p *package*))` function, standard, [148](../../../lisp/tables.lisp#L148)
- `(import symbols &optional (p *package*))` function, standard, [149](../../../lisp/tables.lisp#L149)
- `(shadow names &optional (p *package*))` function, standard, [150](../../../lisp/tables.lisp#L150)
- `(shadowing-import symbols &optional (p *package*))` function, standard, [151](../../../lisp/tables.lisp#L151)
- `(unintern s &optional (p *package*))` function, standard, [152](../../../lisp/tables.lisp#L152)
- `(find-all-symbols name)` function, standard, [153](../../../lisp/tables.lisp#L153)
- `(map-symbols f p)` function, [154](../../../lisp/tables.lisp#L154)
- `(map-external-symbols f p)` function, [155](../../../lisp/tables.lisp#L155)
- `(rename-package p name &optional nicknames)` function, standard, [156](../../../lisp/tables.lisp#L156)
- `(delete-package p)` function, standard, [157](../../../lisp/tables.lisp#L157)
- `(package-as-defined name options)` function, [158](../../../lisp/tables.lisp#L158)
- `*gensym-counter*` global, standard, [163](../../../lisp/tables.lisp#L163): at first `0`
- `(numbered text n)` function, [164](../../../lisp/tables.lisp#L164): TEXT and then N, from 0 up. Macros make these all the time
- `(gensym &optional (x "G"))` function, standard, [170](../../../lisp/tables.lisp#L170)
- `(gentemp &optional (prefix "T") (p *package*))` function, standard, [171](../../../lisp/tables.lisp#L171)
- `(copy-symbol s &optional all)` function, standard, [172](../../../lisp/tables.lisp#L172)
- `*keywords*` global, [173](../../../lisp/tables.lisp#L173): at first `nil`. the package, once there are packages
- `(keywordp x)` function, standard, [174](../../../lisp/tables.lisp#L174)
- `(first-packages)` function, [175](../../../lisp/tables.lisp#L175): as the world starts: a symbol's package word is only its name
