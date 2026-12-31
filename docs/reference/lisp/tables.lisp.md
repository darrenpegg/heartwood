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
- `(equal-hash x)` function, [25](../../../lisp/tables.lisp#L25)
- `(equalp-hash x)` function, [26](../../../lisp/tables.lisp#L26)
- `(sxhash x)` function, standard, [27](../../../lisp/tables.lisp#L27)
- `(make-hash-table &key (test 'eql) (size 16) rehash-size rehash-threshold weakness)` function, standard, [28](../../../lisp/tables.lisp#L28)
- `(remake-table table)` function, [33](../../../lisp/tables.lisp#L33): with the conses there are: if it allocated, a large table would bring on the next GC, and never be done
- `(table-entry key table)` function, [44](../../../lisp/tables.lisp#L44): and its place in the vector, which holds until something's allocated
- `(find-entry key table)` function, [49](../../../lisp/tables.lisp#L49)

Any thread may use any table: whoever does has it for that moment, for looking as well, as that may make the table again. OWNER is its tenth slot. What's asked of this thread meanwhile waits (word 240 of its block)

- `(with-table (table) &body body)` macro, [54](../../../lisp/tables.lisp#L54)
- `(enter-table table)` function, [55](../../../lisp/tables.lisp#L55): rare: 20 microseconds, and again
- `(leave-table table)` function, [63](../../../lisp/tables.lisp#L63)
- `(gethash key table &optional default)` function, standard, [64](../../../lisp/tables.lisp#L64)
- `(setf (gethash key table &optional default) value)` function, [65](../../../lisp/tables.lisp#L65)
- `(grow-table table)` function, [75](../../../lisp/tables.lisp#L75)
- `(remhash key table)` function, standard, [77](../../../lisp/tables.lisp#L77)
- `(remove-entry key table)` function, [78](../../../lisp/tables.lisp#L78)
- `(clrhash table)` function, standard, [86](../../../lisp/tables.lisp#L86)
- `(table-pairs table)` function, [87](../../../lisp/tables.lisp#L87)
- `(maphash f table)` function, standard, [88](../../../lisp/tables.lisp#L88)
- `(hash-table-size table)` function, standard, [89](../../../lisp/tables.lisp#L89)

## Packages. Two tables of symbols by name: those exported, and the rest

- `package` structure, standard, [92](../../../lisp/tables.lisp#L92): with called, others, uses, inside, outside, used-by, shadows
- `(packagep x)` function, standard, [93](../../../lisp/tables.lisp#L93)
- `*packages*` global, [94](../../../lisp/tables.lisp#L94): at first `nil`
- `*package-lock*` global, [95](../../../lisp/tables.lisp#L95): at first `nil`. whoever looks for a symbol, or changes a package, has it
- `*package*` variable, standard, [96](../../../lisp/tables.lisp#L96): at first `nil`
- `(list-all-packages)` function, standard, [97](../../../lisp/tables.lisp#L97)
- `(find-package name)` function, standard, [98](../../../lisp/tables.lisp#L98)
- `(the-package x)` function, [99](../../../lisp/tables.lisp#L99)
- `(make-package name &key nicknames use internal-symbols external-symbols)` function, standard, [100](../../../lisp/tables.lisp#L100)
- `(use-package uses &optional (p *package*))` function, standard, [104](../../../lisp/tables.lisp#L104)
- `(unuse-package uses &optional (p *package*))` function, standard, [105](../../../lisp/tables.lisp#L105)
- `(package-name p)` function, standard, [106](../../../lisp/tables.lisp#L106)
- `(package-nicknames p)` function, standard, [106](../../../lisp/tables.lisp#L106)
- `(package-use-list p)` function, standard, [106](../../../lisp/tables.lisp#L106)
- `(package-used-by-list p)` function, standard, [106](../../../lisp/tables.lisp#L106)
- `(package-shadowing-symbols p)` function, standard, [106](../../../lisp/tables.lisp#L106)
- `(find-symbol name &optional (p *package*))` function, standard, [107](../../../lisp/tables.lisp#L107)
- `(intern name &optional (p *package*))` function, standard, [114](../../../lisp/tables.lisp#L114)
- `(put-symbol s p)` function, [120](../../../lisp/tables.lisp#L120): a new one, into its own
- `(export symbols &optional (p *package*))` function, standard, [123](../../../lisp/tables.lisp#L123)
- `(unexport symbols &optional (p *package*))` function, standard, [124](../../../lisp/tables.lisp#L124)
- `(import symbols &optional (p *package*))` function, standard, [125](../../../lisp/tables.lisp#L125)
- `(shadow names &optional (p *package*))` function, standard, [126](../../../lisp/tables.lisp#L126)
- `(shadowing-import symbols &optional (p *package*))` function, standard, [127](../../../lisp/tables.lisp#L127)
- `(unintern s &optional (p *package*))` function, standard, [128](../../../lisp/tables.lisp#L128)
- `(find-all-symbols name)` function, standard, [129](../../../lisp/tables.lisp#L129)
- `(map-symbols f p)` function, [130](../../../lisp/tables.lisp#L130)
- `(map-external-symbols f p)` function, [131](../../../lisp/tables.lisp#L131)
- `(rename-package p name &optional nicknames)` function, standard, [132](../../../lisp/tables.lisp#L132)
- `(delete-package p)` function, standard, [133](../../../lisp/tables.lisp#L133)
- `(package-as-defined name options)` function, [134](../../../lisp/tables.lisp#L134)
- `*gensym-counter*` global, standard, [139](../../../lisp/tables.lisp#L139): at first `0`
- `(numbered text n)` function, [140](../../../lisp/tables.lisp#L140): TEXT and then N, from 0 up. Macros make these all the time
- `(gensym &optional (x "G"))` function, standard, [146](../../../lisp/tables.lisp#L146)
- `(gentemp &optional (prefix "T") (p *package*))` function, standard, [147](../../../lisp/tables.lisp#L147)
- `(copy-symbol s &optional all)` function, standard, [148](../../../lisp/tables.lisp#L148)
- `*keywords*` global, [149](../../../lisp/tables.lisp#L149): at first `nil`. the package, once there are packages
- `(keywordp x)` function, standard, [150](../../../lisp/tables.lisp#L150)
- `(first-packages)` function, [151](../../../lisp/tables.lisp#L151): as the world starts: a symbol's package word is only its name
