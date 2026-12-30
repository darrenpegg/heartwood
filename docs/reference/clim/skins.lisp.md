---
title: clim/skins.lisp
about: What things look like.
kind: reference
package: CLIM
files: clim/skins.lisp
---

# clim/skins.lisp

Written by the system from the source; don't change it here.

What things look like. A program asks for a role, (ROLE :LINK), and gets an ink; the skin says which color that is, and another skin can be put on while everything's on the screen: records keep the ink, not its color. Ours, beside the specification.
A skin has to give two colors, :BACKGROUND and :FOREGROUND. What it doesn't say of the others is worked out, so that a program may add roles of its own (ADD-ROLE) to skins that know nothing of them

- `*skin-turn*` variable, [6](../../../clim/skins.lisp#L6): at first `0`. one more each time: what's been worked out from colors before doesn't hold any more
- `role-ink` class, [7](../../../clim/skins.lisp#L7): of `color`; with name, now
- `(color-rgb (c role-ink))` method, exported, [8](../../../clim/skins.lisp#L8)
- `(print-object (c role-ink) s)` method, standard, [9](../../../clim/skins.lisp#L9)
- `*roles*` variable, [10](../../../clim/skins.lisp#L10): at first `nil`. (name ink how what-for), those that others are worked out from first. HOW: a color, or a function of the skin's others, or a name: the same as that
- `(role name)` function, [11](../../../clim/skins.lisp#L11)
- `(role-bits name)` function, [12](../../../clim/skins.lisp#L12): #xRRGGBB
- `(color-bits color)` function, [13](../../../clim/skins.lisp#L13)
- `(part-way a b part)` function, [14](../../../clim/skins.lisp#L14)
- `(on-top-of name)` function, [15](../../../clim/skins.lisp#L15): which of the two can be read on it
- `(brightness color)` function, [16](../../../clim/skins.lisp#L16)
- `(contrast a b)` function, [17](../../../clim/skins.lisp#L17): from 1 to 21, as the Web Content Accessibility Guidelines have it; text wants 4.5
- `(add-role name how what-for)` function, [18](../../../clim/skins.lisp#L18)
- `(mixed part)` function, [20](../../../clim/skins.lisp#L20)
- `*skins*` variable, [33](../../../clim/skins.lisp#L33): at first `nil`. (name role #xRRGGBB role #xRRGGBB ...) for each
- `*skin*` variable, [34](../../../clim/skins.lisp#L34): at first `"Classic"`
- `*skin-fonts*` variable, [35](../../../clim/skins.lisp#L35): at first `nil`
- `*fonts-turn*` variable, [35](../../../clim/skins.lisp#L35): at first `0`. (family (roman bold italic bold-italic) ...), the names of files. :INTERFACE is the family of menus, buttons, labels and lists: the same as :FIX, if the skin has none for it

What parts of windows are like, beside their colors: Classic's is NIL for everything. CORNER, MENU-CORNER: how round. SHADOW: how much room a menu's takes. BARS: on which side. TITLE: above a window, and where in that; or its name's below. WINDOWS: they lie on one another on a desktop, see windows.lisp, with corners as round as this; or each has the screen to itself. TASKS: what's at the bottom of the screen. The rest are kinds of gadgets: see looks.lisp

- `*looks*` parameter, [37](../../../clim/skins.lisp#L37)
- `*look*` variable, [38](../../../clim/skins.lisp#L38): at first `nil`
- `(trait key)` function, [39](../../../clim/skins.lisp#L39)
- `(fonts-p x)` function, [40](../../../clim/skins.lisp#L40)
- `(add-skin name &rest colors)` function, [41](../../../clim/skins.lisp#L41)
- `(skin-named name)` function, [45](../../../clim/skins.lisp#L45)
- `(put-on name)` function, [46](../../../clim/skins.lisp#L46): without drawing anything

as many know it from their other computer: its colors and its kind of letters, by the two fonts that Microsoft gives away

- `*eleven-fonts*` parameter, [57](../../../clim/skins.lisp#L57)

and as others know it from theirs. Typed letters are DejaVu's, whose sister Menlo is that system's own

- `*orchard-fonts*` parameter, [63](../../../clim/skins.lisp#L63)

and as others again know it from theirs. Its letters are Inter's too, which GNOME's own come from
