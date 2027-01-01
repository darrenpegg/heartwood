---
title: formats/text/xml.lisp
about: XML to a tree: elements with their names, spaces, attributes and what's in them.
kind: reference
package: FORMATS
files: formats/text/xml.lisp
---

# formats/text/xml.lisp

Written by the system from the source; don't change it here.

XML to a tree: elements with their names, spaces, attributes and what's in them. Nothing's fetched, no file is opened, and there are limits everywhere. Written from the W3C's XML 1.0 (fifth edition) and Namespaces in XML 1.0. Ours

- `xml` structure, exported, [5](../../../../formats/text/xml.lisp#L5): with name, space, attributes, children, parent. NAME without its prefix. SPACE: the namespace's address, or NIL. ATTRIBUTES: ((name . text) ...), XLink's with xlink: and XML's own with xml: before them, whatever the file calls them. CHILDREN: elements and strings
- `*deepest-xml*` variable, [7](../../../../formats/text/xml.lisp#L7): at first `1000`
- `*most-entity-text*` variable, [7](../../../../formats/text/xml.lisp#L7): at first `4000000`
- `(xml-attribute x name)` function, exported, [8](../../../../formats/text/xml.lisp#L8)
- `(bad-xml text &rest l)` function, [9](../../../../formats/text/xml.lisp#L9)
- `(text-of-octets v)` function, [11](../../../../formats/text/xml.lisp#L11): by its first bytes, or what its declaration says, or UTF-8
- `(xml-space-p c)` function, [27](../../../../formats/text/xml.lisp#L27)
- `(name-letter-p c)` function, [28](../../../../formats/text/xml.lisp#L28)
- `(read-xml from)` function, exported, [29](../../../../formats/text/xml.lisp#L29): octets, or a string: its root element
