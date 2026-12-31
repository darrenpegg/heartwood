---
title: JSON
about: Reading and writing JSON, for any program - parse a text or a file, take values out of it, make objects, write them.
kind: part
order: 47
package: JSON
files: system/json.lisp
tests: tests/json.lisp
needs: lisp.md
see: settings.md, chat.md
---

# JSON

The library is the package `JSON`; all that's here is exported from it. The models, the chat and the translator use it.

| JSON | Lisp |
|---|---|
| object | `(:dict (name . value) ...)`, in the order it was written in |
| array | a vector |
| string | a string |
| number | an integer, or a double float if it has a point or an exponent |
| `true`, `false`, `null` | `t`, `nil`, `:null` |

So `{}`, `[]`, `false` and `null` are four different things, and what's read and written again is the same.

## Reading

```lisp
(let ((x (json:parse-json "{\"name\": \"Oak\", \"rings\": [3, 5.5], \"cut\": false}")))
  (list (json:json-value x "name")
        (json:json-value x "rings" 1)
        (multiple-value-list (json:json-value x "cut"))
        (multiple-value-list (json:json-value x "age"))))
```

- `(json:json-value x "a" 0 "b")` follows a path: names in objects, places in arrays from 0. It gives `nil` if there's nothing, and a second value that says whether there was.
- `(json:json-entries object)` gives `(name . value)` for each; `(json:json-object-p x)` says whether it's an object.
- `(json:read-json-file file)` reads a whole file.

A program that needs something else from the reader says so:

```lisp
(json:parse-json "{\"price\": 1.10, \"sold\": false}" :number #'identity :false :no)   ; (:dict ("price" . "1.10") ("sold" . :no))
```

| | |
|---|---|
| `:number` | a function that's given a number's text, such as `1.10`, and gives what it is: for all its digits, where a double would lose some |
| `:array`, `:object` | functions that are given the list of values, or of `(name . value)`, and give the array or object |
| `:true`, `:false`, `:null` | what those become |
| `:escaped` | a function that every string with a `\` in it goes through |
| `:half` | the letter to have in place of half a pair of `\u` escapes, which is wrong otherwise |
| `:deepest` | how many levels deep it may be, 100 if it isn't said |

What isn't JSON is a `json:json-error`, which knows where:

```lisp
(handler-case (json:parse-json "[1, 2")
  (json:json-error (c) (list (json:json-error-line c) (json:json-error-column c) (princ-to-string c))))
```

## Writing

```lisp
(let ((x (json:json-object "name" "Oak" "rings" (vector 3 5.5d0) "cut" nil)))
  (format t "~A~%~A~%" (json:json-text x) (json:json-text x :indent 2)))
```

- `(json:write-json-string x stream)` writes only a string, for programs that write the rest themselves.
- `(json:write-json x stream)` writes to a stream, `(json:write-json-file x file)` to a file. All take `:indent`.
- A list that isn't an object, a symbol, or a name that isn't a string is an error: use a vector for an array.

## Limits

- Values may be 100 levels deep, or as deep as `:deepest` says. A name that's there twice is kept twice, and `json-value` gives the first.
- A text is read as a whole, not piece by piece from a stream.
