;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Weak pointers, which don't keep what they lead to, and functions called at an object's end. The collector's part, weak cells, is in kernel/gc.lisp: as a GC finds that nothing else has an object, the weak pointers to it are emptied first,
;;; and then an object that has a function waiting is kept once more, for that function to be given. A GC of the young ones sees only to young objects: one that has grown old ends with a GC of everything. Ours.
(in-package "KERNEL")

(defun new-weak-cell (x how)				;HOW: 0, emptied; 1, kept once. An object that isn't in memory, like a small number, never ends
  (let ((c (%with-tag (new-object kind-weak 4) 5))) (set-word c 2 0) (set-word c 3 how) (set-word c 1 x) c))
(defstruct (weak-pointer (:constructor new-weak-pointer (cell)) (:copier nil) (:print-function print-weak-pointer)) cell)
(defun make-weak-pointer (x) (new-weak-pointer (new-weak-cell x 0)))
(defun weak-pointer-value (w) (let ((x (word (weak-pointer-cell w) 1))) (values x (if x t nil))))	;and whether there's one still
(defun print-weak-pointer (w s d) (declare (ignore d)) (multiple-value-bind (x there) (weak-pointer-value w) (if there (format s "#<Weak pointer to ~S>" x) (write-string "#<Weak pointer, empty>" s))))

(defglobal *endings* nil)			;((cell . function) ...)
(defglobal *endings-lock* (make-lock "endings")) (defglobal *ends-process* nil)
(defun finalize (object function)		;FUNCTION will be called with OBJECT, by a process that's for this, once nothing else has it. So FUNCTION itself mustn't have it. Once: if it's put somewhere then, it's an object like others
  (let ((entry (cons (new-weak-cell object 1) function)))
    (with-lock (*endings-lock*)
      (push entry *endings*)
      (if *ends-process* nil (setq *ends-process* (process-run-function "Endings" #'see-to-ends)))))
  object)
(defun cancel-finalization (object) (with-lock (*endings-lock*) (setq *endings* (delete-if #'(lambda (e) (and (eq (word (car e) 1) object) (eq (word (car e) 3) 1))) *endings*))) object)
(defun ended-ones ()				;((object . function) ...) for those that nothing has any more, in the order they were asked for
  (let ((ended nil)) (with-lock (*endings-lock*) (setq *ending* 0 *endings* (delete-if #'(lambda (e) (if (eq (word (car e) 3) 2) (progn (push (cons (word (car e) 1) (cdr e)) ended) t) nil)) *endings*))) ended))
(defun see-to-ends ()
  (setq *ender* (%block))
  (doing "Wait for objects' ends"
    (loop
      (if (eq *ending* 0) (%hal 31 0)
	  (loop for (object . function) in (ended-ones) do
	    (handler-case (funcall function object) (error (c) (format *error-output* "~&;At an object's end: ~A~%" c))))))))
