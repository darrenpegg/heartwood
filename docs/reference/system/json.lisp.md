---
title: system/json.lisp
about: JSON, read and written: for every program here.
kind: reference
package: JSON
files: system/json.lisp
---

# system/json.lisp

Written by the system from the source; don't change it here.

JSON, read and written: for every program here. Written from RFC 8259. Ours.
An object is (:DICT (name . value) ...), in the order it's written in; an array a vector; a text a string; a number an integer, or a double float if it has a point or an exponent; true, false and null are T, NIL and :NULL. So what's read and written again is the same

- `(json-error error)` condition, exported, [7](../../../system/json.lisp#L7)
- `(json-error-line c)` function, exported, [9](../../../system/json.lisp#L9): from 1
- `(json-error-column c)` function, exported, [10](../../../system/json.lisp#L10)

## Objects

- `(json-object &rest names-and-values)` function, exported, [13](../../../system/json.lisp#L13)
- `(json-object-p x)` function, exported, [14](../../../system/json.lisp#L14)
- `(json-entries object)` function, exported, [15](../../../system/json.lisp#L15): (name . value) for each
- `(json-value x &rest path)` function, exported, [16](../../../system/json.lisp#L16): what's called so in what's called so ...; a number counts in an array, from 0. NIL if it isn't there, and as the second value whether it is

## Reading. Anything that isn't JSON is a JSON-ERROR

- `(parse-json text &key number (true t) (false nil) (null :null) array object escaped half (deepest 100))` function, exported, [21](../../../system/json.lisp#L21)
- `(read-json-file name)` function, exported, [77](../../../system/json.lisp#L77)

## Writing

- `(write-json-string x stream)` function, exported, [80](../../../system/json.lisp#L80): with the marks around it. What needs no \\ goes as it is, many letters at once
- `(write-json x stream &key indent (deep 0))` function, exported, [90](../../../system/json.lisp#L90): INDENT: how many blanks further in each level is, on lines of its own; NIL: all on one line
- `(json-text x &key indent)` function, exported, [98](../../../system/json.lisp#L98)
- `(write-json-file x name &key indent)` function, exported, [99](../../../system/json.lisp#L99)
