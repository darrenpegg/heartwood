;;; -*- Mode: Lisp; Package: {{NAME}} -*-
;;; {{about}}
(defpackage "{{NAME}}" (:use "COMMON-LISP" "CLIM"))
(in-package "{{NAME}}")

;;; What it works with. TO BE WRITTEN: in place of these lines, what this app has
(defun greeting (name) (format nil "Hello, ~A" name))

;;; Its window: the panes, and how they lie
(define-application-frame {{name}} ()
  ((name :initform "world" :accessor its-name))
  (:menu-bar nil)
  (:command-table ({{name}} :inherit-from (clim::system-commands global-command-table)))
  (:panes (shown :application :display-function 'show-it)
          (typed :interactor))
  (:layouts (default (vertically () (3/4 shown) (1/4 typed)))))

(defun show-it (frame stream)                     ; called again after every command
  (format stream "~A~%" (greeting (its-name frame))))

;;; Its commands: typed by name, as Greet
(define-{{name}}-command (com-greet :name t) ((name 'string :prompt "whom"))
  (setf (its-name *application-frame*) name))
