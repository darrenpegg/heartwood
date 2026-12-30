;;; For gc.sh: a rebuild has its GCs, by *MODE*, only while one part of the files is compiled: part *PART*, from 0, of *PARTS*. A part has as many characters as another, but that the later ones, with more in memory to look through, are shorter
(in-package "COMMON-LISP-USER")
(defvar *mode*) (defvar *part*) (defvar *parts*) (defvar *hw*)
(defvar *kernel*) (defvar *lisp*) (defvar *ebony*) (defvar *clos*) (defvar *system*) (defvar *graphics*) (defvar *clim*) (defvar *formats*) (defvar *tools*) (defvar *models*)
(defvar *mine* nil) (defvar *from* nil)
(defun files-of-part ()
  (let* ((all (append *kernel* *lisp* *ebony* *clos* *system* *graphics* *clim* *formats* *tools* *models*)) (sizes (mapcar #'(lambda (f) (with-open-file (s (concatenate 'string *hw* f ".lisp")) (file-length s))) all)) (total (reduce #'+ sizes)) (so-far 0) (costs nil) (sum 0) (mine nil))
    (dolist (n sizes) (push (* n (+ total so-far)) costs) (incf so-far n)) (setq costs (nreverse costs) total (reduce #'+ costs))
    (mapc #'(lambda (f cost) (if (= *part* (min (1- *parts*) (floor (* *parts* (+ sum (/ cost 2))) total))) (push f mine)) (incf sum cost)) all costs) (nreverse mine)))
(defvar ebony::*at-file* #'(lambda (file)
  (if (and (null file) *from* (eq *mode* :full)) (setq kernel::*gc-test-room* (* 16 kernel::*gc-test-room*)))	;writing the world is one short loop, over and over: with one of everything as often as before, that took longer than all the rest
  (if (null *mine*) (progn (setq *mine* (files-of-part)) (format t "GCs from ~A to ~A~%" (car *mine*) (car (last *mine*)))))
  (setq kernel::*gc-test* (if (or (member file *mine* :test #'string=) (and (= *part* (1- *parts*)) *from*)) (progn (setq *from* t) *mode*) nil))))	;the last part has the writing of the world too
