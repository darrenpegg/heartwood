---
title: Settings and skins
about: What a user may choose, how a program adds something to be chosen, where it's kept; and colors by what they're for.
kind: part
order: 49
package: KERNEL
files: system/settings.lisp, tools/settings.lisp, clim/skins.lisp, clim/looks.lisp, clim/windows.lisp
tests: tests/settings.lisp, tests/windows.lisp
needs: clim.md
see: using.md, writing-apps.md, languages.md
---

# Settings and skins

Command-, or F1 and then a comma. A choice counts at once, and the next time too. `Change Setting` and `Reset Setting` do it by typing.

| Skin | Looks like |
|---|---|
| Classic, Dark, High Contrast | a Lisp machine: square, lines round everything, an activity's name below it |
| Eleven, Eleven Dark | Windows 11 |
| Orchard, Orchard Dark | macOS |
| Aubergine, Aubergine Dark | Ubuntu |

They're the same programs in each, with the same commands, keys and mouse buttons. In the last six every activity has a title above it, with buttons to close it or put it away, and all activities are to be clicked on at the bottom, or in Aubergine at the left side, each with the letter that selects it after F1.

## Windows

In Eleven, Orchard and Aubergine windows lie on one another on a desktop. In the others each activity has the screen to itself.

| To | Do this |
|---|---|
| bring one to the front | click anywhere in it, or its letter at the bottom or the side |
| move it | drag its title |
| make it larger or smaller | drag its left, right or lower edge, or a lower corner |
| fill the screen, and back | click twice on its title, or once on the button for it |
| fill half of the screen | drag it to the left or right edge; the upper edge is for all of it |
| put it away | the button for it; its letter at the bottom or the side brings it back |
| get the system menu | the right button on the desktop. It's there with no window open, too |

Another skin keeps where they were. Programs know nothing of it: one that lays out its panes as usual works in any size, and one that can't says so by its panes' `:min-width` and `:min-height`. A frame that's told its place, and a dialog, stays where it's put. `clim/windows.lisp` does it. Shadows and round corners aren't in what windows draw: the kernel puts them over the finished picture each time it's shown.

## A setting of a program's own

```lisp
(kernel:add-setting "tasks-shown" 20
  :label "Tasks shown at once" :section "Tasks" :type '(integer 5 100)
  :about "More of them scroll"
  :apply #'(lambda (new) (format t "It's ~D now~%" new)))
(kernel:setting-value-now "tasks-shown")
```

It appears in the Settings by itself, in its section.

- The first argument is its name in the file: once people use it, it mustn't change.
- `:type` is `boolean`, `string` or `(integer low high)`. Or else `:choices`: a list of `(label value)`, or a function that gives one. With both, the choices are only what's offered, and the type says what may be. More than nine are in a menu.
- `:apply` is called with the new value, also when it's read from the file as the system starts.
- Values are strings, numbers, `t`, `nil`, and lists of those.

`(kernel:change-setting "tasks-shown" 40)` changes one, as the user would.

## Where they're kept

In one text file, `settings`, with a line for each that isn't as it was at first. On a Mac it's in `Library/Application Support/Heartwood/`; other systems have places of their own, which the [machine layer](hal.md) knows. `HEARTWOOD_SETTINGS` names another folder. Hidden windows and the terminal have none unless that's set, so that tests don't touch a user's.

What's in the file is only read, never run. Settings of programs that aren't loaded stay in it. If it can't be read it's put aside as `settings.unreadable`, and what could be read counts.

## Colors by what they're for

A program never says which color. It asks for a role, and the skin says how that looks:

```lisp
(in-package "CLIM-USER")
(clim::in-role (*standard-output* :warning)
  (format t "The disk is nearly full~%"))
```

| For | Roles |
|---|---|
| what's behind | `:background`, `:panel`, `:field`, `:bar`, `:shelf` (the lines about the mouse, the time and the activities: the same as `:bar`, unless a skin says otherwise) |
| text | `:foreground`, `:faint`, `:disabled`, `:link`, `:bar-text`, `:shelf-text` |
| lines | `:border`, `:edge`, `:rule`, `:faint-rule`, `:thumb`, `:grid` |
| what's pointed at, what's chosen | `:lit`, `:chosen` |
| messages | `:information`, `:success`, `:warning`, `:danger` |
| programs | `:comment`, `:string`, `:keyword` |

Color must never be the only sign: say it in words, or with a mark, too. The Classic skin has only black, white and grays.

What's written keeps its role, not its color. So another skin changes all that's on the screen, at once. A program's own roles are added with `clim::add-role`, and skins that don't know them work them out from the others.

For shapes it's `:ink (clim::role :rule)`, wherever CLIM takes an ink.

## Letters

A skin may bring fonts too. Eleven has two that Microsoft gives away, Selawik and Cascadia Mono; Orchard and Aubergine have Inter.

A program names a family, never a font:

| Family | For |
|---|---|
| `:fix` | what's typed, programs, tables made with spaces |
| `:interface` | menus, buttons, labels, lists: the same as `:fix`, unless the skin has a font for it |
| `:sans-serif`, `:serif` | text to be read |

- Letters of `:fix` are made as wide as they are in Classic, so that what's been written stays where it is.
- Those of `:interface` have other widths in other skins. Measure with `text-size`, and never line things up with spaces.
- When the letters change, every window is laid out again and its display functions are called. A frame that shows things in another way has a method for `clim::refit-frame`.
- Characters a font lacks come from DejaVu, and a missing italic is made by slanting.

### How large

`Size of letters`, in the Settings' section Appearance, is for everything on the screen, in any skin: small, normal, large, larger, largest. A program asks for `:normal` or 12 as ever, and measures with `text-size`. Making a window larger or smaller never changes it.

## Shapes

`:look` in a skin says what parts of windows are like: `:classic`, `:eleven`, `:orchard` or `:aubergine`. A program asks for a button, never for a round one. If it draws something of its own that should fit in:

- `(clim::trait :corner)` is how round corners are, in units, or `nil` in Classic. All traits are in `clim/skins.lisp`.
- `clim::draw-rounded*` is `draw-rectangle*` with a radius. With `:fade` its edge is soft, as a shadow's.
- `clim/looks.lisp` draws the gadgets, menus, titles and the bar at the bottom or the side.
- A frame whose closing would lose something has a method for `clim::would-lose`, that gives a list of texts. Then it's asked first.

## A skin of your own

A file whose name ends in `.skin`, in the folder `skins` beside the settings, or in `assets/skins/` of a [root](roots.md):

```text
("Paper" :look :orchard :background #xf7f1e3 :foreground #x2b2118 :link #x1f5f8b :danger #xa02020)
```

Only `:background` and `:foreground` have to be there. It's read as Heartwood starts, and is among the colors in the Settings then.

Fonts of your own go in the folder `fonts` beside `skins`, there too, as TrueType files, and are named without their ending: roman, bold, italic, bold italic, as many as there are.

```text
("Mine" :background #xffffff :foreground #x202020
 :fonts (:interface ("MyFont" "MyFont-Bold") :fix ("MyFontMono")))
```

One that's missing or can't be used is left out, and DejaVu's there instead.
