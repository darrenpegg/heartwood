;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; What happens as a world starts, and the prompt
(in-package "KERNEL")

(defvar * nil) (defvar ** nil) (defvar *** nil) (defvar + nil) (defvar ++ nil) (defvar +++ nil) (defvar / nil) (defvar // nil) (defvar /// nil) (defvar - nil)
(defglobal *version* "0.1")
(defglobal *start-hooks* nil)			;functions called when all's ready, before the prompt
(defun start ()					;the world's first function: C calls it
  (start-storage)
  (first-packages)
  (dolist (p *properties*) (setf (get (first p) (second p)) (third p))) (setq *properties* nil)
  (setq *package* (find-package "KERNEL"))
  (dolist (f *to-do*) (funcall f)) (setq *to-do* nil)
  (setq *readtable* (standard-readtable)) (setq *features* (list (intern "HEARTWOOD" "KEYWORD") (intern "ARM64" "KEYWORD") (intern "COMMON-LISP" "KEYWORD")))
  (setq *package* (find-package "COMMON-LISP-USER"))
  (setq *terminal-io* (terminal-stream))
  (setq *standard-output* *terminal-io* *standard-input* *terminal-io* *error-output* *terminal-io* *debug-io* *terminal-io* *query-io* *terminal-io* *trace-output* *terminal-io*)
  (setq *package-lock* (make-lock "packages")) (if (fboundp 'first-process) (first-process))	;a seed has none (bootstrap/seed.lisp)
  (setq *started* t *no-gc* nil)
  (import '(quit exit backtrace) (find-package "COMMON-LISP-USER"))
  (dolist (f *start-hooks*) (funcall f))
  (format t "~&Heartwood ~A. Ebony compiles what you type; (quit) leaves.~%" *version*)
  (top-level) 0)
(defun top-level ()
  (loop (if (eq (catch 'top (restart-case (prompt-loop "> " #'(lambda (form) form nil)) (abort () :report "Back to the prompt" nil))) :quit) (return nil))))
(defun prompt-loop (prompt special)
  (loop
    (fresh-line) (if *silent* nil (write-string prompt)) (finish-output)
    (let ((form (read *standard-input* nil *closing*)))
      (if (eq form *closing*) (quit))
      (if (funcall special form) nil
	  (progn (setq - form)
	    (let ((values (multiple-value-list (eval form)))) (setq *** ** ** * * (car values) /// // // / / values +++ ++ ++ + + form) (fresh-line) (if values (dolist (v values) (prin1 v) (terpri)) (format t ";No value~%")))))))) 
(defvar *silent* nil)
(defun quit (&optional (code 0)) (finish-output *terminal-io*) (%hal 2 code)) (defun exit (&optional (code 0)) (quit code))
