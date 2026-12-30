;;; Reads the forms of the file named by *FORMS* and prints what each gives, or that it's an error: the same in any Common Lisp, so that two can be compared
(in-package "COMMON-LISP-USER")
(defvar *forms*)
(defun run-forms ()
  (with-open-file (in *forms*)
    (let ((n 0) (end (list nil)))
      (loop
	(let ((form (read in nil end)))
	  (when (eq form end) (return))
	  (incf n)
	  (format t "~D: ~A~%" n (handler-case (let ((*gensym-counter* 1) #+sbcl (*print-right-margin* 100000)) (prin1-to-string (multiple-value-list (eval form)))) (error () "an error") (storage-condition () "too deep"))))))))
