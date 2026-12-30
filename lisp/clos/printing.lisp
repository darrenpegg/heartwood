;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; PRINT-OBJECT, and types that are classes
(in-package "KERNEL")
(defun standard-class-named (x) (and (symbolp x) x (null (get x 'type-test)) (null (get x 'type-expander)) (find-class x nil) t))
(defgeneric print-object (object stream))
(defmethod print-object ((x t) s) (print-instance x s) x)
(defmethod print-object ((x standard-object) s) (print-unreadable-object (x s :type t :identity t)) x)
(setq *print-with-methods* t)
