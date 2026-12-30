---
title: clim/menus.lisp
about: Menus: chapter 25 of the CLIM 2 specification, from which this was written, and the menu of what may be done with a presentation (23.7).
kind: reference
package: CLIM
files: clim/menus.lisp
---

# clim/menus.lisp

Written by the system from the source; don't change it here.

Menus: chapter 25 of the CLIM 2 specification, from which this was written, and the menu of what may be done with a presentation (23.7).
A menu comes up with its default item under the pointer, and goes away when one's chosen, when the pointer leaves it, or at Escape or Control-C. The arrow keys and Return choose too

## Items

- `(menu-item)` presentation type, exported, [7](../../../clim/menus.lisp#L7)
- `(presentation-typep object (type menu-item))` presentation method, exported, [8](../../../clim/menus.lisp#L8)
- `(present object (type menu-item) stream (view t) &key)` presentation method, exported, [9](../../../clim/menus.lisp#L9)
- `(menu-item-display item)` function, exported, [10](../../../clim/menus.lisp#L10)
- `(menu-item-options item)` function, exported, [11](../../../clim/menus.lisp#L11)
- `(menu-item-value item)` function, exported, [12](../../../clim/menus.lisp#L12)
- `(print-menu-item item &optional (stream *standard-output*))` function, exported, [13](../../../clim/menus.lisp#L13)
- `(can-be-chosen-p item)` function, [14](../../../clim/menus.lisp#L14)
- `(choose-item menu-item menu-item global-command-table :gesture t :tester-definitive t :menu nil :pointer-documentation ((object &key stream) (let ((d (getf (menu-item-options object) :documentation))) (princ (kernel:tr-if-known (or d (menu-item-display ...` presentation translator, [15](../../../clim/menus.lisp#L15)
- `(draw-standard-menu stream presentation-type items default-item &key (item-printer #'print-menu-item) max-width max-height n-rows n-columns inter-column-spacing inter-row-spacing (cell-align-x :left) (cell-align-y :top))` function, exported, [19](../../../clim/menus.lisp#L19): returns the presentation of the default item

## Windows for them

- `menu-window` class, [35](../../../clim/menus.lisp#L35): of `window-stream`; with leaves, under, wide. LEAVES: a tag to throw to when the pointer does. UNDER: a picture of what it covers, in skins with shadows. WIDE: its items are all below each other
- `question-window` class, [36](../../../clim/menus.lisp#L36): of `menu-window`. one that waits for its answer wherever the pointer goes
- `(handle-event (s question-window) (e pointer-exit-event))` method, exported, [37](../../../clim/menus.lisp#L37)
- `(handle-event (s menu-window) (e pointer-exit-event))` method, exported, [38](../../../clim/menus.lisp#L38)
- `(graft-for associated-window)` function, [39](../../../clim/menus.lisp#L39)
- `(make-menu-window associated-window &optional (class 'menu-window))` function, [41](../../../clim/menus.lisp#L41): not to be seen yet
- `(fit-and-show s x y &optional under)` function, [43](../../../clim/menus.lisp#L43): round what's on it. X, Y: the graft's, for the middle of UNDER, a record on it, or its corner. NIL: where the pointer is
- `(dismiss-popups port)` function, [54](../../../clim/menus.lisp#L54): whoever waits for a choice from one gets none
- `(nothing-pointed-at documentation)` generic function, [56](../../../clim/menus.lisp#L56): for where it's said what the buttons do
- `(put-away s)` function, [57](../../../clim/menus.lisp#L57)
- `(invoke-with-menu associated-window continuation deexpose)` function, [58](../../../clim/menus.lisp#L58)
- `(with-menu (menu &optional associated-window &key (deexpose t)) &body body)` macro, exported, [59](../../../clim/menus.lisp#L59)

## Choosing

- `(step-highlight s by)` function, [62](../../../clim/menus.lisp#L62): from the item that's lit to one further on, or back
- `(menu-choose-from-drawer menu type drawer &key x-position y-position cache unique-id id-test cache-value cache-test leave-menu-visible default-presentation pointer-documentation)` generic function, exported, [65](../../../clim/menus.lisp#L65)
- `(menu-of-items associated-window items x y default-item label default-style presentation-type printer options documentation)` function, [82](../../../clim/menus.lisp#L82): three values, or NIL
- `(menu-choose items &key associated-window printer presentation-type default-item default-style label cache unique-id id-test cache-value cache-test max-width max-height n-rows n-columns x-spacing y-spacing cell-align-x cell-align-y pointer-documentation)` generic function, exported, [101](../../../clim/menus.lisp#L101)

## A question in the middle of the screen, that has to be answered

- `(ask-in-the-middle associated-window lines items &key (show #'identity))` function, [108](../../../clim/menus.lisp#L108): ITEMS: a menu's. LINES: what's said above them, the first in bold. Escape's the last one, and so's an item's first letter that item. SHOW's given its window

## What may be done with a presentation

- `(call-presentation-menu presentation input-context frame window x y &key (for-menu t) label)` function, exported, [130](../../../clim/menus.lisp#L130)
- `(presentation-menu t nil global-command-table :gesture :menu :menu nil :documentation "Menu" :tester ((object &key presentation frame window x y) (declare (ignore object)) (find-applicable-translators presentation *input-context* frame window x y :for-menu t ...` presentation action, [138](../../../clim/menus.lisp#L138)
