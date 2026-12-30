---
title: lisp/sequences.lisp
about: Sequences: lists and vectors, after the standard.
kind: reference
package: KERNEL
files: lisp/sequences.lisp
---

# lisp/sequences.lisp

Written by the system from the source; don't change it here.

Sequences: lists and vectors, after the standard. What's asked for by a test comes down to a function of the element (TESTER, PICKER in lists.lisp)

- `(not-a-sequence x)` function, [5](../../../lisp/sequences.lisp#L5)
- `(length s)` function, standard, [6](../../../lisp/sequences.lisp#L6)
- `(elt s i)` function, standard, [7](../../../lisp/sequences.lisp#L7)
- `(setf (elt s i) new)` function, [8](../../../lisp/sequences.lisp#L8)
- `(as-list s start end)` function, [9](../../../lisp/sequences.lisp#L9): a new list of them
- `(vector-like s n)` function, [12](../../../lisp/sequences.lisp#L12)
- `(like list s)` function, [13](../../../lisp/sequences.lisp#L13): the same kind of sequence as S
- `(subseq s start &optional end)` function, standard, [15](../../../lisp/sequences.lisp#L15)
- `(setf (subseq s start &optional end) new)` function, [19](../../../lisp/sequences.lisp#L19)
- `(copy-seq s)` function, standard, [20](../../../lisp/sequences.lisp#L20)
- `(reverse s)` function, standard, [21](../../../lisp/sequences.lisp#L21)
- `(nreverse s)` function, standard, [22](../../../lisp/sequences.lisp#L22)
- `(fill s x &key (start 0) end)` function, standard, [23](../../../lisp/sequences.lisp#L23)
- `(replace to from &key (start1 0) end1 (start2 0) end2)` function, standard, [24](../../../lisp/sequences.lisp#L24)
- `(kind-of-sequence type)` function, [30](../../../lisp/sequences.lisp#L30): :LIST, :STRING, or the elements' type of a vector
- `(new-sequence type n)` function, [35](../../../lisp/sequences.lisp#L35)
- `(make-sequence type n &key (initial-element nil came))` function, standard, [36](../../../lisp/sequences.lisp#L36)
- `(list-to list type)` function, [37](../../../lisp/sequences.lisp#L37)
- `(concatenate type &rest sequences)` function, standard, [38](../../../lisp/sequences.lisp#L38)
- `(map-over f sequences use)` function, [43](../../../lisp/sequences.lisp#L43)
- `(map type f &rest sequences)` function, standard, [47](../../../lisp/sequences.lisp#L47)
- `(map-into to f &rest sequences)` function, standard, [48](../../../lisp/sequences.lisp#L48)
- `(some f s &rest more)` function, standard, [49](../../../lisp/sequences.lisp#L49)
- `(every f s &rest more)` function, standard, [50](../../../lisp/sequences.lisp#L50)
- `(notany f &rest l)` function, standard, [53](../../../lisp/sequences.lisp#L53)
- `(notevery f &rest l)` function, standard, [54](../../../lisp/sequences.lisp#L54)
- `(reduce f s &key key from-end (start 0) end (initial-value nil came))` function, standard, [55](../../../lisp/sequences.lisp#L55)

finding

- `(find-where f s start end from-end)` function, [63](../../../lisp/sequences.lisp#L63): the index, and the element
- `(define-finders &rest list)` macro, [69](../../../lisp/sequences.lisp#L69): each in three forms: an item, a predicate, and its opposite. S is the sequence, F the function
- `(find (position position-if position-if-not) () ((start 0) end from-end) (values (find-where f s start end from-end)))` finders, standard, [78](../../../lisp/sequences.lisp#L78)
- `(without f s start end from-end count)` function, [86](../../../lisp/sequences.lisp#L86)
- `(with-new f new s start end from-end count)` function, [92](../../../lisp/sequences.lisp#L92)
- `(remove-duplicates s &key test test-not key (start 0) end from-end)` function, standard, [97](../../../lisp/sequences.lisp#L97)
- `(delete-duplicates s &rest keys)` function, standard, [102](../../../lisp/sequences.lisp#L102)
- `(mismatch a b &key test test-not key (start1 0) end1 (start2 0) end2 from-end)` function, standard, [103](../../../lisp/sequences.lisp#L103)
- `(search a b &key test test-not key (start1 0) end1 (start2 0) end2 from-end)` function, standard, [108](../../../lisp/sequences.lisp#L108)

sorting: merging lists, which keeps the order of equals

- `(merge-lists a b f key)` function, [115](../../../lisp/sequences.lisp#L115)
- `(sort-list l n f key)` function, [120](../../../lisp/sequences.lisp#L120): the first N: cut off from the rest
- `(stable-sort s f &key key)` function, standard, [123](../../../lisp/sequences.lisp#L123)
- `(sort s f &key key)` function, standard, [124](../../../lisp/sequences.lisp#L124)
- `(merge type a b f &key key)` function, standard, [125](../../../lisp/sequences.lisp#L125)
