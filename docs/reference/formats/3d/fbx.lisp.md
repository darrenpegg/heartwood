---
title: formats/3d/fbx.lisp
about: FBX files, binary ones of version 7.0 on, from what's publicly known of how they're put together
kind: reference
package: FORMATS
files: formats/3d/fbx.lisp
---

# formats/3d/fbx.lisp

Written by the system from the source; don't change it here.

FBX files, binary ones of version 7.0 on, from what's publicly known of how they're put together

- `(fbx-string bytes from to)` function, [7](../../../../formats/3d/fbx.lisp#L7)
- `(fbx-property bytes i end)` function, [8](../../../../formats/3d/fbx.lisp#L8): the property, and where the next is
- `(fbx-record bytes i end wide)` function, [22](../../../../formats/3d/fbx.lisp#L22): the record at I, or NIL if that's the mark at a list's end; and where the next is
- `(fbx-tree bytes n)` function, [33](../../../../formats/3d/fbx.lisp#L33)
- `(fbx-in record &rest names)` function, [40](../../../../formats/3d/fbx.lisp#L40)
- `(fbx-value record &rest names)` function, [41](../../../../formats/3d/fbx.lisp#L41)
- `(fbx-numbers bytes property)` function, [42](../../../../formats/3d/fbx.lisp#L42): an array's
- `(fbx-setting record name &optional default)` function, [53](../../../../formats/3d/fbx.lisp#L53): a value among its Properties70: a number, a string, or three numbers as a list
- `(fbx-place model)` function, [57](../../../../formats/3d/fbx.lisp#L57): a model's own space to its parent's

A mesh

- `(fbx-layer bytes geometry name values index corners)` function, [67](../../../../formats/3d/fbx.lisp#L67): what's given for corner C of face F: a function that finds its place in the values

has the file one normal at each point, however sharp it is there? Then it's meant to be smooth all over. What else its normals say isn't kept

- `(fbx-smooth bytes geometry corners np)` function, [78](../../../../formats/3d/fbx.lisp#L78)
- `(fbx-mesh bytes geometry)` function, [89](../../../../formats/3d/fbx.lisp#L89): a model (model.lisp), and which of its materials each face is, a number

The file

- `(fbx-name string)` function, [108](../../../../formats/3d/fbx.lisp#L108): "name", two marks, its class

A list of (name model materials matrix) and the materials' (name r g b picture); and how many meshes a skeleton moves

- `(parse-fbx bytes n)` function, exported, [111](../../../../formats/3d/fbx.lisp#L111)
