---
title: clim/regions.lisp
about: Regions, and bounding rectangles: chapters 3 and 4 of the CLIM 2 specification, from which this was written.
kind: reference
package: CLIM
files: clim/regions.lisp
---

# clim/regions.lisp

Written by the system from the source; don't change it here.

Regions, and bounding rectangles: chapters 3 and 4 of the CLIM 2 specification, from which this was written.
What's made of axis-aligned rectangles is worked out exactly, as rectangles in bands that don't overlap. For other areas a set remembers what it's made of; lines are cut where they cross an area's outline, an ellipse's being 72 straight pieces for that

- `(design)` protocol class, exported, [6](../../../clim/regions.lisp#L6)
- `(region design)` protocol class, exported, [7](../../../clim/regions.lisp#L7)
- `(bounding-rectangle)` protocol class, exported, [8](../../../clim/regions.lisp#L8)
- `(path region bounding-rectangle)` protocol class, exported, [9](../../../clim/regions.lisp#L9)
- `(area region bounding-rectangle)` protocol class, exported, [10](../../../clim/regions.lisp#L10)
- `(point region bounding-rectangle)` protocol class, exported, [11](../../../clim/regions.lisp#L11)
- `(polyline path)` protocol class, exported, [12](../../../clim/regions.lisp#L12)
- `(line polyline)` protocol class, exported, [12](../../../clim/regions.lisp#L12)
- `(polygon area)` protocol class, exported, [13](../../../clim/regions.lisp#L13)
- `(rectangle polygon)` protocol class, exported, [13](../../../clim/regions.lisp#L13)
- `(ellipse area)` protocol class, exported, [14](../../../clim/regions.lisp#L14)
- `(elliptical-arc path)` protocol class, exported, [14](../../../clim/regions.lisp#L14)
- `(region-set region bounding-rectangle)` protocol class, exported, [15](../../../clim/regions.lisp#L15)
- `(opacity design)` protocol class, exported, [16](../../../clim/regions.lisp#L16)
- `everywhere-region` class, [17](../../../clim/regions.lisp#L17): of `region opacity`
- `nowhere-region` class, [17](../../../clim/regions.lisp#L17): of `region opacity`. all of it covers, none does
- `+everywhere+` variable, exported, [18](../../../clim/regions.lisp#L18): at first `(make-instance 'everywhere-region)`
- `+nowhere+` variable, exported, [18](../../../clim/regions.lisp#L18): at first `(make-instance 'nowhere-region)`
- `(print-object (r everywhere-region) s)` method, standard, [19](../../../clim/regions.lisp#L19)
- `(print-object (r nowhere-region) s)` method, standard, [19](../../../clim/regions.lisp#L19)
- `standard-point` class, exported, [21](../../../clim/regions.lisp#L21): of `point`; with x, y
- `standard-polyline` class, exported, [22](../../../clim/regions.lisp#L22): of `polyline`; with coordinates, closed. a list of x and y in turn
- `standard-line` class, exported, [23](../../../clim/regions.lisp#L23): of `line`; with x1, y1, x2, y2
- `standard-polygon` class, exported, [24](../../../clim/regions.lisp#L24): of `polygon`; with coordinates
- `standard-rectangle` class, exported, [25](../../../clim/regions.lisp#L25): of `rectangle`; with x1, y1, x2, y2
- `standard-bounding-rectangle` class, exported, [26](../../../clim/regions.lisp#L26): of `standard-rectangle`
- `elliptical` class, exported, [27](../../../clim/regions.lisp#L27): ; with x, y, dx1, dy1, dx2, dy2, start, end
- `standard-ellipse` class, exported, [28](../../../clim/regions.lisp#L28): of `elliptical ellipse`
- `standard-elliptical-arc` class, exported, [28](../../../clim/regions.lisp#L28): of `elliptical elliptical-arc`
- `standard-region-union` class, exported, [29](../../../clim/regions.lisp#L29): of `region-set`; with regions
- `standard-region-intersection` class, exported, [30](../../../clim/regions.lisp#L30): of `region-set`; with regions
- `standard-region-difference` class, exported, [31](../../../clim/regions.lisp#L31): of `region-set`; with regions. the first without the others
- `(ellipse-not-well-defined error)` condition, exported, [32](../../../clim/regions.lisp#L32)
- `(region-set-not-rectangular error)` condition, exported, [33](../../../clim/regions.lisp#L33)

## Making them

- `(flat-points points)` function, [36](../../../clim/regions.lisp#L36)
- `(coordinate-list s)` function, [37](../../../clim/regions.lisp#L37)
- `(make-point x y)` function, exported, [38](../../../clim/regions.lisp#L38)
- `(make-line* start-x start-y end-x end-y)` function, exported, [39](../../../clim/regions.lisp#L39)
- `(make-line start-point end-point)` function, exported, [41](../../../clim/regions.lisp#L41)
- `(same-everywhere-p l)` function, [42](../../../clim/regions.lisp#L42)
- `(make-polyline* coord-seq &key closed)` function, exported, [43](../../../clim/regions.lisp#L43)
- `(make-polyline point-seq &key closed)` function, exported, [45](../../../clim/regions.lisp#L45)
- `(make-polygon* coord-seq)` function, exported, [46](../../../clim/regions.lisp#L46)
- `(make-polygon point-seq)` function, exported, [47](../../../clim/regions.lisp#L47)
- `(make-rectangle* x1 y1 x2 y2)` function, exported, [48](../../../clim/regions.lisp#L48)
- `(make-rectangle point1 point2)` function, exported, [50](../../../clim/regions.lisp#L50)
- `(make-bounding-rectangle x1 y1 x2 y2)` function, exported, [51](../../../clim/regions.lisp#L51): this one may be empty
- `full-turn` constant, [53](../../../clim/regions.lisp#L53): at first `6.2831855`
- `(make-elliptical class x y dx1 dy1 dx2 dy2 start end)` function, [54](../../../clim/regions.lisp#L54)
- `(make-ellipse* center-x center-y radius-1-dx radius-1-dy radius-2-dx radius-2-dy &key start-angle end-angle)` function, exported, [60](../../../clim/regions.lisp#L60)
- `(make-ellipse center-point radius-1-dx radius-1-dy radius-2-dx radius-2-dy &key start-angle end-angle)` function, exported, [61](../../../clim/regions.lisp#L61)
- `(make-elliptical-arc* center-x center-y radius-1-dx radius-1-dy radius-2-dx radius-2-dy &key start-angle end-angle)` function, exported, [62](../../../clim/regions.lisp#L62)
- `(make-elliptical-arc center-point radius-1-dx radius-1-dy radius-2-dx radius-2-dy &key start-angle end-angle)` function, exported, [63](../../../clim/regions.lisp#L63)

## What they're made of

- `(point-position point)` generic function, exported, [66](../../../clim/regions.lisp#L66)
- `(point-x (p point))` method, exported, [67](../../../clim/regions.lisp#L67)
- `(point-y (p point))` method, exported, [67](../../../clim/regions.lisp#L67)
- `(line-start-point* line)` generic function, exported, [68](../../../clim/regions.lisp#L68)
- `(line-end-point* line)` generic function, exported, [68](../../../clim/regions.lisp#L68)
- `(line-start-point line)` generic function, exported, [69](../../../clim/regions.lisp#L69)
- `(line-end-point line)` generic function, exported, [69](../../../clim/regions.lisp#L69)
- `(polyline-closed (l line))` method, exported, [70](../../../clim/regions.lisp#L70)
- `(rectangle-edges* rectangle)` generic function, exported, [71](../../../clim/regions.lisp#L71)
- `(rectangle-min-point rectangle)` generic function, exported, [72](../../../clim/regions.lisp#L72)
- `(rectangle-max-point rectangle)` generic function, exported, [72](../../../clim/regions.lisp#L72)
- `(rectangle-min-x rectangle)` generic function, exported, [73](../../../clim/regions.lisp#L73)
- `(rectangle-min-y rectangle)` generic function, exported, [73](../../../clim/regions.lisp#L73)
- `(rectangle-max-x rectangle)` generic function, exported, [74](../../../clim/regions.lisp#L74)
- `(rectangle-max-y rectangle)` generic function, exported, [74](../../../clim/regions.lisp#L74)
- `(rectangle-size rectangle)` generic function, exported, [75](../../../clim/regions.lisp#L75)
- `(rectangle-width rectangle)` generic function, exported, [76](../../../clim/regions.lisp#L76)
- `(rectangle-height rectangle)` generic function, exported, [76](../../../clim/regions.lisp#L76)
- `(region-coordinates region)` generic function, [77](../../../clim/regions.lisp#L77): a polygon's or polyline's corners, as a list
- `(polygon-points polygon-or-polyline)` generic function, exported, [80](../../../clim/regions.lisp#L80)
- `(map-over-polygon-coordinates function polygon-or-polyline)` generic function, exported, [81](../../../clim/regions.lisp#L81)
- `(map-segments function l closed)` function, [82](../../../clim/regions.lisp#L82)
- `(map-over-polygon-segments function polygon-or-polyline)` generic function, exported, [83](../../../clim/regions.lisp#L83)
- `(ellipse-center-point* elliptical-object)` generic function, exported, [84](../../../clim/regions.lisp#L84)
- `(ellipse-center-point elliptical-object)` generic function, exported, [84](../../../clim/regions.lisp#L84)
- `(ellipse-radii elliptical-object)` generic function, exported, [85](../../../clim/regions.lisp#L85)
- `(turn-between start end)` function, [86](../../../clim/regions.lisp#L86)
- `(ellipse-parameter e angle)` function, [87](../../../clim/regions.lisp#L87): as cosine and sine go with its radii, where the ray at that ANGLE meets it
- `(ellipse-corners e &optional (pieces 72))` function, [89](../../../clim/regions.lisp#L89): of straight pieces that are nearly it: PIECES all the way round

## Bounding rectangles

- `(bounding-rectangle* region)` generic function, exported, [96](../../../clim/regions.lisp#L96)
- `(corners-bounds l)` function, [106](../../../clim/regions.lisp#L106)
- `(around-all regions)` function, [107](../../../clim/regions.lisp#L107)
- `(bounding-rectangle region)` generic function, exported, [108](../../../clim/regions.lisp#L108)
- `(with-bounding-rectangle* (min-x min-y max-x max-y) region &body body)` macro, exported, [109](../../../clim/regions.lisp#L109)
- `(bounding-rectangle-min-x r)` function, exported, [110](../../../clim/regions.lisp#L110)
- `(bounding-rectangle-min-y r)` function, exported, [110](../../../clim/regions.lisp#L110)
- `(bounding-rectangle-max-x r)` function, exported, [110](../../../clim/regions.lisp#L110)
- `(bounding-rectangle-max-y r)` function, exported, [110](../../../clim/regions.lisp#L110)
- `(bounding-rectangle-position r)` function, exported, [111](../../../clim/regions.lisp#L111)
- `(bounding-rectangle-size r)` function, exported, [112](../../../clim/regions.lisp#L112)
- `(bounding-rectangle-width r)` function, exported, [112](../../../clim/regions.lisp#L112)
- `(bounding-rectangle-height r)` function, exported, [112](../../../clim/regions.lisp#L112)
- `(bounding-rectangle-min-point r)` function, [113](../../../clim/regions.lisp#L113)
- `(bounding-rectangle-max-point r)` function, [113](../../../clim/regions.lisp#L113)

## Is a place in one? The edge is

- `(region-contains-position-p region x y)` generic function, exported, [116](../../../clim/regions.lisp#L116)
- `(on-segment-p x y a b c d)` function, [129](../../../clim/regions.lisp#L129)
- `(within-corners-p l x y)` function, [132](../../../clim/regions.lisp#L132): by how often a line from there to the right crosses the edges
- `(on-outline-p r x y)` function, [134](../../../clim/regions.lisp#L134)
- `(map-outline function region)` generic function, [135](../../../clim/regions.lisp#L135): calls it for each straight piece of the edges
- `(region-coordinates (e elliptical))` method, [140](../../../clim/regions.lisp#L140)

## Lines and outlines: a segment is cut wherever it meets a region's, then the middle of each part says where that part is

- `(segment-parts a b c d region)` function, [143](../../../clim/regions.lisp#L143): where it's cut, from 0 to 1
- `(parts-that test a b c d region)` function, [152](../../../clim/regions.lisp#L152): (x1 y1 x2 y2) for each part whose middle TEST is true of, those that go on being one
- `(cut-path path region inside)` function, [160](../../../clim/regions.lisp#L160): what of PATH is in REGION, or isn't
- `(one-of-set regions)` function, [164](../../../clim/regions.lisp#L164)

## Rectangles, exactly: every region made of them only is one rectangle or a union of some in bands

- `(rectangles-of r)` function, [167](../../../clim/regions.lisp#L167)
- `(sorted-once l)` function, [168](../../../clim/regions.lisp#L168)
- `(combine-rectangles as bs test &optional upright)` function, [169](../../../clim/regions.lisp#L169): TEST: is a place in the result, by its being in some of AS and in some of BS. UPRIGHT: bands from left to right instead of down
- `(region-set-regions region &key normalize)` generic function, exported, [184](../../../clim/regions.lisp#L184)
- `(map-over-region-set-regions function region &key normalize)` generic function, exported, [189](../../../clim/regions.lisp#L189)
- `(do-region-set-regions (name region) &body body)` macro, [190](../../../clim/regions.lisp#L190)

## Together, in common, without

- `(region-dimensions region)` generic function, [193](../../../clim/regions.lisp#L193)
- `(apart-p a b)` function, [194](../../../clim/regions.lisp#L194)
- `(crossing-p a b)` function, [195](../../../clim/regions.lisp#L195): does an edge of A go through B's inside, or the other way round, or are they the same?
- `(outline-within-p a b)` function, [197](../../../clim/regions.lisp#L197)
- `(parts-of-union r)` function, [198](../../../clim/regions.lisp#L198)
- `(region-union region1 region2)` generic function, exported, [200](../../../clim/regions.lisp#L200)
- `(region-intersection region1 region2)` generic function, exported, [207](../../../clim/regions.lisp#L207)
- `(region-difference region1 region2)` generic function, exported, [217](../../../clim/regions.lisp#L217)
- `(bounding-rectangle* (r nowhere-region))` method, exported, [227](../../../clim/regions.lisp#L227)
- `(region-contains-region-p region1 region2)` generic function, exported, [228](../../../clim/regions.lisp#L228): an edge of A within B: there's a hole, or a gap
- `(region-equal region1 region2)` generic function, exported, [237](../../../clim/regions.lisp#L237)
- `(region-intersects-region-p region1 region2)` generic function, exported, [238](../../../clim/regions.lisp#L238)

## Moved, turned, scaled

- `(transform-corners m l)` function, [241](../../../clim/regions.lisp#L241)
- `(transform-region (m transformation) (r everywhere-region))` method, exported, [242](../../../clim/regions.lisp#L242)
- `(transform-region (m transformation) (r nowhere-region))` method, exported, [242](../../../clim/regions.lisp#L242)
- `(transform-region (m transformation) (p point))` method, exported, [243](../../../clim/regions.lisp#L243)
- `(transform-region (m transformation) (l line))` method, exported, [244](../../../clim/regions.lisp#L244)
- `(transform-region (m transformation) (l polyline))` method, exported, [245](../../../clim/regions.lisp#L245)
- `(transform-region (m transformation) (r polygon))` method, exported, [246](../../../clim/regions.lisp#L246)
- `(transform-region (m transformation) (r rectangle))` method, exported, [247](../../../clim/regions.lisp#L247)
- `(transform-region (m transformation) (e elliptical))` method, exported, [248](../../../clim/regions.lisp#L248)
- `(keeps-bands-p m)` function, [252](../../../clim/regions.lisp#L252): rectangles in bands are so still
- `(transform-region (m transformation) (r region-set))` method, exported, [253](../../../clim/regions.lisp#L253)
- `(print-object (r region) s)` method, standard, [255](../../../clim/regions.lisp#L255)
