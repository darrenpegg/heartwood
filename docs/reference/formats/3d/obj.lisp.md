---
title: formats/3d/obj.lisp
about: Wavefront's OBJ files and their materials, MTL, from the published description of them
kind: reference
package: FORMATS
files: formats/3d/obj.lisp
---

# formats/3d/obj.lisp

Written by the system from the source; don't change it here.

Wavefront's OBJ files and their materials, MTL, from the published description of them

- `(read-materials path)` function, exported, [5](../../../../formats/3d/obj.lisp#L5): an MTL file's: (name r g b) for each with a color; none if it isn't there

An OBJ file's objects, each (name model faces' materials): and the names of its MTL files, its units if it says them, and how many lines it had that
aren't read here (curves and the like). Points at one place are made one, as many programs write a point for each face it's in

- `(parse-obj bytes n)` function, exported, [20](../../../../formats/3d/obj.lisp#L20)

Writes OBJECTS, each (name model matrix colors): COLORS (r g b picture) for all its faces, or a vector of each one's. SCALE: what a unit is in what's written. The file's name without its type, how many bodies, points and faces

- `(file-name-text name)` function, [77](../../../../formats/3d/obj.lisp#L77)
- `(write-obj path objects &key (scale 1.0) (units "meters") (by "Heartwood"))` function, exported, [78](../../../../formats/3d/obj.lisp#L78)
