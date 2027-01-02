---
title: lisp/lists.lisp
about: Lists, after the standard
kind: reference
package: KERNEL
files: lisp/lists.lisp
---

# lisp/lists.lisp

Written by the system from the source; don't change it here.

Lists, after the standard

- `(define-plain &rest definitions)` macro, [6](../../../lisp/lists.lisp#L6)
- `car` plain, standard, [7](../../../lisp/lists.lisp#L7)
- `(define-paths &rest names)` macro, [9](../../../lisp/lists.lisp#L9)
- `caaar` paths, standard, [10](../../../lisp/lists.lisp#L10)
- `(define-path-places &rest names)` macro, [11](../../../lisp/lists.lisp#L11)
- `caaar` path places, standard, [12](../../../lisp/lists.lisp#L12)
- `(define-nths &rest names)` macro, [13](../../../lisp/lists.lisp#L13)
- `fourth` nths, standard, [14](../../../lisp/lists.lisp#L14)
- `(setf (third l) new)` function, [15](../../../lisp/lists.lisp#L15)
- `(nthcdr n l)` function, standard, [16](../../../lisp/lists.lisp#L16)
- `(nth n l)` function, standard, [17](../../../lisp/lists.lisp#L17)
- `(setf (nth n l) new)` function, [18](../../../lisp/lists.lisp#L18)
- `(last l &optional (n 1))` function, standard, [19](../../../lisp/lists.lisp#L19)
- `(list-length l)` function, standard, [20](../../../lisp/lists.lisp#L20)
- `(append-2 a b)` function, [21](../../../lisp/lists.lisp#L21)
- `(append &rest lists)` function, standard, [22](../../../lisp/lists.lisp#L22)
- `(nconc &rest lists)` function, standard, [25](../../../lisp/lists.lisp#L25)
- `(revappend l tail)` function, standard, [28](../../../lisp/lists.lisp#L28)
- `(nreconc l tail)` function, standard, [29](../../../lisp/lists.lisp#L29)
- `(copy-list l)` function, standard, [30](../../../lisp/lists.lisp#L30)
- `(copy-tree x)` function, standard, [31](../../../lisp/lists.lisp#L31)
- `(copy-alist l)` function, standard, [32](../../../lisp/lists.lisp#L32)
- `(make-list n &key initial-element)` function, standard, [33](../../../lisp/lists.lisp#L33)
- `(butlast l &optional (n 1))` function, standard, [34](../../../lisp/lists.lisp#L34)
- `(nbutlast l &optional (n 1))` function, standard, [35](../../../lisp/lists.lisp#L35)
- `(length-of-conses l)` function, [36](../../../lisp/lists.lisp#L36)
- `(ldiff l tail)` function, standard, [37](../../../lisp/lists.lisp#L37)
- `(tailp x l)` function, standard, [38](../../../lisp/lists.lisp#L38)
- `(acons key value l)` function, standard, [39](../../../lisp/lists.lisp#L39)
- `(pairlis keys values &optional l)` function, standard, [40](../../../lisp/lists.lisp#L40)

## A test of an item against an element. TESTER gives a function of the element, from the keywords; the usual ones are quick

- `(tester item test test-not key)` function, [43](../../../lisp/lists.lisp#L43)
- `(picker predicate key)` function, [49](../../../lisp/lists.lisp#L49)
- `(opposite f)` function, [50](../../../lisp/lists.lisp#L50)
- `(member-eq x l)` function, [51](../../../lisp/lists.lisp#L51)
- `(member-eql x l)` function, [52](../../../lisp/lists.lisp#L52)
- `(assoc-eq x l)` function, [53](../../../lisp/lists.lisp#L53)
- `(assoc-eql x l)` function, [54](../../../lisp/lists.lisp#L54)
- `(member-of f l)` function, [55](../../../lisp/lists.lisp#L55)
- `(member x l &key test test-not key)` function, standard, [56](../../../lisp/lists.lisp#L56)
- `(member-if f l &key key)` function, standard, [57](../../../lisp/lists.lisp#L57)
- `(member-if-not f l &key key)` function, standard, [58](../../../lisp/lists.lisp#L58)
- `(assoc-by f l part)` function, [59](../../../lisp/lists.lisp#L59)
- `(assoc x l &key test test-not key)` function, standard, [60](../../../lisp/lists.lisp#L60)
- `(assoc-if f l &key key)` function, standard, [61](../../../lisp/lists.lisp#L61)
- `(assoc-if-not f l &key key)` function, standard, [62](../../../lisp/lists.lisp#L62)
- `(rassoc x l &key test test-not key)` function, standard, [63](../../../lisp/lists.lisp#L63)
- `(rassoc-if f l &key key)` function, standard, [64](../../../lisp/lists.lisp#L64)
- `(adjoin x l &key test test-not key)` function, standard, [65](../../../lisp/lists.lisp#L65)
- `(define-set-function name also (item rest there) &body body)` macro, [66](../../../lisp/lists.lisp#L66): for each of A's: is it in B?
- `intersection` set function, standard, [71](../../../lisp/lists.lisp#L71)
- `set-difference` set function, standard, [72](../../../lisp/lists.lisp#L72)
- `(union a b &key test test-not key)` function, standard, [73](../../../lisp/lists.lisp#L73)
- `(nunion a b &key test test-not key)` function, standard, [74](../../../lisp/lists.lisp#L74)
- `(set-exclusive-or a b &key test test-not key)` function, standard, [75](../../../lisp/lists.lisp#L75)
- `(subsetp a b &key test test-not key)` function, standard, [76](../../../lisp/lists.lisp#L76)
- `(subst new old tree &key test test-not key)` function, standard, [77](../../../lisp/lists.lisp#L77)
- `(subst-if new f tree &key key)` function, standard, [78](../../../lisp/lists.lisp#L78)
- `(subst-of new f x)` function, [79](../../../lisp/lists.lisp#L79)
- `(nsubst new old tree &key test test-not key)` function, standard, [80](../../../lisp/lists.lisp#L80)
- `(subst-if-not new f tree &key key)` function, standard, [81](../../../lisp/lists.lisp#L81)
- `(nsubst-if new f tree &key key)` function, standard, [81](../../../lisp/lists.lisp#L81)
- `(nsubst-if-not new f tree &key key)` function, standard, [81](../../../lisp/lists.lisp#L81)
- `(nset-exclusive-or a b &rest more)` function, standard, [82](../../../lisp/lists.lisp#L82)
- `(nsublis alist tree &rest more)` function, standard, [82](../../../lisp/lists.lisp#L82)
- `(rassoc-if-not f l &key key)` function, standard, [82](../../../lisp/lists.lisp#L82)
- `(sublis alist tree &key test test-not key)` function, standard, [83](../../../lisp/lists.lisp#L83)
- `(tree-equal a b &key (test #'eql))` function, standard, [85](../../../lisp/lists.lisp#L85)
- `(getf l key &optional default)` function, standard, [86](../../../lisp/lists.lisp#L86)
- `(getf place key &optional (default nil default-p) &environment e)` setf expander, standard, [87](../../../lisp/lists.lisp#L87)
- `(define-byte-place &rest list)` macro, [91](../../../lisp/lists.lisp#L91): (accessor what puts it into the number)
- `(ldb mask-field deposit-field)` byte place, standard, [97](../../../lisp/lists.lisp#L97)
- `(apply f &rest arguments)` setf expander, standard, [98](../../../lisp/lists.lisp#L98): of #'name only: what sets it takes the new value first
- `(with-key l key value)` function, [101](../../../lisp/lists.lisp#L101)
- `(without-key l key)` function, [102](../../../lisp/lists.lisp#L102): and whether it was there
- `(remprop s key)` function, standard, [104](../../../lisp/lists.lisp#L104)
- `(get-properties l keys)` function, standard, [105](../../../lisp/lists.lisp#L105)

a function's keywords: what Ebony's code calls. The value, and the rest of the list from it, or NIL

- `(find-key key l)` function, [108](../../../lisp/lists.lisp#L108)
- `(check-any-keys l)` function, [109](../../../lisp/lists.lisp#L109)
- `(check-keys keys given)` function, [110](../../../lisp/lists.lisp#L110)
- `lambda-list-keywords` constant, standard, [114](../../../lisp/lists.lisp#L114)

mapping

- `(mapcar f l &rest more)` function, standard, [116](../../../lisp/lists.lisp#L116)
- `(map-heads f lists use)` function, [121](../../../lisp/lists.lisp#L121)
- `(map-tails f lists use)` function, [122](../../../lisp/lists.lisp#L122)
- `(mapc f l &rest more)` function, standard, [123](../../../lisp/lists.lisp#L123)
- `(mapcan f l &rest more)` function, standard, [124](../../../lisp/lists.lisp#L124)
- `(maplist f &rest lists)` function, standard, [125](../../../lisp/lists.lisp#L125)
- `(mapl f &rest lists)` function, standard, [126](../../../lisp/lists.lisp#L126)
- `(mapcon f &rest lists)` function, standard, [127](../../../lisp/lists.lisp#L127)
- `(identity x)` function, standard, [128](../../../lisp/lists.lisp#L128)
- `(complement f)` function, standard, [129](../../../lisp/lists.lisp#L129)
- `(constantly x)` function, standard, [130](../../../lisp/lists.lisp#L130)
- `(apply f &rest l)` function, standard, [131](../../../lisp/lists.lisp#L131)
- `(funcall f &rest l)` function, standard, [132](../../../lisp/lists.lisp#L132)
- `(values &rest l)` function, standard, [133](../../../lisp/lists.lisp#L133)
- `call-arguments-limit` constant, standard, [134](../../../lisp/lists.lisp#L134): at first `4000`
- `lambda-parameters-limit` constant, standard, [134](../../../lisp/lists.lisp#L134): at first `4000`
- `multiple-values-limit` constant, standard, [134](../../../lisp/lists.lisp#L134): at first `4000`
