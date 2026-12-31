---
title: formats/text/domains.lisp
about: The names of machines with letters of any language: Bücher.example is xn--bcher-kva.example to the network.
kind: reference
package: UNICODE
files: formats/text/domains.lisp
---

# formats/text/domains.lisp

Written by the system from the source; don't change it here.

The names of machines with letters of any language: Bücher.example is xn--bcher-kva.example to the network. Written from Unicode Technical Standard 46, and RFC 3492 (punycode), 5892 (joiners) and 5893 (right to left). Ours.

- `(letter-table)` function, [5](../../../../formats/text/domains.lisp#L5)
- `(ascii-p s)` function, [6](../../../../formats/text/domains.lisp#L6)

Punycode

- `(adapt delta many first)` function, [9](../../../../formats/text/domains.lisp#L9)
- `(limit k bias)` function, [10](../../../../formats/text/domains.lisp#L10)
- `(punycode s)` function, exported, [11](../../../../formats/text/domains.lisp#L11)
- `(from-punycode s)` function, exported, [23](../../../../formats/text/domains.lisp#L23): S: ASCII. NIL if it's wrong. A label is short, but what comes from the network needn't be: past 2000 it's refused

What's allowed

- `(directions s)` function, [38](../../../../formats/text/domains.lisp#L38)
- `(leftwards-p s)` function, [39](../../../../formats/text/domains.lisp#L39)
- `(sides-right-p s)` function, [40](../../../../formats/text/domains.lisp#L40): RFC 5893's six conditions
- `(joiners-right-p s)` function, [44](../../../../formats/text/domains.lisp#L44): RFC 5892, A.1 and A.2: the marks that join or don't, only where they mean something
- `(label-right-p s from-code)` function, [48](../../../../formats/text/domains.lisp#L48)
- `(labels-of s)` function, [50](../../../../formats/text/domains.lisp#L50)
- `(processed s)` function, [51](../../../../formats/text/domains.lisp#L51): its labels, with all letters; and whether all's right
- `(with-dots l)` function, [57](../../../../formats/text/domains.lisp#L57)
- `(domain-to-ascii s)` function, exported, [58](../../../../formats/text/domains.lisp#L58)
- `(domain-to-letters s)` function, exported, [59](../../../../formats/text/domains.lisp#L59)
