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

- `*svg-file*` variable, [5](../../../../formats/vector/svg.lisp#L5): at first `nil`. a function of an address, for pictures a drawing names: octets, a PICTURE, or NIL
- `*svg-text*` variable, [6](../../../../formats/vector/svg.lisp#L6): at first `nil`. a function of a text's chain and the matrix, and T if it's for a clip, that gives its parts: graphics/vector-text.lisp has one, as letters need fonts
- `*svg-style*` variable, [7](../../../../formats/vector/svg.lisp#L7): at first `nil`. a function of an element and a property's name: its value as a text, or NIL. For who has styles of their own, as a browser
- `*svg-shape*` variable, [8](../../../../formats/vector/svg.lisp#L8): at first `nil`. a function of what CLIP-PATH says when that's no address: see SHAPE-CLIP. For who knows the shapes of CSS, as a browser
- `*most-svg-parts*` variable, [9](../../../../formats/vector/svg.lisp#L9): at first `300000`. elements, each as often as it's used
- `*deepest-svg*` variable, [10](../../../../formats/vector/svg.lisp#L10): at first `100`
- `svg` structure, [11](../../../../formats/vector/svg.lisp#L11): with root, ids, own, count, width, height, within, context, contextual, deep, languages, aim. AIM: the element its address names, for :target. OWN: an element's properties. WIDTH, HEIGHT: what percentages are of. WITHIN: what's being worked out, so that nothing holds itself. CONTEXT: (fill . stroke) for markers and uses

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
- `(read-matrix s &optional chain box plain)` function, [115](../../../../formats/vector/svg.lisp#L115): or NIL if there's a mistake in it. BOX: what percentages are of. PLAIN: an attribute, whose numbers have no units
- `(moved-by x y)` function, [128](../../../../formats/vector/svg.lisp#L128)

What a transform's percentages and its origin are of: the element's own box or the view's

- `(transform-box chain)` function, [130](../../../../formats/vector/svg.lisp#L130)
- `(read-origin s chain w h)` function, [134](../../../../formats/vector/svg.lisp#L134): across and down from the box's corner, or NIL if it says nothing
- `(with-origin chain m box)` function, [142](../../../../formats/vector/svg.lisp#L142): M about its transform-origin
- `(own-matrix chain &optional (name "transform"))` function, [145](../../../../formats/vector/svg.lisp#L145)
- `(view-box e)` function, [148](../../../../formats/vector/svg.lisp#L148)
- `(fitted box w h how)` function, [149](../../../../formats/vector/svg.lisp#L149): the matrix that puts BOX into W by H as preserveAspectRatio has it, and if what's over is cut off

What an address in it points to

- `(address-of e)` function, [157](../../../../formats/vector/svg.lisp#L157)
- `(named s)` function, [158](../../../../formats/vector/svg.lisp#L158)
- `(url-in v)` function, [159](../../../../formats/vector/svg.lisp#L159): what url(#it) in V names: the element or NIL, and what's after it
- `(chain-of e)` function, [161](../../../../formats/vector/svg.lisp#L161): where it stands in the file
- `(with-view (w h) &body body)` macro, [162](../../../../formats/vector/svg.lisp#L162)
- `(inside-of (e &optional else) &body body)` macro, [163](../../../../formats/vector/svg.lisp#L163)
- `(inherited-attribute e names function)` function, [164](../../../../formats/vector/svg.lisp#L164): from it or what its href names: gradients and patterns take what they haven't from others

Paints

- `(color-of chain text)` function, [168](../../../../formats/vector/svg.lisp#L168)
- `(stops-of e)` function, [170](../../../../formats/vector/svg.lisp#L170)
- `(paint-matrix e kinds name own)` function, [176](../../../../formats/vector/svg.lisp#L176): from the attribute or the style of the first that has one. OWN: in the painted element's box
- `(gradient-of e m box)` function, [179](../../../../formats/vector/svg.lisp#L179): a paint; or a color and its alpha; or NIL. M: what puts the painted element's units
- `(pattern-of e m box)` function, [192](../../../../formats/vector/svg.lisp#L192)
- `(paint-of chain name m box)` function, [202](../../../../formats/vector/svg.lisp#L202): a paint and its alpha; or NIL

Basic shapes

- `(basic-path chain)` function, [215](../../../../formats/vector/svg.lisp#L215): in its own units, or NIL: nothing's shown of it
- `(path-length path)` function, [226](../../../../formats/vector/svg.lisp#L226)
- `(stroke-of chain path)` function, [227](../../../../formats/vector/svg.lisp#L227)
- `(counted)` function, [233](../../../../formats/vector/svg.lisp#L233)
- `(shape-parts chain path m &optional text)` function, [234](../../../../formats/vector/svg.lisp#L234): TEXT: the box of the text it's of, which has no markers

Markers

- `(corners-of path)` function, [246](../../../../formats/vector/svg.lisp#L246): ((x y angle-in angle-out) ...), in degrees, as the chapter on paths has directions
- `(read-angle s)` function, [253](../../../../formats/vector/svg.lisp#L253): in degrees
- `(marker-parts chain path m)` function, [254](../../../../formats/vector/svg.lisp#L254)
- `(one-marker e start corner width m)` function, [264](../../../../formats/vector/svg.lisp#L264)
- `(box-clip x y w h m)` function, [271](../../../../formats/vector/svg.lisp#L271)

Groups, clips and masks

- `(parts-box parts back &optional lines)` function, [274](../../../../formats/vector/svg.lisp#L274): of what they'd fill, where BACK brings them. LINES: also of the lines along them
- `(own-box chain m parts)` function, [279](../../../../formats/vector/svg.lisp#L279)
- `(clip-of e m box)` function, [280](../../../../formats/vector/svg.lisp#L280): a clip, or NIL: nothing's left. M: the units of what's clipped
- `(bag-box b)` function, [294](../../../../formats/vector/svg.lisp#L294)
- `(shape-clip text chain m parts)` function, [295](../../../../formats/vector/svg.lisp#L295): a clip, or NIL if \*SVG-SHAPE\* doesn't know what TEXT is. It's given that, two functions that give the box of what's clipped, without and with its lines, and the view's (width height); and gives a path and if it's by the even-odd rule
- `*svg-mask*` variable, [298](../../../../formats/vector/svg.lisp#L298): at first `nil`. a function of what MASK says when that's no address, for who knows the pictures of CSS: see PAINTED-MASK
- `(painted-mask text chain m parts)` function, [299](../../../../formats/vector/svg.lisp#L299): a mask, or NIL: all's hidden. \*SVG-MASK\* is given the text, the box of what's masked, without and with its lines, and the view's (width height); and gives a picture, as solid as the mask lets be seen, and where its corner is
- `(mask-of e m box)` function, [302](../../../../formats/vector/svg.lisp#L302): or NIL: it hides everything
- `*blends*` variable, [311](../../../../formats/vector/svg.lisp#L311)
- `(busy-p e)` function, [312](../../../../formats/vector/svg.lisp#L312): it's being worked out now: what names itself is as if it didn't
- `(ghosts parts)` function, [313](../../../../formats/vector/svg.lisp#L313): what's not seen any more, but counts for the size of what it's in
- `(ghost-p p)` function, [315](../../../../formats/vector/svg.lisp#L315)
- `(without-ghosts parts)` function, [316](../../../../formats/vector/svg.lisp#L316)
- `(as-group chain m parts)` function, [318](../../../../formats/vector/svg.lisp#L318): what its opacity, clip, mask and blending make of them

Elements

- `(parts-in e chain m)` function, [338](../../../../formats/vector/svg.lisp#L338)
- `(conditions-met-p e)` function, [339](../../../../formats/vector/svg.lisp#L339)
- `(parts-of e outer m &optional in-switch)` function, [343](../../../../formats/vector/svg.lisp#L343): OUTER: the chain it's in
- `(hidden-over-p chain)` function, [359](../../../../formats/vector/svg.lisp#L359)
- `(svg-parts e chain m &optional width height)` function, [360](../../../../formats/vector/svg.lisp#L360): one within another. WIDTH and HEIGHT: what a use element says of them
- `(use-parts e chain m)` function, [367](../../../../formats/vector/svg.lisp#L367)
- `(used-parts to kind chain inner place)` function, [377](../../../../formats/vector/svg.lisp#L377)
- `(data-octets s)` function, [384](../../../../formats/vector/svg.lisp#L384): what a data: address holds
- `(image-parts e chain m)` function, [395](../../../../formats/vector/svg.lisp#L395)

The whole

- `(looks-like-svg-p in)` function, [411](../../../../formats/vector/svg.lisp#L411): octets

An address may say which part of a drawing is wanted: a \<view>'s name, svgView(...), or xywh=, a box of the picture (SVG 2, chapter 16, and Media Fragments 1.0)

- `(part-decoded s)` function, [415](../../../../formats/vector/svg.lisp#L415): %41 is an octet of UTF-8
- `(part-numbers s whole)` function, [417](../../../../formats/vector/svg.lisp#L417): exactly four, with nothing else there. WHOLE: only digits
- `(wanted-box s)` function, [419](../../../../formats/vector/svg.lisp#L419): what's after xywh= -> (:dots or :percent x y w h), or NIL
- `(put-on-root root name v)` function, [422](../../../../formats/vector/svg.lisp#L422)
- `(words-of-view s)` function, [423](../../../../formats/vector/svg.lisp#L423): of svgView( ... ), what's in the brackets -> ((name . value) ...), or :NONE if it isn't right
- `(aim-at root part)` function, [428](../../../../formats/vector/svg.lisp#L428): ROOT, a tree of its own, is made to show what PART, the address's end, says -> the element it names, and a box as WANTED-BOX gives it
- `(svg-drawing root &key (deep 0) size aim box)` function, [446](../../../../formats/vector/svg.lisp#L446): from a tree, as READ-XML gives it. AIM, BOX: see AIM-AT. SIZE: (width height), instead of what it says itself, which TOLD has all the same
- `(read-drawing from &key (deep 0) size part)` function, exported, [472](../../../../formats/vector/svg.lisp#L472): a file's name, or octets, or a string of it. PART: what's after the # of its address, which may say that only a part of it is wanted. SIZE: (width height), instead of what it says itself

For others: what's put together elsewhere, through the filters that an element of a drawing has

- `(element-filters e places box)` function, [477](../../../../formats/vector/svg.lisp#L477): E, an element of the drawing that PLACES are of: its filters, the first one first; :NOTHING, if it isn't shown; or NIL. BOX: its own, x0 y0 x1 y1
- `(filters-reach filters box)` function, [479](../../../../formats/vector/svg.lisp#L479): the box of what can be seen through them of what fills BOX, which may be NIL
- `(filtered-octets filters places v w h x y m want)` function, [481](../../../../formats/vector/svg.lisp#L481): V: red green blue alpha of W by H dots, multiplied by alpha, the first of them at X Y. M: from the filters' units to dots. WANT: x0 y0 x1 y1, the dots that are. -> as V is, x y w h; or NIL if nothing's seen
- `(blended-octets under over w h alpha blend)` function, [488](../../../../formats/vector/svg.lisp#L488): OVER, laid on UNDER, both W by H dots as above: BLEND is one of \*BLENDS\* or :NORMAL
