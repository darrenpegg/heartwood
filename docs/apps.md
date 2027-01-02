---
title: Apps
about: What an app is made of, how to start one, how it's checked, and where they're all listed.
kind: guide
order: 6
package: APPS
files: tools/apps.lisp
tests: tests/apps.lisp, tests/making.lisp
needs: writing-apps.md
see: roots.md, templates.md, compute.md, chat.md, clim.md
---

# Apps

An app is a folder in `apps/`: Heartwood's own, or that of a [root](roots.md), a folder of yours. That's where yours belong. Heartwood loads all of them when it starts; nothing has to be built. One that's broken stops nothing: the list says what's wrong with it.

## The list

F1, A shows all applications: name, version, letter, what each is for. Or the right button, then Applications. A click opens one. The right button on one offers to edit its program and to load it again. If its files have changed since it was loaded, Update stands beside its version: a click loads it again. In the Listener's first words each part that's loaded, and each application, can be pointed at: a click looks into a part and opens an application, and Shift with a click looks into either - its version, packages, sources and windows. The Listener names them at the start, with their versions.

## Its parts

| File | |
|---|---|
| `app.lisp` | what it is |
| `NAME.lisp` | the program; there may be more files |
| `test.lisp` | its tests |
| `README.md` | what it does and how it's used |

`app.lisp`:

```text
(apps:define-app "Star Map"
  :version "0.1"
  :letter #\M
  :about "The sky tonight"
  :package "STAR-MAP"
  :frame "STAR-MAP"
  :icon "icon.svg"
  :files ("stars.lisp" "star-map.lisp"))
```

It's only read, so nothing's quoted in it. `(load "apps/star-map/app.lisp")` loads the app by hand.

- `files` are loaded in that order.
- `frame` is the name given to `define-application-frame`, in `package`.
- `icon` is an SVG file beside it, and may be left out: see [drawings and icons](drawings.md).
- `letter` is a wish: if something else has it, the app gets another. The program itself needs no `add-activity`.

## A new one

Ask for it in the [Chat](chat.md), or type New Application in the list, or in Lisp:

```text
(apps:start-app "star-map" "Star Map" "The sky tonight" :kind "window")
(apps:check-app "star-map")
```

It runs from the first. The kind `window` has text and commands to begin with; `picture` has a [picture computed by the GPU](compute.md) that can be zoomed and dragged. Both have places marked TO BE WRITTEN. They're [templates](templates.md), and a root may have others.

## Is it done?

`check-app` gives a list of what's missing or wrong, and `NIL` if nothing is. It looks whether

1. `app.lisp` says all it should, and every file is there and listed;
2. no place marked TO BE WRITTEN is left;
3. the parentheses fit, and if not, in which definition;
4. it loads, and every function and variable it uses is defined;
5. its window opens and waits for a command. It isn't shown for that;
6. a `plane-pane` in it can be painted;
7. its tests are right.

An error is told with the app's functions that were at work: `in greeting, called by show-it`.

Before it's loaded, all that loading it earlier has made is taken away. So nothing works only because an old function is still there.

`(apps:look-at-app "star-map")` says what its window shows, as text: what's written in each pane, and a `plane-pane`'s picture coarsely, in letters. `:x`, `:y` and `:across` choose a part of it. It's for whoever can't see the screen, such as a model.

## Its tests

`test.lisp` looks at what functions give. Text first, then the form, then what it should give, which may be left out if that's `T`:

```text
(in-package "STAR-MAP")
(apps:expect "north is up" (angle-of 0 1) 90)
(apps:expect "nearly" (angle-of 1 1) 45.0 :test #'(lambda (a b) (< (abs (- a b)) 0.001)))
```
