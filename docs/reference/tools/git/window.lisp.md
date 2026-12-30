---
title: tools/git/window.lisp
about: The Git activity: which repositories there are, what has changed in one, by file and by definition, what the next commit will have, history, branches.
kind: reference
package: GIT-WINDOW
files: tools/git/window.lisp
---

# tools/git/window.lisp

Written by the system from the source; don't change it here.

The Git activity: which repositories there are, what has changed in one, by file and by definition, what the next commit will have, history, branches. Whatever leaves this machine or loses something is asked about first. Ours

- `(git-window)` application frame, [6](../../../../tools/git/window.lisp#L6)
- `(initialize-instance (f git-window) &key &allow-other-keys)` :after method, standard, [13](../../../../tools/git/window.lisp#L13)
- `(frame-standard-output (f git-window))` method, exported, [14](../../../../tools/git/window.lisp#L14)

## What's looked at. git's asked before each time the window's drawn; the panes draw from what's kept here

- `(same-choice-p a b)` function, [19](../../../../tools/git/window.lisp#L19)
- `(revision-p x)` function, [20](../../../../tools/git/window.lisp#L20)
- `(branch-p x)` function, [20](../../../../tools/git/window.lisp#L20)
- `(ask-git f)` function, [21](../../../../tools/git/window.lisp#L21)
- `(signs f)` function, [33](../../../../tools/git/window.lisp#L33): of whether anything's different from when it was drawn
- `(draw-again f)` function, [35](../../../../tools/git/window.lisp#L35)
- `(run-frame-top-level (f git-window))` :before method, exported, [36](../../../../tools/git/window.lisp#L36)

## What can be pointed at

- `(place)` presentation type, [46](../../../../tools/git/window.lisp#L46)
- `(presentation-typep x (type place))` presentation method, exported, [46](../../../../tools/git/window.lisp#L46)
- `(present x (type place) s (view t) &key)` presentation method, exported, [46](../../../../tools/git/window.lisp#L46)
- `(accept (type place) stream (view t) &key)` presentation method, exported, [47](../../../../tools/git/window.lisp#L47)
- `(last-name folder)` function, [48](../../../../tools/git/window.lisp#L48)
- `(place-name folder &optional (all (and (typep *application-frame* 'git-window) (mapcar #'car (slot-value *application-frame* 'there)))))` function, [49](../../../../tools/git/window.lisp#L49): all of it, if another has the same
- `(part-of-it)` presentation type, [50](../../../../tools/git/window.lisp#L50)
- `(presentation-typep x (type part-of-it))` presentation method, exported, [50](../../../../tools/git/window.lisp#L50)
- `(present x (type part-of-it) s (view t) &key)` presentation method, exported, [50](../../../../tools/git/window.lisp#L50)
- `(accept (type part-of-it) stream (view t) &key)` presentation method, exported, [51](../../../../tools/git/window.lisp#L51)
- `(mark)` presentation type, [52](../../../../tools/git/window.lisp#L52)
- `(presentation-typep x (type mark))` presentation method, exported, [52](../../../../tools/git/window.lisp#L52)
- `(line-of-file)` presentation type, [53](../../../../tools/git/window.lisp#L53)
- `(presentation-typep x (type line-of-file))` presentation method, exported, [53](../../../../tools/git/window.lisp#L53): (:LINE path number)
- `(action)` presentation type, [54](../../../../tools/git/window.lisp#L54)
- `(presentation-typep x (type action))` presentation method, exported, [54](../../../../tools/git/window.lisp#L54): (:ACTION function)
- `(changed-file)` presentation type, [55](../../../../tools/git/window.lisp#L55)
- `(presentation-typep x (type changed-file))` presentation method, exported, [55](../../../../tools/git/window.lisp#L55)
- `(present x (type changed-file) s (view t) &key)` presentation method, exported, [55](../../../../tools/git/window.lisp#L55)
- `(accept (type changed-file) stream (view t) &key)` presentation method, exported, [56](../../../../tools/git/window.lisp#L56)
- `(some-revision)` presentation type, [57](../../../../tools/git/window.lisp#L57)
- `(presentation-typep x (type some-revision))` presentation method, exported, [57](../../../../tools/git/window.lisp#L57)
- `(present x (type some-revision) s (view t) &key)` presentation method, exported, [57](../../../../tools/git/window.lisp#L57)
- `(some-branch)` presentation type, [58](../../../../tools/git/window.lisp#L58)
- `(presentation-typep x (type some-branch))` presentation method, exported, [58](../../../../tools/git/window.lisp#L58)
- `(present x (type some-branch) s (view t) &key)` presentation method, exported, [58](../../../../tools/git/window.lisp#L58)
- `(accept (type some-branch) stream (view t) &key)` presentation method, exported, [59](../../../../tools/git/window.lisp#L59)

## Drawing

- `(say-it s text &rest l)` function, [62](../../../../tools/git/window.lisp#L62)
- `(faintly s text)` function, [63](../../../../tools/git/window.lisp#L63)
- `(date-text when &optional short)` function, [64](../../../../tools/git/window.lisp#L64): SHORT: this year's without the year, others' without the time
- `(framed s object type text &optional (role :foreground))` function, [65](../../../../tools/git/window.lisp#L65)
- `(kind-text c)` function, [66](../../../../tools/git/window.lisp#L66)
- `(draw-places f s)` function, [67](../../../../tools/git/window.lisp#L67)
- `(chosen-p f x)` function, [82](../../../../tools/git/window.lisp#L82)
- `(draw-listed f s)` function, [83](../../../../tools/git/window.lisp#L83)
- `*most-lines*` parameter, [96](../../../../tools/git/window.lisp#L96): at first `2500`. of a difference
- `(what-differs a b)` function, [97](../../../../tools/git/window.lisp#L97): of two lines: how much their beginnings have in common, and their ends
- `(write-changed s text from end)` function, [99](../../../../tools/git/window.lisp#L99): from FROM on to END letters before its end it's another: that's bold. Of a long line only that, and what's near
- `(draw-difference s d left)` function, [102](../../../../tools/git/window.lisp#L102): gives how many lines may still be drawn
- `(file-lines d)` function, [117](../../../../tools/git/window.lisp#L117)
- `(draw-parts f s revision)` function, [118](../../../../tools/git/window.lisp#L118): every file: its name, its definitions, its lines
- `(lisp-file-p path)` function, [127](../../../../tools/git/window.lisp#L127)
- `(draw-chosen f s)` function, [128](../../../../tools/git/window.lisp#L128)

## What's done in it

- `(trying &body body)` macro, [142](../../../../tools/git/window.lisp#L142)
- `(its-folder)` function, [143](../../../../tools/git/window.lisp#L143)
- `(com-show-repository (x 'place :prompt "which" :gesture (:select :documentation "Look at this repository" :echo nil)))` command, [144](../../../../tools/git/window.lisp#L144)
- `(com-open-repository (name 'clim::folder :prompt "folder"))` command, [145](../../../../tools/git/window.lisp#L145)
- `(com-show-part (x 'part-of-it :gesture (:select :documentation "Show these" :echo nil)))` command, [146](../../../../tools/git/window.lisp#L146)
- `(show-part x)` function, [147](../../../../tools/git/window.lisp#L147)
- `(com-show-changes)` command, [148](../../../../tools/git/window.lisp#L148)
- `(com-show-history)` command, [148](../../../../tools/git/window.lisp#L148)
- `(com-show-branches)` command, [148](../../../../tools/git/window.lisp#L148)
- `(look-at-one x)` function, [149](../../../../tools/git/window.lisp#L149)
- `(com-choose-change (x 'changed-file :gesture (:select :documentation "Show what's changed in it" :echo nil)))` command, [150](../../../../tools/git/window.lisp#L150)
- `(com-choose-revision (x 'some-revision :gesture (:select :documentation "Show what it changed" :echo nil)))` command, [151](../../../../tools/git/window.lisp#L151)
- `(com-choose-branch (x 'some-branch :gesture (:select :documentation "Tell about this branch" :echo nil)))` command, [152](../../../../tools/git/window.lisp#L152)
- `(com-mark (x 'mark :gesture (:select :documentation "Include it in the next commit, or leave it out" :echo nil)))` command, [153](../../../../tools/git/window.lisp#L153)
- `(com-act (x 'action :gesture (:select :documentation "Do this" :echo nil)))` command, [154](../../../../tools/git/window.lisp#L154)
- `(com-edit-line (x 'line-of-file :gesture (:select :documentation "Edit it, at this line" :echo nil)))` command, [155](../../../../tools/git/window.lisp#L155)
- `(com-commit (message 'clim::whole-line :prompt "message"))` command, [157](../../../../tools/git/window.lisp#L157)
- `(ask-first lines yes danger-p)` function, [159](../../../../tools/git/window.lisp#L159)
- `(com-push)` command, [160](../../../../tools/git/window.lisp#L160)
- `(com-fetch)` command, [170](../../../../tools/git/window.lisp#L170)
- `(com-pull)` command, [171](../../../../tools/git/window.lisp#L171)
- `(com-new-branch (name 'string :prompt "name"))` command, [172](../../../../tools/git/window.lisp#L172)
- `(com-switch-branch (b 'some-branch :prompt "branch" :gesture (nil :documentation "Switch to this branch")))` command, [173](../../../../tools/git/window.lisp#L173)
- `(undo-it f c)` function, [174](../../../../tools/git/window.lisp#L174)
- `(com-undo-changes (c 'changed-file :prompt "to"))` command, [175](../../../../tools/git/window.lisp#L175)
- `(com-look-again)` command, [176](../../../../tools/git/window.lisp#L176)
- `(show-repository folder)` function, exported, [177](../../../../tools/git/window.lisp#L177): from any program: the Git window comes to the front with it
