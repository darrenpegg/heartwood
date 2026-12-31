---
title: formats/3d/usd-stage.lisp
about: OpenUSD files put together into one scene, as OpenUSD's published documentation says they are: composition arcs and their strength, value resolution, UsdGeom, UsdShade, UsdLux and UsdPreviewSurface  What's said of a prim comes from many places, the strongest first: the file's own layers, then what the prim inherits, its variants, references, payloads and what it specializes, each with arcs of its own.
kind: reference
package: FORMATS
files: formats/3d/usd-stage.lisp
---

# formats/3d/usd-stage.lisp

Written by the system from the source; don't change it here.

OpenUSD files put together into one scene, as OpenUSD's published documentation says they are: composition arcs and their strength, value resolution, UsdGeom, UsdShade, UsdLux and UsdPreviewSurface

What's said of a prim comes from many places, the strongest first: the file's own layers, then what the prim inherits, its variants, references, payloads and what it specializes, each
with arcs of its own. A prim's are a tree of ARCS; a child's tree is its parent's, one name further down, and what its own nodes add.
Not here: changes to a class made from outside the file that has it; times moved or scaled by a layer or reference; relocates; clips.

- `usd-arc` structure, [10](../../../../formats/3d/usd-stage.lisp#L10): with kind, stack, nodes, path, from, to, kids, depth, done, chosen, parent. NODES: (node . layer), strongest first. FROM in its own names is TO in its parent's
- `usd-prim` structure, [11](../../../../formats/3d/usd-stage.lisp#L11): with name, path, arc, sites, stage, inner. SITES: (node layer arc), strongest first
- `usd-stage` structure, [12](../../../../formats/3d/usd-stage.lisp#L12): with opener, stacks, root, notes, prims, materials, meshes, numbers
- `(usd-note stage text)` function, [14](../../../../formats/3d/usd-stage.lisp#L14)

OPENER is given a file's name and the full name of the file that names it, or NIL; it gives the full name, the bytes and how many, or NIL

- `(usd-stack stage file from)` function, [17](../../../../formats/3d/usd-stage.lisp#L17): a file and its sublayers, strongest first; NIL if it isn't there
- `(usd-parts path)` function, [30](../../../../formats/3d/usd-stage.lisp#L30)
- `(usd-kid node name)` function, [31](../../../../formats/3d/usd-stage.lisp#L31)
- `(usd-path+ path name)` function, [35](../../../../formats/3d/usd-stage.lisp#L35)
- `(usd-below arc name &optional parent)` function, [36](../../../../formats/3d/usd-stage.lisp#L36): the same tree for the child NAME; NIL if nothing's said of it
- `(usd-root-arc stack)` function, [42](../../../../formats/3d/usd-stage.lisp#L42)
- `(usd-listed lists key)` function, [44](../../../../formats/3d/usd-stage.lisp#L44): what's left of list operations, given strongest first, each (:list-op ...) or one value; KEY tells items apart
- `*usd-ranks*` variable, [53](../../../../formats/3d/usd-stage.lisp#L53)
- `(usd-stronger a b)` function, [54](../../../../formats/3d/usd-stage.lisp#L54)
- `(usd-add-arcs arc new)` function, [55](../../../../formats/3d/usd-stage.lisp#L55)
- `(usd-deep arc)` function, [56](../../../../formats/3d/usd-stage.lisp#L56)
- `(usd-target stage stack path deep)` function, [58](../../../../formats/3d/usd-stage.lisp#L58): the tree for a prim of a stack, its variants not yet chosen
- `(usd-expand stage root &optional (deep 0))` function, [61](../../../../formats/3d/usd-stage.lisp#L61): adds the arcs that a tree's nodes ask for
- `(usd-sites arc)` function, [92](../../../../formats/3d/usd-stage.lisp#L92)
- `(usd-made-prim stage name path arc)` function, [97](../../../../formats/3d/usd-stage.lisp#L97)
- `(usd-instance arc &optional direct)` function, [98](../../../../formats/3d/usd-stage.lisp#L98): an instance's tree, for what's inside it: only what its own arcs bring, so that instances stay alike whatever's said of their insides from outside
- `(usd-prim-inside prim)` function, [101](../../../../formats/3d/usd-stage.lisp#L101)
- `(usd-child prim name)` function, [102](../../../../formats/3d/usd-stage.lisp#L102)
- `(usd-child-names prim)` function, [103](../../../../formats/3d/usd-stage.lisp#L103)
- `(usd-prim-at stage path)` function, [106](../../../../formats/3d/usd-stage.lisp#L106)
- `(usd-says prim name)` function, [110](../../../../formats/3d/usd-stage.lisp#L110): a prim's own field
- `(usd-active-p prim)` function, [111](../../../../formats/3d/usd-stage.lisp#L111)
- `(usd-kind-of prim)` function, [112](../../../../formats/3d/usd-stage.lisp#L112)
- `(usd-defined-p prim)` function, [113](../../../../formats/3d/usd-stage.lisp#L113)

An attribute: its value, as the file has it; and the layer. Its first moment's, if it moves

- `(usd-raw prim name)` function, [116](../../../../formats/3d/usd-stage.lisp#L116)
- `(usd-get prim name &optional default)` function, [123](../../../../formats/3d/usd-stage.lisp#L123)
- `(usd-number-of prim name default)` function, [124](../../../../formats/3d/usd-stage.lisp#L124)
- `(usd-data prim name)` function, [125](../../../../formats/3d/usd-stage.lisp#L125)
- `(usd-meta prim name field)` function, [126](../../../../formats/3d/usd-stage.lisp#L126)
- `(usd-mapped path arc)` function, [127](../../../../formats/3d/usd-stage.lisp#L127): a path in an arc's own names, in the scene's; or NIL, if it's outside what's referred to
- `(usd-targets prim name)` function, [134](../../../../formats/3d/usd-stage.lisp#L134): the paths a relationship or connection is to, in the scene

Places

- `(usd-turn q)` function, [144](../../../../formats/3d/usd-stage.lisp#L144)
- `(usd-place prim)` function, [149](../../../../formats/3d/usd-stage.lisp#L149): its own space to its parent's; and whether that's left out of account
- `(usd-m-back m)` function, [166](../../../../formats/3d/usd-stage.lisp#L166): a matrix' way back

Meshes, as model.lisp has them

- `(usd-where prim name)` function, [175](../../../../formats/3d/usd-stage.lisp#L175): for a value given by point, corner or face: a function from corner, point and face to its place in the data; and the data

Meshes are made by all the workers there are (parallel.lisp): what's called from here on only reads what's shared

- `(usd-each (var count) &body body)` macro, [181](../../../../formats/3d/usd-stage.lisp#L181)
- `(usd-mesh prim)` function, [182](../../../../formats/3d/usd-stage.lisp#L182): a model; and for each face its number in the file

Curves: hair, fur, grass, string. Each is made a line through points, near enough for strands that bend from one to the next

- `(usd-curves prim)` function, [214](../../../../formats/3d/usd-stage.lisp#L214): (points counts radii): X Y Z of all curves' points in a row, how many each curve has, and each point's radius; or NIL

What's shown of them where there are only faces: a blade for some, 1500 at most, as wide as makes up for the rest

- `(usd-blades curves &optional (most 1500))` function, [256](../../../../formats/3d/usd-stage.lisp#L256)
- `(usd-hair prim)` function, [275](../../../../formats/3d/usd-stage.lisp#L275): as usd-mesh, of curves
- `(usd-turned rings n axis smooth)` function, [277](../../../../formats/3d/usd-stage.lisp#L277): a body of revolution: RINGS are (radius . along), from one end to the other; at a radius of 0 it's a point
- `(usd-arcs radius from to n along)` function, [293](../../../../formats/3d/usd-stage.lisp#L293)
- `(usd-shape prim kind)` function, [294](../../../../formats/3d/usd-stage.lisp#L294): the simple bodies

Materials: OpenUSD's own (UsdPreviewSurface), and what's plain to see in others', by the names of their settings

- `(usd-follow prim name &optional (deep 0))` function, [307](../../../../formats/3d/usd-stage.lisp#L307): an input's own value, or what it's connected to: a value; or NIL and a picture's file, the color it has without it; the layer that says so; and last the picture's own shader, and which of its outputs

NVIDIA's materials are programs, in files beside the scene, and a scene says only what it wants otherwise. What's read of such a file is what its material's settings plainly are:
((name . value) ...), a value being a number, 1.0 or 0.0 for true and false, a list of numbers, or (:asset "file"); up to the material's own program, if it has one

- `(usd-mdl-value)` function, [317](../../../../formats/3d/usd-stage.lisp#L317)
- `(usd-mdl-settings bytes size)` function, [328](../../../../formats/3d/usd-stage.lisp#L328)
- `(usd-mdl stage shader)` function, [340](../../../../formats/3d/usd-stage.lisp#L340): the settings in a shader's own file, and that file's full name; NIL if it isn't here, as those that come with NVIDIA's programs aren't

Does a shader say no more than a color? One's not much of a material then

- `(usd-bare-p shader)` function, [351](../../../../formats/3d/usd-stage.lisp#L351)

Pictures of numbers, not colors, (what file part black white layer). WHAT: 0 roughness, 1 how much is metal, 2 normals. PART: which of its numbers is read, 0 red to 3 cover,
and what BLACK and WHITE stand for; for normals, 1 if green points down, not up along V, and WHITE is how steep they are. 3 how much is there at all: what isn't is cut out. BLACK less than 0: all from
so much on, and nothing below

- `(usd-cut-at threshold black white)` function, [358](../../../../formats/3d/usd-stage.lisp#L358): BLACK as above, of a picture that goes from BLACK to WHITE
- `(usd-number-pictures shader)` function, [360](../../../../formats/3d/usd-stage.lisp#L360): OpenUSD's own: an input that's connected to a picture

A renderer that knows materials more than USD's own gives two functions here: does a shader say one of those? And what it is, given the shader and how many meters a unit is: (what files layer), kept
with the material as it is, and a list of notes

- `*rich-materials*` variable, exported, [373](../../../../formats/3d/usd-stage.lisp#L373): at first `nil`
- `*usd-meters*` variable, [374](../../../../formats/3d/usd-stage.lisp#L374): at first `0.01`
- `(usd-material stage path)` function, [375](../../../../formats/3d/usd-stage.lisp#L375): (name (r g b picture (kind roughness index depth) layer number-pictures (program ((file . layer) ...) layer))) of the one at PATH, or NIL
- `(usd-bound prim)` function, [425](../../../../formats/3d/usd-stage.lisp#L425)

The scene

- `(usd-id stage raw)` function, [429](../../../../formats/3d/usd-stage.lisp#L429): the same for what's the same value in the same file
- `(usd-open file opener)` function, [432](../../../../formats/3d/usd-stage.lisp#L432)

All of it, by USD-OPEN's and USD-SCENE's arguments, and a list of notes, (text . how often). Whatever's wrong with a file, the error says it's the file

- `(usd-load file opener &rest more)` function, exported, [437](../../../../formats/3d/usd-stage.lisp#L437)

In meters, Y up: a list of (name model materials matrix) and the materials' (name r g b picture finish);
then cameras, (name matrix focal-length width height distance f-stop) with the last five in the file's own units; and lights, (kind name matrix color width height even sky), SKY being (picture's-file layer format) or NIL. MOST: no more objects than this

- `(usd-scene stage &key (most 1000000))` function, [444](../../../../formats/3d/usd-stage.lisp#L444)
