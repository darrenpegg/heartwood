---
title: tools/editor/lisp.lisp
about: What the editor knows of Lisp: what's a comment or a string, which parenthesis belongs to which, where forms and definitions begin and end, how far a line is to be indented.
kind: reference
package: EDITOR
files: tools/editor/lisp.lisp
---

# tools/editor/lisp.lisp

Written by the system from the source; don't change it here.

What the editor knows of Lisp: what's a comment or a string, which parenthesis belongs to which, where forms and definitions begin and end, how far a line is to be indented. From the reader's rules in the standard (chapter 2)

## Each character's kind: 0 code, 1 a comment's, 2 a string's, 3 quoted by \\ or #\\, which are of it too. A line begins in code, 0; in a string, -1; or in so many comments of the #\| kind

- `(look-over string state kinds)` function, [6](../../../../tools/editor/lisp.lisp#L6): KINDS: what's to be filled, or NIL. Gives how the next line begins
- `(state-at x n)` function, [16](../../../../tools/editor/lisp.lisp#L16): how line N begins
- `(line-kinds x n)` function, [21](../../../../tools/editor/lisp.lisp#L21)

## Parentheses. \*KINDS\*: the line looked at last, as those near each other are asked for one after another

- `(in-line (x p string kinds) &body body)` macro, [24](../../../../tools/editor/lisp.lisp#L24)
- `(code-char-at x p)` function, [25](../../../../tools/editor/lisp.lisp#L25)
- `(closing x p &optional limit)` function, [26](../../../../tools/editor/lisp.lisp#L26): where the one that closes the ( at P is; NIL: nowhere, or beyond the line LIMIT
- `(opening x p &optional (limit 0))` function, [30](../../../../tools/editor/lisp.lisp#L30): where the one that's closed at P is
- `(open-around x p &optional (limit 0))` function, [34](../../../../tools/editor/lisp.lisp#L34): the ( that P is within; NIL: none

## Forms

- `(blank-p c)` function, [40](../../../../tools/editor/lisp.lisp#L40)
- `(past-blanks x p)` function, [41](../../../../tools/editor/lisp.lisp#L41): and comments; NIL: there's nothing more
- `(forward-form x p)` function, [44](../../../../tools/editor/lisp.lisp#L44): where the one after P ends; NIL: there's none
- `(string-end x p)` function, [52](../../../../tools/editor/lisp.lisp#L52): of the one that begins there
- `(backward-form x p)` function, [55](../../../../tools/editor/lisp.lisp#L55): where the one before P begins
- `(begins-definition-p x n)` function, [59](../../../../tools/editor/lisp.lisp#L59): a parenthesis at the margin
- `(form-start-near x p)` function, [60](../../../../tools/editor/lisp.lisp#L60)
- `(form-around x p)` function, [61](../../../../tools/editor/lisp.lisp#L61): where the definition P is in begins and ends, or the one it's just after on its line; or the next, if it's between two
- `(opening-of-last x end)` function, [69](../../../../tools/editor/lisp.lisp#L69)

## What's written there

- `(token-at x p)` function, [72](../../../../tools/editor/lisp.lisp#L72): the name P is in, or just after
- `(part-text x from to)` function, [75](../../../../tools/editor/lisp.lisp#L75)
- `(defined-by x p)` function, [76](../../../../tools/editor/lisp.lisp#L76): the name the definition that begins at P gives something, as it's written; NIL, it's none
- `(package-at x p)` function, [80](../../../../tools/editor/lisp.lisp#L80): as the last IN-PACKAGE before it says; NIL: none does, or there's no such package

## How far in a line is to be

- `*bodies*` variable, [85](../../../../tools/editor/lisp.lisp#L85): what comes before a body; that is two in
- `(body-after name)` function, [86](../../../../tools/editor/lisp.lisp#L86): how many forms come before its body; NIL: it has none
- `(column-of string index)` function, [89](../../../../tools/editor/lisp.lisp#L89): where it's shown, tabs being every eight
- `(index-at string column)` function, [91](../../../../tools/editor/lisp.lisp#L91): the character that's there, or the end
- `(indentation-of x n)` function, [93](../../../../tools/editor/lisp.lisp#L93): in columns; NIL: it's in a string or a comment, and stays as it is
- `(quoted-p x open)` function, [102](../../../../tools/editor/lisp.lisp#L102): it's data, not a call
- `(indent-line x n)` function, [103](../../../../tools/editor/lisp.lisp#L103): gives how many characters more it has now
