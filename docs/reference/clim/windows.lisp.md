---
title: clim/windows.lisp
about: Windows that lie on one another on a desktop, in skins whose (TRAIT :WINDOWS) says so: dragged by the title, made larger or smaller at their edges, filling the screen or half of it.
kind: reference
package: CLIM
files: clim/windows.lisp
---

# clim/windows.lisp

Written by the system from the source; don't change it here.

Windows that lie on one another on a desktop, in skins whose (TRAIT :WINDOWS) says so: dragged by the title, made larger or smaller at their edges, filling the screen or half of it. In others, Classic among them, each activity has the screen to itself. Programs know nothing of it. Drawn and worked after what anyone can see of other systems; ours.
A frame's place is kept in two of its properties: :PLACE, (left top width height) as it floats; and :FILLS, which is :WHOLE, :LEFT or :RIGHT while it fills the screen or a half

- `desktop-pane` class, [6](../../../clim/windows.lisp#L6): of `immediate-sheet-input-mixin basic-pane immediate-repainting-mixin permanent-medium-sheet-output-mixin sheet-multiple-child-mixin basic-sheet`. under all of them
- `(repaint-sheet (s desktop-pane) region)` method, exported, [7](../../../clim/windows.lisp#L7)
- `(stacked-p f)` function, [9](../../../clim/windows.lisp#L9): is it one of those? A dialog, or one that was told its place, isn't
- `(fills f)` function, [10](../../../clim/windows.lisp#L10)
- `+least-width+` constant, [11](../../../clim/windows.lisp#L11): at first `260`
- `+least-height+` constant, [11](../../../clim/windows.lisp#L11): at first `140`
- `+least-seen+` constant, [11](../../../clim/windows.lisp#L11): at first `90`. LEAST-SEEN: how much of a title stays on the screen, to take hold of
- `(first-place m f a b c d)` function, [12](../../../clim/windows.lisp#L12): each a little further down than the one before
- `(least-size f)` function, [15](../../../clim/windows.lisp#L15): what its panes say they need, :MIN-WIDTH and :MIN-HEIGHT
- `(kept-on-screen f place a b c d)` function, [16](../../../clim/windows.lisp#L16)
- `(floating-place m f)` function, [17](../../../clim/windows.lisp#L17)
- `(place-of-frame m f)` function, [18](../../../clim/windows.lisp#L18): where it's to be now
- `(own-place (m screen-manager) f)` method, [23](../../../clim/windows.lisp#L23)

## Which is in front: the lines at the bottom always are, and the desktop's behind

- `(in-front-p (m screen-manager) f)` method, [26](../../../clim/windows.lisp#L26)
- `(bring-forward (m screen-manager) f)` method, [27](../../../clim/windows.lisp#L27)
- `*square*` variable, [32](../../../clim/windows.lisp#L32): at first `nil`. T: as if none had round corners

## Moving one

- `(fill-with f how)` function, [35](../../../clim/windows.lisp#L35): what's written there may want lines of another length
- `(put-frame f x y w h)` function, [37](../../../clim/windows.lisp#L37): of another size
- `(move-frame-to f x y)` function, [39](../../../clim/windows.lisp#L39): what's on the screen of it is moved, not drawn; only what comes to be seen is

## By the title

- `(title-dragged s e)` function, [58](../../../clim/windows.lisp#L58)
- `(title-taken s e)` function, [66](../../../clim/windows.lisp#L66): the left button went down on it, but on none of its buttons
- `(title-let-go s e)` function, [71](../../../clim/windows.lisp#L71): at an edge of the screen: it fills all of it, or that half
- `(handle-event (s title-part) (e pointer-button-release-event))` method, exported, [75](../../../clim/windows.lisp#L75)

## By its edges, which are the room there is round what's in it

- `(edges-at p x y)` function, [78](../../../clim/windows.lisp#L78): which of :LEFT, :RIGHT and :BOTTOM the pointer's at; two of them in a corner
- `(pointer-look (p named-pane) x y)` method, [82](../../../clim/windows.lisp#L82)
- `(pointer-look (s title-part) x y)` method, [84](../../../clim/windows.lisp#L84)
- `(pointer-help (p named-pane) x y)` method, [85](../../../clim/windows.lisp#L85)
- `(dispatch-event (p named-pane) (e pointer-motion-event))` method, exported, [86](../../../clim/windows.lisp#L86)
- `(dispatch-event (p named-pane) (e pointer-button-press-event))` method, exported, [93](../../../clim/windows.lisp#L93)
- `(dispatch-event (p named-pane) (e pointer-button-release-event))` method, exported, [95](../../../clim/windows.lisp#L95)

## The system menu on the desktop, where no program is that could be asked: a process of its own waits for the choice

- `(pointer-help (s desktop-pane) x y)` method, [98](../../../clim/windows.lisp#L98)
- `(handle-event (s desktop-pane) (e pointer-motion-event))` method, exported, [99](../../../clim/windows.lisp#L99)
- `(handle-event (s desktop-pane) (e pointer-button-press-event))` method, exported, [100](../../../clim/windows.lisp#L100)

## Round corners and shadows. A window leaves the squares at its corners to what's below it. As the picture's shown, the kernel puts over it what's listed here: shadows, and the round part of those squares; from the hindmost window to the one in front

- `(roundness s)` function, [105](../../../clim/windows.lisp#L105): of a window's corners, in units; 0: they're square. Without a GPU they are
- `(corner-squares s r)` function, [107](../../../clim/windows.lisp#L107)
- `(cover-of (s top-level-pane))` method, [108](../../../clim/windows.lisp#L108)
- `(draw-under-corners s)` function, [109](../../../clim/windows.lisp#L109): once it's somewhere else, or of another size, or there at all
- `(layout-frame (f standard-application-frame) &optional width height)` :after method, exported, [110](../../../clim/windows.lisp#L110)
- `(hides s)` function, [111](../../../clim/windows.lisp#L111): of what's behind it, in the finished picture: a menu's own shadow lies round it, within its window
- `(finish-of s above k)` function, [113](../../../clim/windows.lisp#L113): ABOVE: those that hide some of it. K: pixels to a unit
- `(title-of s)` function, [124](../../../clim/windows.lisp#L124)
- `(corner-colors s)` function, [125](../../../clim/windows.lisp#L125): what's in each: the title above, the window below
- `(finish-windows)` function, [127](../../../clim/windows.lisp#L127)
