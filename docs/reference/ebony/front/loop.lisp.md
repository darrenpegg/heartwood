---
title: ebony/front/loop.lisp
about: LOOP with words, written from its description in the standard (6.1): the clauses are gathered in lists, then put together as a DO is
kind: reference
package: EBONY
files: ebony/front/loop.lisp
---

# ebony/front/loop.lisp

Written by the system from the source; don't change it here.

LOOP with words, written from its description in the standard (6.1): the clauses are gathered in lists, then put together as a DO is

- `*loop*` variable, [5](../../../../ebony/front/loop.lisp#L5): what's left of the form
- `loop-parts` structure, [6](../../../../ebony/front/loop.lisp#L6): with name, bindings, start, before, body, after, end, finally, result, collected, every

BINDINGS: lists for LET\*, one for each clause. BEFORE: at the top of each turn. AFTER: at its end. COLLECTED: (name kind variable tail)

- `(word-p x &rest names)` function, [8](../../../../ebony/front/loop.lisp#L8)
- `(next-word-p &rest names)` function, [9](../../../../ebony/front/loop.lisp#L9)
- `(take-word &rest names)` function, [10](../../../../ebony/front/loop.lisp#L10)
- `(loop-forms)` function, [11](../../../../ebony/front/loop.lisp#L11)
- `(loop-type)` function, [12](../../../../ebony/front/loop.lisp#L12)
- `(names-in pattern)` function, [13](../../../../ebony/front/loop.lisp#L13)
- `(take-apart pattern form)` function, [14](../../../../ebony/front/loop.lisp#L14): forms that set a pattern's names from FORM
- `(loop-words forms)` function, [17](../../../../ebony/front/loop.lisp#L17)
- `(loop-clause l end)` function, [25](../../../../ebony/front/loop.lisp#L25)
- `(loop-action l)` function, [36](../../../../ebony/front/loop.lisp#L36): what may also come after IF: a list of forms
- `(loop-actions l it)` function, [52](../../../../ebony/front/loop.lisp#L52)
- `(loop-collection l kind)` function, [53](../../../../ebony/front/loop.lisp#L53): where it's gathered: INTO a name, or as the LOOP's value
- `(loop-for l end)` function, [57](../../../../ebony/front/loop.lisp#L57)
