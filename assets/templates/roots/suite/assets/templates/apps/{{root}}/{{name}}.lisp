;;; -*- Mode: Lisp; Package: {{NAME}} -*-
;;; {{about}}
(defpackage "{{NAME}}" (:use "COMMON-LISP" "CLIM" "{{ROOT}}"))
(in-package "{{NAME}}")

;;; What it works with. TO BE WRITTEN: in place of a list of lines, what this app has
(defun with-line (lines line) (append lines (list line)))

;;; Its window: the panes, and how they lie
(define-application-frame {{name}} ()
  ((lines :initform nil :accessor its-lines)
   (changes :initform (make-instance 'changes) :accessor its-changes))
  (:menu-bar nil)
  (:command-table ({{name}} :inherit-from (clim::system-commands global-command-table)))
  (:panes (shown :application :display-function 'show-it)
          (typed :interactor))
  (:layouts (default (vertically () (3/4 shown) (1/4 typed)))))

(defun show-it (frame stream)                     ; called again after every command
  (heading stream {{"title"}})
  (dolist (l (its-lines frame)) (format stream "~A~%" l)))

;;; Its commands: typed by name, as Add Line
(define-{{name}}-command (com-add-line :name t) ((line 'string :prompt "text"))
  (let ((f *application-frame*))
    (note-change (its-changes f) (its-lines f))
    (setf (its-lines f) (with-line (its-lines f) line))))
(define-{{name}}-command (com-undo :name t) ()
  (let ((f *application-frame*)) (setf (its-lines f) (undo-change (its-changes f) (its-lines f)))))
(define-{{name}}-command (com-redo :name t) ()
  (let ((f *application-frame*)) (setf (its-lines f) (redo-change (its-changes f) (its-lines f)))))
