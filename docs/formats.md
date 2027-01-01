---
title: Files of models
about: Reading OpenUSD, FBX and OBJ, and writing OpenUSD and OBJ: meshes, materials, lights and cameras.
kind: part
order: 60
package: FORMATS
files: formats/bytes.lisp, formats/deflate.lisp, formats/brotli.lisp, formats/fonts.lisp, formats/3d/model.lisp, formats/3d/obj.lisp, formats/3d/fbx.lisp, formats/3d/usd.lisp, formats/3d/usd-stage.lisp, formats/3d/usd-write.lisp, formats/3d/usd-make.lisp
tests: tests/formats.sh
needs: lisp.md
see: scenes.md, pictures.md
---

# Files of models

Written from the formats' own descriptions, in Common Lisp that also runs elsewhere.

| Format | Read | Write |
|---|---|---|
| OpenUSD: `.usd`, `.usdc`, `.usda`, `.usdz` | `read-usd` | `make-scene` ... `write-scene` |
| FBX, binary | `parse-fbx` | |
| OBJ, with MTL | `parse-obj`, `read-materials` | `write-obj` |

A mesh is a `model`: its points as x, y, z after each other; `corners`, the points' numbers, face by face; `loops`, where each face's loop ends in `corners`; `faces`, how many loops there are up to each face's end. So faces may have holes.

```lisp
(in-package "CL-USER")
(defvar *square* (formats:make-model :points (map 'vector #'float '(0 0 0  1 0 0  1 0 1  0 0 1))
                                     :point-count 4 :corners #(3 2 1 0) :loops #(4) :faces #(1)))
(let ((s (formats:make-scene)))
  (formats:add-body s "square" *square* (formats:m-move '(0.0 1.0 0.0)) '(0.8 0.2 0.1 nil))
  (formats:write-scene "/tmp/heartwood-square.usda" s))
(length (formats:read-usd "/tmp/heartwood-square.usda"))
```

`read-usd` gives a list of the objects, and as more values the materials, cameras, lights, and notes about what couldn't be taken. Files that are spoiled or made to do harm give an error, never more: the tests spoil them in thousands of ways.
