---
title: Animations, games and sound
about: A pane whose picture a program makes anew for each turn of the display, with keys that are down, a held pointer, and sound.
kind: guide
order: 44
files: clim/stages.lisp, system/sound.lisp
package: STAGES
tests: tests/stages.lisp
needs: clim.md, graphics.md
see: scenes.md, hal.md, processes.md
---

# Animations, games and sound

A **stage pane** shows what a program draws, again and again, no faster than the display. The program has a process of its own, so the rest of the system goes on beside it.

```text
(defun ball (stage)
  (let ((x 0))
    (loop
      (let ((s (stages:next-picture stage)))
        (if (null s) (return nil))
        (let ((w (kernel:surface-width s)) (h (kernel:surface-height s)))
          (setq x (mod (+ x (if (stages:stage-key-p stage :space) 12 4)) w))
          (kernel:draw-box s 0 0 w h #x000000)
          (kernel:draw-ellipse s x (floor h 2) 40 40 #xffcc00))))))
(clim:define-application-frame bouncing () () (:menu-bar nil)
  (:panes (stage stages:stage-pane :program 'ball))
  (:layouts (default stage)))
```

`next-picture` shows what was drawn on the last surface and gives one for the next, as large as the pane is by now. It has the last picture still on it, or an older one, so all of it has to be drawn. It gives `NIL` when the pane's gone: end then.

The program waits in `next-picture` while nothing of the pane is seen: when its window is hidden, or is behind another altogether. An error in it is written in the pane; `restart-stage` begins it again.

| | |
|---|---|
| `:program` | a function of the pane |
| `:rate` | how many pictures a second at most; 60 if it isn't said |
| `:holds-pointer` | a click holds the pointer: it isn't seen, and stays in the pane |

## Keys and the mouse

Keys are asked for, not read. `(stage-key-p stage :a)` says if one's down now, by the name that CLIM's events have for it: `:a`, `:space`, `:left`, `:shift`; the mouse's buttons are `:button-left`, `:button-middle` and `:button-right`. `(stage-keys stage)` is all of them. `(stage-events stage)` gives CLIM's events since it was last asked, the oldest first, so that a short press isn't missed.

While the pointer's held, the mouse's moves are events of the class `pointer-travel-event`, with `pointer-travel-dx` and `pointer-travel-dy` in points: how far, not where to. Escape lets the pointer go, and so does another window's being chosen.

## Without a pane

`(kernel:next-frame due)` waits until what was last shown is on its way to the screen, and gives when the next is due, for the next call.

## Sound

```text
(let ((s (kernel:open-sound :rate 22050)) (v (make-array 22050)))
  (dotimes (i 22050) (setf (aref v i) (round (* 8000 (sin (/ (* i 440 2 pi) 22050))))))
  (kernel:play-samples s v)
  (sleep 1)
  (kernel:close-sound s))
```

Samples are whole numbers from -32,768 to 32,767. With `:channels 2` they're for the left ear and the right in turn. What several programs play is heard together.

`play-samples` doesn't wait. For a sound that goes on, as a game's, look at `(kernel:sound-waiting s)`, the seconds that haven't been played yet, once a picture, and give enough to have a twentieth of a second. `(kernel:set-loudness s 0.5)` makes it half as loud. A closed sound stops at once.

In a hidden window, as in tests, nothing's heard, but the time goes by as if it were.
