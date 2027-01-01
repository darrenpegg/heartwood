---
title: formats/vector/svg.lisp
about: SVG: from its tree of elements to a drawing (raster.lisp says what that is).
kind: reference
package: FORMATS
files: formats/vector/svg.lisp
---

# formats/vector/svg.lisp

Written by the system from the source; don't change it here.

SVG: from its tree of elements to a drawing (raster.lisp says what that is). Nothing's fetched: pictures come from data: addresses, and others only through \*SVG-FILE\*. Scripts, animation and what reacts to a pointer aren't here. Written from the W3C's SVG 2, CSS Masking 1 and Compositing 1. Ours

- `*svg-file*` variable, [5](../../../../formats/vector/svg.lisp#L5): at first `nil`. a function of an address, for pictures a drawing names: octets, or NIL
- `*svg-text*` variable, [6](../../../../formats/vector/svg.lisp#L6): at first `nil`. a function of a text's chain and the matrix, and T if it's for a clip, that gives its parts: graphics/vector-text.lisp has one, as letters need fonts
- `*svg-style*` variable, [7](../../../../formats/vector/svg.lisp#L7): at first `nil`. a function of an element and a property's name: its value as a text, or NIL. For who has styles of their own, as a browser
- `*most-svg-parts*` variable, [8](../../../../formats/vector/svg.lisp#L8): at first `300000`. elements, each as often as it's used
- `*deepest-svg*` variable, [9](../../../../formats/vector/svg.lisp#L9): at first `100`
- `*svg*` variable, [10](../../../../formats/vector/svg.lisp#L10): at first `nil`. what's known of the one that's being read
- `svg` structure, [11](../../../../formats/vector/svg.lisp#L11): with root, ids, own, count, width, height, within, context, contextual, deep, languages. OWN: an element's properties. WIDTH, HEIGHT: what percentages are of. WITHIN: what's being worked out, so that nothing holds itself. CONTEXT: (fill . stroke) for markers and uses

Properties. A CHAIN is an element and those it's in, as it's used, the innermost first: what a use element shows is in that, not where it stands in the file

- `*inherited*` variable, [14](../../../../formats/vector/svg.lisp#L14)
- `*own-only*` variable, [16](../../../../formats/vector/svg.lisp#L16)
- `*only-in-style*` variable, [18](../../../../formats/vector/svg.lisp#L18): these aren't attributes
- `(property-p name)` function, [19](../../../../formats/vector/svg.lisp#L19)
- `(trimmed s)` function, [20](../../../../formats/vector/svg.lisp#L20)
- `(without-comments s)` function, [21](../../../../formats/vector/svg.lisp#L21)
- `(cut-at c s)` function, [23](../../../../formats/vector/svg.lisp#L23): S at each C that's in no quotes and no brackets
- `(declarations s)` function, [27](../../../../formats/vector/svg.lisp#L27): ((name value important) ...)
- `(set-own e name value)` function, [31](../../../../formats/vector/svg.lisp#L31)
- `(own-value e name)` function, [32](../../../../formats/vector/svg.lisp#L32)
- `(value-of chain name)` function, [33](../../../../formats/vector/svg.lisp#L33): what it computes to, or NIL: its first value
- `(says chain name word)` function, [37](../../../../formats/vector/svg.lisp#L37)

Style sheets in it: selectors of names, classes, IDs, attributes, children and those within

- `(read-selector s)` function, [40](../../../../formats/vector/svg.lisp#L40): ((combinator . tests) ...), the last element's first; or NIL if it isn't understood. And its weight
- `(words-in s)` function, [59](../../../../formats/vector/svg.lisp#L59)
- `(fits-test-p e q)` function, [60](../../../../formats/vector/svg.lisp#L60)
- `(fits-p e l)` function, [65](../../../../formats/vector/svg.lisp#L65): L as READ-SELECTOR gives it
- `(sheet-rules s)` function, [71](../../../../formats/vector/svg.lisp#L71): ((selector weight . declarations) ...)
- `(all-elements e function)` function, [83](../../../../formats/vector/svg.lisp#L83)
- `(text-in e)` function, [84](../../../../formats/vector/svg.lisp#L84)
- `(find-styles root)` function, [85](../../../../formats/vector/svg.lisp#L85)

Numbers, lengths, matrices

- `(font-size-of chain)` function, [99](../../../../formats/vector/svg.lisp#L99)
- `(length-in x unit chain of)` function, [106](../../../../formats/vector/svg.lisp#L106): OF: what a percentage is of
- `(across)` function, [108](../../../../formats/vector/svg.lisp#L108)
- `(upright)` function, [108](../../../../formats/vector/svg.lisp#L108)
- `(slanting)` function, [109](../../../../formats/vector/svg.lisp#L109)
- `(read-length s chain of &optional default)` function, [110](../../../../formats/vector/svg.lisp#L110)
- `(length-of chain name of &optional default)` function, [112](../../../../formats/vector/svg.lisp#L112)
- `(number-of chain name default)` function, [113](../../../../formats/vector/svg.lisp#L113)
- `(of-one x)` function, [114](../../../../formats/vector/svg.lisp#L114)
- `(read-matrix s &optional chain)` function, [115](../../../../formats/vector/svg.lisp#L115): or NIL if there's a mistake in it
- `(moved-by x y)` function, [128](../../../../formats/vector/svg.lisp#L128)
- `(with-origin chain m box)` function, [129](../../../../formats/vector/svg.lisp#L129): M about its transform-origin
- `(own-matrix chain &optional (name "transform"))` function, [135](../../../../formats/vector/svg.lisp#L135)
- `(view-box e)` function, [136](../../../../formats/vector/svg.lisp#L136)
- `(fitted box w h how)` function, [137](../../../../formats/vector/svg.lisp#L137): the matrix that puts BOX into W by H as preserveAspectRatio has it, and if what's over is cut off

What an address in it points to

- `(address-of e)` function, [145](../../../../formats/vector/svg.lisp#L145)
- `(named s)` function, [146](../../../../formats/vector/svg.lisp#L146)
- `(url-in v)` function, [147](../../../../formats/vector/svg.lisp#L147): what url(#it) in V names: the element or NIL, and what's after it
- `(chain-of e)` function, [149](../../../../formats/vector/svg.lisp#L149): where it stands in the file
- `(with-view (w h) &body body)` macro, [150](../../../../formats/vector/svg.lisp#L150)
- `(inside-of (e &optional else) &body body)` macro, [151](../../../../formats/vector/svg.lisp#L151)
- `(inherited-attribute e names function)` function, [152](../../../../formats/vector/svg.lisp#L152): from it or what its href names: gradients and patterns take what they haven't from others

Paints

- `(color-of chain text)` function, [156](../../../../formats/vector/svg.lisp#L156)
- `(stops-of e)` function, [158](../../../../formats/vector/svg.lisp#L158)
- `(paint-matrix e kinds name own)` function, [164](../../../../formats/vector/svg.lisp#L164): from the attribute or the style of the first that has one. OWN: in the painted element's box
- `(gradient-of e m box)` function, [167](../../../../formats/vector/svg.lisp#L167): a paint; or a color and its alpha; or NIL. M: what puts the painted element's units
- `(pattern-of e m box)` function, [180](../../../../formats/vector/svg.lisp#L180)
- `(paint-of chain name m box)` function, [190](../../../../formats/vector/svg.lisp#L190): a paint and its alpha; or NIL

Basic shapes

- `(basic-path chain)` function, [203](../../../../formats/vector/svg.lisp#L203): in its own units, or NIL: nothing's shown of it
- `(path-length path)` function, [214](../../../../formats/vector/svg.lisp#L214)
- `(stroke-of chain path)` function, [215](../../../../formats/vector/svg.lisp#L215)
- `(counted)` function, [221](../../../../formats/vector/svg.lisp#L221)
- `(shape-parts chain path m &optional text)` function, [222](../../../../formats/vector/svg.lisp#L222): TEXT: the box of the text it's of, which has no markers

Markers

- `(corners-of path)` function, [234](../../../../formats/vector/svg.lisp#L234): ((x y angle-in angle-out) ...), in degrees, as the chapter on paths has directions
- `(read-angle s)` function, [241](../../../../formats/vector/svg.lisp#L241): in degrees
- `(marker-parts chain path m)` function, [242](../../../../formats/vector/svg.lisp#L242)
- `(one-marker e start corner width m)` function, [252](../../../../formats/vector/svg.lisp#L252)
- `(box-clip x y w h m)` function, [259](../../../../formats/vector/svg.lisp#L259)

Groups, clips and masks

- `(parts-box parts back)` function, [262](../../../../formats/vector/svg.lisp#L262): of what they'd fill, where BACK brings them
- `(own-box chain m parts)` function, [267](../../../../formats/vector/svg.lisp#L267)
- `(clip-of e m box)` function, [268](../../../../formats/vector/svg.lisp#L268): a clip, or NIL: nothing's left. M: the units of what's clipped
- `(mask-of e m box)` function, [282](../../../../formats/vector/svg.lisp#L282): or NIL: it hides everything
- `*blends*` variable, [291](../../../../formats/vector/svg.lisp#L291)
- `(busy-p e)` function, [292](../../../../formats/vector/svg.lisp#L292): it's being worked out now: what names itself is as if it didn't
- `(ghosts parts)` function, [293](../../../../formats/vector/svg.lisp#L293): what's not seen any more, but counts for the size of what it's in
- `(ghost-p p)` function, [295](../../../../formats/vector/svg.lisp#L295)
- `(without-ghosts parts)` function, [296](../../../../formats/vector/svg.lisp#L296)
- `(as-group chain m parts)` function, [298](../../../../formats/vector/svg.lisp#L298): what its opacity, clip, mask and blending make of them

Elements

- `(parts-in e chain m)` function, [316](../../../../formats/vector/svg.lisp#L316)
- `(conditions-met-p e)` function, [317](../../../../formats/vector/svg.lisp#L317)
- `(parts-of e outer m &optional in-switch)` function, [321](../../../../formats/vector/svg.lisp#L321): OUTER: the chain it's in
- `(hidden-over-p chain)` function, [337](../../../../formats/vector/svg.lisp#L337)
- `(svg-parts e chain m &optional width height)` function, [338](../../../../formats/vector/svg.lisp#L338): one within another. WIDTH and HEIGHT: what a use element says of them
- `(use-parts e chain m)` function, [344](../../../../formats/vector/svg.lisp#L344)
- `(used-parts to kind chain inner place)` function, [354](../../../../formats/vector/svg.lisp#L354)
- `(data-octets s)` function, [361](../../../../formats/vector/svg.lisp#L361): what a data: address holds
- `(image-parts e chain m)` function, [372](../../../../formats/vector/svg.lisp#L372)

The whole

- `(looks-like-svg-p in)` function, [386](../../../../formats/vector/svg.lisp#L386): octets
- `(svg-drawing root &key (deep 0) size)` function, [389](../../../../formats/vector/svg.lisp#L389): from a tree, as READ-XML gives it. SIZE: (width height), instead of what it says itself
- `(read-drawing from &key (deep 0) size)` function, exported, [405](../../../../formats/vector/svg.lisp#L405): a file's name, or octets, or a string of it. SIZE: (width height), instead of what it says itself
