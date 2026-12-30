;;; Builds a world with SBCL, which isn't needed any more: the seed does it (docs/building.md). To compare with: sbcl --noinform --non-interactive --no-userinit --load bootstrap/build.lisp OUT. Compiled files go beside OUT
(defvar *hw* (namestring (merge-pathnames "../" (make-pathname :name nil :type nil :defaults *load-truename*))))
(defvar *out* (car (last sb-ext:*posix-argv*)))
(load (concatenate 'string *hw* "bootstrap/files.lisp"))
(ensure-directories-exist (concatenate 'string *out* ".host/"))
(dolist (f (append '("ebony/package") *ebony* '("bootstrap/reader" "bootstrap/world")))
  (handler-bind ((style-warning #'muffle-warning))
    (let ((to (format nil "~A.host/~A.fasl" *out* (substitute #\- #\/ f))))
      (multiple-value-bind (out w fail) (let ((*error-output* *standard-output*)) (compile-file (concatenate 'string *hw* f ".lisp") :output-file (merge-pathnames to))) (declare (ignore w))
	(when fail (format t "~%FAILED ~A~%" f) (sb-ext:exit :code 1 :abort t)) (load out)))))
(let ((*print-length* 5) (*print-level* 3)) (unless (funcall (intern "BUILD-WORLD" "EBONY") (append *kernel* *lisp* *ebony* *clos* *system* *graphics* *clim* *formats* *tools* *models*) *out*
							 (multiple-value-bind (s m h day month year) (get-decoded-time) (declare (ignore s)) (format nil "~D-~2,'0D-~2,'0D ~2,'0D:~2,'0D" year month day h m))) (finish-output) (sb-ext:exit :code 1 :abort t)))
