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

Parts of vectors, several elements at a time. DATA-AND-PLACE: the simple vector that V's elements are in, and where in it the Ith is

- `(data-and-place v i)` function, [16](../../../lisp/sequences.lisp#L16)
- `(in-reach-p v from n)` function, [17](../../../lisp/sequences.lisp#L17)
- `(element-shift k)` function, [18](../../../lisp/sequences.lisp#L18): an element's bytes, as a shift; NIL: they're objects, or bits
- `(copy-bytes to a from b n)` function, [19](../../../lisp/sequences.lisp#L19): from B on in one simple vector to A on in another, or in the same one
- `(copy-elements to a from b n)` function, [26](../../../lisp/sequences.lisp#L26): of any vectors: that they reach so far is known
- `(subseq s start &optional end)` function, standard, [36](../../../lisp/sequences.lisp#L36)
- `(setf (subseq s start &optional end) new)` function, [40](../../../lisp/sequences.lisp#L40)
- `(copy-seq s)` function, standard, [41](../../../lisp/sequences.lisp#L41)
- `(reverse s)` function, standard, [42](../../../lisp/sequences.lisp#L42)
- `(nreverse s)` function, standard, [43](../../../lisp/sequences.lisp#L43)
- `(fill s x &key (start 0) end)` function, standard, [44](../../../lisp/sequences.lisp#L44)
- `(fill-elements s at n x)` function, [45](../../../lisp/sequences.lisp#L45)
- `(replace to from &key (start1 0) end1 (start2 0) end2)` function, standard, [55](../../../lisp/sequences.lisp#L55)
- `(kind-of-sequence type)` function, [62](../../../lisp/sequences.lisp#L62): :LIST, :STRING, or the elements' type of a vector
- `(new-sequence type n)` function, [67](../../../lisp/sequences.lisp#L67)
- `(make-sequence type n &key (initial-element nil came))` function, standard, [68](../../../lisp/sequences.lisp#L68)
- `(list-to list type)` function, [69](../../../lisp/sequences.lisp#L69)
- `(concatenate type &rest sequences)` function, standard, [70](../../../lisp/sequences.lisp#L70)
- `(map-over f sequences use)` function, [75](../../../lisp/sequences.lisp#L75)
- `(map type f &rest sequences)` function, standard, [79](../../../lisp/sequences.lisp#L79)
- `(map-into to f &rest sequences)` function, standard, [80](../../../lisp/sequences.lisp#L80)
- `(some f s &rest more)` function, standard, [81](../../../lisp/sequences.lisp#L81)
- `(every f s &rest more)` function, standard, [84](../../../lisp/sequences.lisp#L84)
- `(notany f &rest l)` function, standard, [87](../../../lisp/sequences.lisp#L87)
- `(notevery f &rest l)` function, standard, [88](../../../lisp/sequences.lisp#L88)
- `(reduce f s &key key from-end (start 0) end (initial-value nil came))` function, standard, [89](../../../lisp/sequences.lisp#L89)

finding

- `(find-where f s start end from-end)` function, [97](../../../lisp/sequences.lisp#L97): the index, and the element
- `(define-finders &rest list)` macro, [103](../../../lisp/sequences.lisp#L103): each in three forms: an item, a predicate, and its opposite. S is the sequence, F the function
- `(find (position position-if position-if-not) () ((start 0) end from-end) (values (find-where f s start end from-end)))` finders, standard, [112](../../../lisp/sequences.lisp#L112)
- `(without f s start end from-end count)` function, [120](../../../lisp/sequences.lisp#L120)
- `(with-new f new s start end from-end count)` function, [126](../../../lisp/sequences.lisp#L126)
- `(remove-duplicates s &key test test-not key (start 0) end from-end)` function, standard, [131](../../../lisp/sequences.lisp#L131)
- `(delete-duplicates s &rest keys)` function, standard, [136](../../../lisp/sequences.lisp#L136)
- `(mismatch a b &key test test-not key (start1 0) end1 (start2 0) end2 from-end)` function, standard, [137](../../../lisp/sequences.lisp#L137)
- `(search a b &key test test-not key (start1 0) end1 (start2 0) end2 from-end)` function, standard, [142](../../../lisp/sequences.lisp#L142)

sorting: merging lists, which keeps the order of equals

- `(merge-lists a b f key)` function, [149](../../../lisp/sequences.lisp#L149)
- `(sort-list l n f key)` function, [154](../../../lisp/sequences.lisp#L154): the first N: cut off from the rest
- `(stable-sort s f &key key)` function, standard, [157](../../../lisp/sequences.lisp#L157)
- `(sort s f &key key)` function, standard, [158](../../../lisp/sequences.lisp#L158)
- `(merge type a b f &key key)` function, standard, [159](../../../lisp/sequences.lisp#L159)
