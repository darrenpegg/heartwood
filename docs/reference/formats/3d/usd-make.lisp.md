---
title: formats/3d/usd-make.lisp
about: Between OpenUSD files and a program with a scene of its own: (read-usd "chair.usd") gives a file's scene, and MAKE-SCENE, ADD-BODY, ADD-LIGHT, ADD-CAMERA and WRITE-SCENE write one
kind: reference
package: FORMATS
files: formats/3d/usd-make.lisp
---

# formats/3d/usd-make.lisp

Written by the system from the source; don't change it here.

Between OpenUSD files and a program with a scene of its own: (read-usd "chair.usd") gives a file's scene, and MAKE-SCENE, ADD-BODY, ADD-LIGHT, ADD-CAMERA and WRITE-SCENE write one

- `(file-beside path file)` function, exported, [5](../../../../formats/3d/usd-make.lisp#L5): FILE's full name, as it's written in the file at PATH; NIL if it isn't a file's here
- `(file-opener path)` function, [10](../../../../formats/3d/usd-make.lisp#L10): what USD-OPEN asks for files with; PATH's a string
- `(read-usd path &rest more)` function, exported, [13](../../../../formats/3d/usd-make.lisp#L13): objects, materials, cameras, lights, notes, as USD-SCENE has them

Colors are light's own amounts in OpenUSD, and as they're seen on a screen in most programs

- `(as-seen v)` function, exported, [16](../../../../formats/3d/usd-make.lisp#L16)
- `(as-lit v)` function, exported, [17](../../../../formats/3d/usd-make.lisp#L17)
- `(usd-row m r)` function, exported, [19](../../../../formats/3d/usd-make.lisp#L19)

The rows that turn a way in the world to one in the picture of the sky with place M. The picture's middle is along its own Z, its left quarter X, and its top Y. But where a file's up is Z,
Omniverse has the top along Z and the picture's edges along X, and M then has Z upward: with that the sun in NVIDIA's warehouse comes in as in the picture of it they have beside it

- `(usd-sky-turn m)` function, exported, [22](../../../../formats/3d/usd-make.lisp#L22)
- `(usd-lights lights middle)` function, exported, [26](../../../../formats/3d/usd-make.lisp#L26): a tail lamp's glow would be seen as a ball, and light nothing

A scene to be written: a tree of nodes (usd.lisp), each body where it is, each shape it shares with others once, materials, lights and a camera

- `(usd-new parent name type &optional (specifier :def))` function, [43](../../../../formats/3d/usd-make.lisp#L43): a prim below PARENT, by a name nothing beside it has
- `(usd-give node name type value &rest more)` function, [50](../../../../formats/3d/usd-make.lisp#L50): an attribute; MORE are fields and what they are
- `(usd-point-to node name path)` function, [52](../../../../formats/3d/usd-make.lisp#L52)
- `(usd-array data width)` function, [53](../../../../formats/3d/usd-make.lisp#L53)
- `(usd-move node matrix)` function, [54](../../../../formats/3d/usd-make.lisp#L54)
- `(usd-curves-node node curves path)` function, [56](../../../../formats/3d/usd-make.lisp#L56): hair and the like, as it is
- `(usd-shape-node node model angle colors material)` function, [63](../../../../formats/3d/usd-make.lisp#L63): a mesh in NODE; COLORS: each face's, or one for all; MATERIAL gives the path of a color's
- `(usd-material-node looks name color)` function, [95](../../../../formats/3d/usd-make.lisp#L95): COLOR: (r g b picture finish program's-text)
- `(usd-facing z at)` function, [106](../../../../formats/3d/usd-make.lisp#L106): a place at AT whose own Z goes along Z, its X level
- `scene` structure, [110](../../../../formats/3d/usd-make.lisp#L110): with root, world, looks, shapes, made, colors, bodies, points, faces, meters
- `(make-scene &key (meters 1.0))` function, exported, [111](../../../../formats/3d/usd-make.lisp#L111): METERS: what a unit of the program's is; Y is up
- `(material-in scene color)` function, [113](../../../../formats/3d/usd-make.lisp#L113): the path of the one with that color, (r g b picture finish program's-text)

MODEL at MATRIX. COLORS: one for all of it, or a vector of each face's. SHARED: something that's EQ for all bodies of the same shape, if there are others, which is then written once for those of the same colors

- `(add-body scene name model matrix colors &key shared)` function, exported, [117](../../../../formats/3d/usd-make.lisp#L117)

KIND: 0 from everywhere, 1 a point at X Y Z, 2 from the direction X Y Z. Its strength is how much a white thing facing it gives back, at MIDDLE for a point

- `(add-light scene kind name r g b &optional (x 0.0) (y 0.0) (z 0.0) (middle '(0.0 0.0 0.0)))` function, exported, [129](../../../../formats/3d/usd-make.lisp#L129)
- `(add-camera scene eye aim focal wide high)` function, exported, [135](../../../../formats/3d/usd-make.lisp#L135): FOCAL in millimeters; WIDE and HIGH: half of what's seen, a step ahead of the eye

.usda is text; .usd and .usdc are binary; .usdz is a zip of one, not packed, whose contents begin at a multiple of 64

- `(write-scene path scene)` function, exported, [141](../../../../formats/3d/usd-make.lisp#L141)
