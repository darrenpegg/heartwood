;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Only in the seed: what Lisp asks of the layers above it, which aren't there. There are no classes, so nothing's one, and no threads but the first
(in-package "KERNEL")

(defun class-p (x) x nil)
(defun standard-class-named (x) x nil)
(defun find-class (name &optional (errorp t) environment) environment (if errorp (error "There are no classes in a seed, so not ~S" name) nil))
(defun class-named (x) (find-class x))
(defun of-class-p (x class) x class nil)
(defun subclassp (a b) (eq a b))
(defun do-requests () nil)
(defun run-thread () 0)
(defun backtrace (&optional most s) most (map-frames #'(lambda (f fp) fp (format (or s *debug-io*) "~&~S~%" f)) (%frame)))
(defun ask-for (what) (format t "~&~A: " what) (eval (read)))
