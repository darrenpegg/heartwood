;;; -*- Mode: Lisp; Package: PAGES -*-
;;; The documentation: the reference is what the system would write now; every link leads somewhere; every source file has a part's page; every page has its fields; and the programs on the pages run
(in-package "PAGES")

(defvar *seen* 0) (defvar *wrong* 0)
(defun ok (what good &optional (more "")) (incf *seen*) (if good t (progn (incf *wrong*) (format t "~&WRONG ~A ~A~%" what more) nil)))
(defun text-of-file (f) (handler-case (kernel::read-whole-file f) (error () nil)))

(defun test-reference (sources new)		;NEW: a folder, where it's written again
  (write-reference sources new)
  (let ((old (concatenate 'string sources "docs/reference/")))
    (labels ((both (folder) (dolist (n (kernel::folder-contents (concatenate 'string new folder)))
			      (let ((f (concatenate 'string folder n)))
				(if (char= (char n (1- (length n))) #\/) (both f)
				    (ok (list "the reference is out of date: do (pages::write-reference)" f) (equal (text-of-file (concatenate 'string new f)) (text-of-file (concatenate 'string old f)))))))))
      (both ""))))

(defun without-code (text)			;no programs, and nothing in backquotes
  (let ((in nil) (out nil))
    (dolist (l (lines-of text)) (if (begins (string-left-trim " " l) "```") (setq in (not in)) (if in nil (let ((code nil)) (loop for c across l do (if (char= c #\`) (setq code (not code)) (if code nil (push c out)))) (push #\Newline out)))))
    (coerce (nreverse out) 'string)))
(defun escaped-p (text end) (let ((a (position #\[ text :end end :from-end t))) (and a (> a 0) (char= (char text (1- a)) #\\))))
(defun links-in (text) (let ((l nil) (at 0)) (loop (let* ((a (search "](" text :start2 at)) (b (and a (position #\) text :start a)))) (if b (progn (if (escaped-p text a) nil (push (subseq text (+ a 2) b) l)) (setq at b)) (return (nreverse l)))))))
(defun comma-list (s) (if s (remove "" (mapcar #'(lambda (x) (string-trim " " x)) (let ((l nil) (at 0)) (loop (let ((c (position #\, s :start at))) (push (subseq s at c) l) (if c (setq at (1+ c)) (return (nreverse l))))))) :test #'string=) nil))
(defun test-pages (sources)
  (let ((covered nil))
    (dolist (p (pages))
      (let ((name (page-name p)))
	(dolist (target (append (links-in (without-code (page-text p))) (comma-list (field p "needs")) (comma-list (field p "see"))))
	  (let ((to (led-to (make-link target target name)))) (ok (list "a link that leads nowhere, on" name) (not (eq (car to) :nothing)) target)
	    (if (eq (car to) :source) (ok (list "a link to a file that isn't there, on" name) (probe-file (second to)) target))))
	(if (string= (page-kind p) "readme") nil
	    (progn (ok (list "no title" name) (> (length (page-title p)) 0)) (ok (list "no word of what it's about" name) (or (string= (page-kind p) "reference") (> (length (page-about p)) 0)))
		   (ok (list "a kind that's unknown" name) (member (page-kind p) '("guide" "part" "list" "reference") :test #'string=) (page-kind p))))
	(if (string= (page-kind p) "reference") nil
	    (dolist (k '("files" "tests")) (dolist (f (comma-list (field p k))) (ok (list "a file that isn't there, on" name) (probe-file (concatenate 'string sources f)) f) (if (string= k "files") (push f covered)))))))
    (dolist (f (reference-files sources)) (ok "no part's page is about" (member f covered :test #'string=) f))))

(defun programs-in (text)
  (let ((in nil) (l nil) (now nil))
    (dolist (line (lines-of text) (nreverse l))
      (cond (in (if (begins line "```") (progn (push (format nil "~{~A~%~}" (reverse now)) l) (setq in nil)) (push line now))) ((string= (string-trim " " line) "```lisp") (setq in t now nil))))))
(defun test-programs ()				;a page's, one after another
  (dolist (p (pages))
    (if (member (page-kind p) '("guide" "part") :test #'string=)
	(let ((n 0)) (dolist (text (programs-in (page-text p)))
	  (incf n)
	  (handler-case (let ((*package* (find-package "COMMON-LISP-USER")) (*standard-output* (make-string-output-stream)) (end (list nil))) (with-input-from-string (s text) (loop (let ((form (read s nil end))) (if (eq form end) (return)) (eval form)))) (ok "" t))
	    (error (c) (ok (list "program" n "on" (page-name p)) nil c))))))))
(defun run-page-tests (sources new)
  (test-reference sources new) (test-pages sources) (test-programs)
  (let ((d (documentation 'kernel::make-mailbox 'function))) (ok "DOCUMENTATION" (and d (search "processes" d)) d))
  (ok "finds" (find "docs/processes.md" (find-in-pages "mailbox waiting") :key #'spot-page :test #'string=)) (ok "nothing to find" (null (find-in-pages "zzyzx-not-there")))
  (format t "~&pages: ~D looked at, ~D wrong~%" *seen* *wrong*))
