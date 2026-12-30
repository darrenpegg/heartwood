---
title: Writing a program with windows
about: A small application from nothing: its frame, its commands, things to point at, work in the background, and a place among the activities.
kind: guide
order: 5
needs: clim.md, processes.md
see: apps.md, roots.md, compute.md, scenes.md, chat.md, reference/clim/frames.lisp.md
---

# Writing a program with windows

Everything here can be run: Run is below each program.

## Things to point at

A type says what something is. What's shown as one can be pointed at whenever one's wanted, in any window.

```lisp
(in-package "CLIM-USER")

(defstruct task name (done nil))
(defvar *tasks* (list (make-task :name "Read this page") (make-task :name "Write a program")))

(define-presentation-type task ())
(define-presentation-method present (x (type task) stream (view t) &key)
  (format stream "~:[ ~;x~] ~A" (task-done x) (task-name x)))
```

## The window

A frame has panes, a layout of them, and a table of commands, which also has the system's own. `display-tasks` is called again after every command.

```lisp
(in-package "CLIM-USER")

(define-application-frame tasks () ()
  (:menu-bar nil)
  (:command-table (tasks :inherit-from (clim::system-commands global-command-table)))
  (:panes (list :application :display-function 'display-tasks)
          (typed :interactor))
  (:layouts (default (vertically () (3/4 list) (1/4 typed)))))

(defun display-tasks (frame stream)
  (declare (ignore frame))
  (dolist (x *tasks*) (present x 'task :stream stream) (terpri stream)))
```

## Its commands

`:name t` lets it be typed. `:gesture :select` has a click on a task do it, and the lines at the bottom of the screen say so by themselves.

```lisp
(in-package "CLIM-USER")

(define-tasks-command (com-add-task :name t) ((name 'string :prompt "what"))
  (setq *tasks* (append *tasks* (list (make-task :name name)))))

(define-tasks-command (com-done :name t)
    ((x 'task :gesture (:select :documentation "Done, or not after all")))
  (setf (task-done x) (not (task-done x))))
```

## Among the activities

F1 and this letter bring it up, each in a process of its own:

```lisp
(clim::add-activity #\T "Tasks" 'clim-user::tasks :version "0.1" :about "What's to be done")
```

## Work that takes a while

While a command runs, its window doesn't read what's typed. So give long work to another process, and have it send the frame a command when it's done:

```lisp
(in-package "CLIM-USER")

(define-tasks-command (com-count :name t) ((n 'integer :prompt "how far"))
  (let ((frame *application-frame*))
    (kernel:process-run-function "Count"
      #'(lambda ()
          (let ((sum 0)) (dotimes (i n) (incf sum i))
            (execute-frame-command frame (list 'com-counted sum)))))))

(define-tasks-command (com-counted) ((sum 'integer))
  (format t "It comes to ~D~%" sum))
```

## To keep it

Make it an [app](apps.md): a folder in `apps/`, loaded whenever Heartwood starts, and nothing has to be built. Or put it in `bootstrap/files.lisp`, to have it in every world: [changing the system](changing.md). It should have a package of its own, that uses `COMMON-LISP` and `CLIM`. `apps/shapes.lisp` is a whole program with a [3D view](scenes.md) in some seventy lines.

If it has something that can be lost, say so on `clim::*what-is-lost*`: [starting](starting.md).
