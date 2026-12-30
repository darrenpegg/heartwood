;;; -*- Mode: Lisp; Package: PAGES -*-
;;; The pages there are: Markdown files under docs/, and the READMEs, each with a few lines at its top that say what it is, for people and programs alike. And the names docs/reference/names.txt knows. Finding them, and what a link leads to. Ours
(in-package "PAGES")

(defstruct page name title about kind fields text file date)	;NAME: its file, from the sources' folder. FIELDS: the lines at its top, (key . text). TEXT: what follows them
(defmethod print-object ((p page) s) (print-unreadable-object (p s) (format s "Page ~A" (page-name p))))
(defstruct (spot (:constructor make-spot (page &optional place called note))) page place called note)	;somewhere to go: a page, and where on it, or NIL
(defvar *pages* nil) (defvar *names* nil)	;once they've been read. *NAMES*: from each name to its (kind file line text), a list
(defvar *pages-folder* nil)

(defun pages-folder ()				;the sources', or what was built beside the world
  (or *pages-folder*
      (setq *pages-folder* (let ((e (kernel:environment-variable "HEARTWOOD_SOURCE"))) (or (dolist (f (list (if e (concatenate 'string (string-right-trim "/" e) "/") nil) (if editor::*sources* editor::*sources* nil) (concatenate 'string (kernel:world-folder) "pages/"))) (if (and f (kernel:file-date (concatenate 'string f "docs/index.md"))) (return f))) (error "Heartwood's pages aren't here: HEARTWOOD_SOURCE would say where its sources are"))))))
(defun source-of (file) (let ((e (kernel:environment-variable "HEARTWOOD_SOURCE"))) (dolist (f (list (if e (concatenate 'string (string-right-trim "/" e) "/") nil) (pages-folder)) nil) (if (and f (kernel:file-date (concatenate 'string f file))) (return (concatenate 'string f file))))))
(defun lines-of (s) (let ((l nil) (from 0)) (loop (let ((e (position #\Newline s :start from))) (push (subseq s from e) l) (if e (setq from (1+ e)) (return (nreverse l)))))))
(defun text-at-top (s)				;the fields between two lines of ---, and what follows them
  (if (begins s (format nil "---~%"))
      (let* ((e (search (format nil "~%---~%") s)) (l nil)) (if (null e) (values nil s) (progn (dolist (line (lines-of (subseq s 4 e))) (let ((c (position #\: line))) (if c (push (cons (subseq line 0 c) (string-trim " " (subseq line (1+ c)))) l)))) (values (nreverse l) (subseq s (+ e 5)))))) (values nil s)))
(defun field (p name) (cdr (assoc name (page-fields p) :test #'string=)))
(defun first-heading (s) (dolist (line (lines-of s) nil) (if (begins line "# ") (return (string-trim " #" line)))))
(defun fill-page (p)				;from its file, as it is now
  (let ((date (kernel:file-date (page-file p))))
    (if (null date) (error "~A is gone" (page-file p)))
    (if (eql date (page-date p)) p
	(multiple-value-bind (fields text) (text-at-top (kernel:read-whole-file (page-file p)))
	  (setf (page-fields p) fields (page-text p) text (page-date p) date (page-title p) (or (field p "title") (first-heading text) (page-name p)) (page-about p) (or (field p "about") "") (page-kind p) (or (field p "kind") "readme")) p))))
(defun files-ending (folder in ending) (let ((l nil)) (dolist (f (kernel:folder-contents (concatenate 'string folder in)) (nreverse l)) (cond ((begins f ".") nil) ((char= (char f (1- (length f))) #\/) (setq l (append (reverse (files-ending folder (concatenate 'string in f) ending)) l))) ((and (> (length f) (length ending)) (string= ending f :start2 (- (length f) (length ending)))) (push (concatenate 'string in f) l))))))
(defun pages-of-root (r)			;((name . file) ...): mobile/docs/touch.md, mobile/README.md, mobile/apps/dialer/README.md
  (let ((folder (kernel:own-root-folder r)))
    (flet ((there (f) (kernel:file-date (concatenate 'string folder f))))
      (mapcar #'(lambda (f) (cons (concatenate 'string (kernel:own-root-name r) "/" f) (concatenate 'string folder f)))
	      (remove-if-not #'there (append (if (there "docs/") (files-ending folder "docs/" ".md") nil) (list "README.md") (if (there "apps/") (mapcar #'(lambda (f) (concatenate 'string "apps/" f "README.md")) (remove-if-not #'kernel:folder-p (kernel:folder-contents (concatenate 'string folder "apps/")))) nil)))))))
(defun forget-pages () (setq *pages* nil)) (pushnew 'forget-pages kernel::*when-roots-change*)
(defun read-pages ()				;all of them, anew
  (setq *pages-folder* nil)
  (let* ((folder (pages-folder)) (l nil))
    (dolist (name (append (files-ending folder "docs/" ".md") (remove-if-not #'(lambda (f) (kernel:file-date (concatenate 'string folder f))) '("README.md" "apps/chat/README.md" "apps/llama/README.md" "apps/llama/splash.md")))) (push (fill-page (make-page :name name :file (concatenate 'string folder name))) l))
    (dolist (r (kernel:usable-roots)) (dolist (e (pages-of-root r)) (push (fill-page (make-page :name (car e) :file (cdr e))) l)))
    (setq *names* (read-names folder) *pages* (nreverse l))))
(defun pages () (or *pages* (read-pages))) (defun names () (pages) *names*)
(defun split-at-tabs (s) (let ((l nil) (from 0)) (loop (let ((e (position #\Tab s :start from))) (push (subseq s from e) l) (if e (setq from (1+ e)) (return (nreverse l)))))))
(defun read-names (folder)
  (let ((table (make-hash-table :test #'equal)) (file (concatenate 'string folder "docs/reference/names.txt")))
    (if (kernel:file-date file) (dolist (line (cdr (lines-of (kernel:read-whole-file file))) table)
      (let ((l (split-at-tabs line))) (if (cddddr l) (let* ((at (fourth l)) (c (position #\: at :from-end t)) (key (string-downcase (first l)))) (setf (gethash key table) (append (gethash key table) (list (list (second l) (subseq at 0 c) (parse-integer at :start (1+ c)) (fifth l) (first l)))))))))
	table)))
(defun find-page (name) (find name (pages) :key #'page-name :test #'string-equal))
(defun page-titled (title) (find title (pages) :key #'page-title :test #'string-equal))

;;; ---- what a link leads to
(defun walked (from target)			;a file's name, as it's written on the page FROM
  (let ((l (reverse (butlast (pieces from)))))
    (dolist (x (pieces target)) (cond ((string= x "..") (pop l)) ((member x '("." "") :test #'string=) nil) (t (push x l)))) (format nil "~{~A~^/~}" (reverse l))))
(defun pieces (s) (let ((l nil) (from 0)) (loop (let ((e (position #\/ s :start from))) (push (subseq s from e) l) (if e (setq from (1+ e)) (return (nreverse l)))))))
(defun spots-named (name)			;where it's defined
  (mapcar #'(lambda (d) (make-spot (page-of-source (second d)) (string-downcase (let ((of (search " of " (first d)))) (if of (subseq (first d) (+ of 4)) name))) (fourth d) (first d))) (gethash (string-downcase name) (names))))
(defun led-to (link)				;a list: (:spots ...), more than one if it's defined more than once; (:source file line); (:web address); or (:nothing what)
  (let* ((target (link-target link)) (hash (position #\# target)) (path (subseq target 0 hash)) (place (if hash (subseq target (1+ hash)) nil)) (from (or (link-from link) "docs/index.md")))
    (cond ((begins target "name:") (let ((l (spots-named (subseq target 5)))) (if l (cons :spots l) (list :nothing target)))) ((or (begins target "http:") (begins target "https:") (begins target "mailto:")) (list :web target))
	  ((string= path "") (list :spots (make-spot from place)))
	  (t (let ((file (walked from path))) (cond ((find-page file) (list :spots (make-spot (page-name (find-page file)) place))) ((source-of file) (list :source (source-of file) (if (and place (> (length place) 1)) (or (parse-integer place :start 1 :junk-allowed t) 1) 1))) (t (list :nothing file))))))))
(defun name-target (text)			;for what a page has within `...`: a name that's defined, with its package or without, or NIL
  (let* ((name (string-downcase (first-name text))) (colon (position #\: name :from-end t)) (name (if (and colon (> (position #\: name) 0)) (subseq name (1+ colon)) name))) (cond ((or (string= name "") (< (length name) 2) (char= (char name 0) #\:)) nil) ((gethash name (names)) (concatenate 'string "name:" name)) (t nil))))

;;; ---- what DOCUMENTATION and programs are told of a name
(defun name-documented (name &optional type)	;how it's called, what it is, where, and what's said of it; NIL if nothing's known
  (let* ((l (spots-named (string name))) (texts (remove nil (mapcar #'(lambda (x) (let ((p (find-page (spot-page x)))) (and p (or (null type) (kind-fits-p type (spot-note x))) (if (search " of " (spot-note x)) (format nil "~A ~A, ~A" (spot-called x) (spot-note x) (subseq (spot-page x) 15 (- (length (spot-page x)) 3))) (plain-line (section-text p (spot-place x)) (spot-page x)))))) l)))) (if texts (format nil "~{~A~^~%~}" (remove-duplicates texts :test #'string= :from-end t)) nil)))
(defun kind-fits-p (type note) (let ((n (symbol-name type))) (cond ((string= n "FUNCTION") (notany #'(lambda (k) (begins note k)) '("variable" "parameter" "global" "constant" "class" "structure"))) ((string= n "VARIABLE") (some #'(lambda (k) (begins note k)) '("variable" "parameter" "global" "constant"))) ((string= n "STRUCTURE") (begins note "structure")) ((string= n "TYPE") (some #'(lambda (k) (begins note k)) '("structure" "class" "type" "condition"))) (t t))))
(defun plain-line (s page)			;of a reference page: without its marks, and where it is in words
  (let* ((s (string-trim '(#\Space #\Newline #\-) s)) (a (search ", [" s)) (b (and a (search "](" s :start2 a))) (c (and b (position #\) s :start b))))
    (remove #\\ (remove #\` (if c (format nil "~A, ~A line ~A~A" (subseq s 0 a) (let ((n (length "docs/reference/"))) (subseq page n (- (length page) 3))) (subseq s (+ a 3) b) (subseq s (1+ c))) s)))))
(setq kernel::*documenter* 'name-documented)

;;; ---- finding
(defun blank-split (s) (words-of (string-downcase (string-trim " " s))))
(defun anchors-in (text) (let ((l nil) (at 0)) (dolist (line (lines-of text) (nreverse l)) (if (and (begins line "#") (find #\Space line)) (multiple-value-bind (words place) (heading-parts (string-trim " #" line)) (push (list at place words) l))) (incf at (1+ (length line))))))
(defun find-in-pages (words &optional (most 40))	;spots: names that contain them all, then pages, those that say it most first
  (let* ((l (blank-split words)) (names nil) (pages nil))
    (if (null l) (return-from find-in-pages nil))
    (maphash #'(lambda (k defs) (if (every #'(lambda (w) (search w k)) l) (push (cons (- (length k) (length (first l))) (cons k defs)) names))) (names))
    (dolist (p (pages))
      (let* ((text (if (kept-p p) (concatenate 'string (page-text p) (text-now p)) (page-text p))) (title (if (another-language-p) (format nil "~A ~A" (page-title p) (title-now p)) (page-title p))) (n (if (every #'(lambda (w) (or (search w title :test #'char-equal) (search w text :test #'char-equal))) l) (reduce #'+ (mapcar #'(lambda (w) (+ (if (search w title :test #'char-equal) 50 0) (times-in w text))) l)) 0)))
	(if (> n 0) (push (cons (* n (if (string= (page-kind p) "reference") 1 10)) p) pages))))
    (append (mapcar #'(lambda (x) (let ((p (cdr x))) (make-spot (page-name p) (let* ((at (search (first l) (page-text p) :test #'char-equal)) (a (if at (find at (anchors-in (page-text p)) :key #'first :test #'>= :from-end t) nil))) (second a)) (title-now p) (page-kind p)))) (up-to most (sort pages #'> :key #'car)))
	    (up-to most (mapcan #'(lambda (x) (spots-named (cadr x))) (up-to most (sort names #'(lambda (a b) (or (< (car a) (car b)) (and (= (car a) (car b)) (string< (cadr a) (cadr b)))))))))))) 
(defun up-to (n l) (if (> (length l) n) (subseq l 0 n) l))
(defun times-in (w text) (let ((n 0) (from 0)) (loop (let ((at (search w text :start2 from :test #'char-equal))) (if at (setq n (1+ n) from (+ at (length w))) (return n))) (if (> n 20) (return n)))))
(defun section-text (page place)		;a page's text; with PLACE, only what's below that heading, or that definition's line
  (let* ((p (fill-page page)) (l (lines-of (page-text p))) (out nil) (level nil))
    (if (or (null place) (string= place "")) (page-text p)
	(dolist (line l (format nil "~{~A~%~}" (nreverse out)))
	  (let ((h (if (and (begins line "#") (find #\Space line)) (position #\Space line) nil)))
	    (cond (level (if (and h (<= h level)) (return (format nil "~{~A~%~}" (nreverse out))) (push line out))) ((and h (string-equal (anchor-of (string-trim " #" line)) (anchor-of (string-trim " #" place)))) (setq level h) (push line out))
		  ((and (begins line "- `") (string-equal (first-name (subseq line 3 (position #\` line :start 3))) place)) (push line out))))))))
