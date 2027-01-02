;;; -*- Mode: Lisp; Package: EBONY -*-
;;; From here on whatever's compiled is packed and unpacked first (ebony/front/pack.lisp). For pack.sh. Ours.
(in-package "EBONY")
(defvar *packed* (list 0 0 0)) (defvar *packed-lock* (kernel::make-lock "packed"))
(defun compile-lambda (name lambda)
  (multiple-value-bind (code why)
      (let ((*frame* 0) (*kept* nil) (*rest-slots* nil) (*loops* nil) (*parameters* nil) (*constants* nil) (*narrow* nil))
	(catch 'refused
	  (let ((p (pack-function (walk-function name lambda))))
	    (kernel::with-lock (*packed-lock*) (incf (first *packed*)) (incf (second *packed*) (length (car p))) (incf (third *packed*) (length (cdr p))))
	    (let ((f (middle-of (unpack-function p)))) (case *back-end* (:c (generate-c f)) (:none (generate-none f)) (t (generate f)))))))
    (or code (error "Can't compile ~S: ~A" name why))))
