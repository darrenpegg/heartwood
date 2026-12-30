;;; -*- Mode: Lisp; Package: PAGES -*-
;;; Pages in the language that's been chosen. A page is taken apart into passages: headings, paragraphs, items, cells of tables; programs stay as they are. Those that aren't known yet are translated while the page is being read, from where it's being read on, and stay English until then. Ours.
;;; What's been translated is kept for each page, languages/FRENCH.pages/NAME beside the settings, a line for each passage, (English translation): so it's done once, a passage that's changed in the English page is the only one that's done again, and it can be corrected by hand. The same folder beside the world would hold those that come with the system, and goes second
(in-package "PAGES")

(kernel::defglobal *pages-known* nil)		;(language table names): from English; the pages whose files have been read. Never changed once it's here, as another process may be reading it
(kernel::defglobal *page-of* (make-hash-table :test 'equal))	;from a passage that's wanted, which page it's kept with
(kernel::defglobal *in-english* nil)		;pages as they were written, whatever the language
(defun another-language-p () (and kernel:*language* (not *in-english*)))
(defun known-now () (if (equal (first *pages-known*) kernel:*language*) *pages-known* (list kernel:*language* (make-hash-table :test 'equal) nil)))
(defun passage-files (language name) (mapcan #'(lambda (folder) (list (concatenate 'string folder "languages/" language ".pages/" (subseq name 0 (- (length name) 3))))) (kernel:asset-folders)))	;the user's last
(defun with-passages (known l names) (let ((table (kernel::copy-table (second known)))) (dolist (e l) (setf (gethash (first e) table) (second e))) (list (first known) table (append names (third known)))))
(defun know-page (name)				;reads what's been kept of it
  (let ((language kernel:*language*))
    (if (or (null language) (member name (third (known-now)) :test #'string=)) nil
	(let ((l nil)) (dolist (file (passage-files language name)) (if (kernel:file-date file) (dolist (e (kernel::read-kept file)) (if (passage-fits-p (first e) (second e)) (push e l)))))
	  (kernel:with-lock-held (kernel::*language-lock*) (if (equal language kernel:*language*) (setq *pages-known* (with-passages (known-now) (reverse l) (list name)))))))))
(defun passage-now (text) (if (another-language-p) (or (gethash text (second (known-now))) text) text))

;;; ---- is it a translation? Programs' names, and where links lead, have to be what they were
(defun marks-of (s)				;what's within `...`, where links lead, and the text without them
  (let ((codes nil) (links nil) (rest nil) (i 0) (n (length s)))
    (loop (if (>= i n) (return))
      (let ((c (char s i)))
	(cond ((and (char= c #\\) (< (1+ i) n)) (push (char s (1+ i)) rest) (incf i 2))
	      ((and (char= c #\`) (position #\` s :start (1+ i))) (let ((e (position #\` s :start (1+ i)))) (push (subseq s (1+ i) e) codes) (setq i (1+ e))))
	      ((and (char= c #\]) (< (1+ i) n) (char= (char s (1+ i)) #\() (position #\) s :start i)) (let ((e (position #\) s :start i))) (push (subseq s (+ i 2) e) links) (setq i (1+ e))))
	      (t (push c rest) (incf i)))))
    (values (sort codes #'string<) (sort links #'string<) (coerce (nreverse rest) 'string))))
(defun words-in-p (s) (kernel::words-to-say-p (nth-value 2 (marks-of s))))	;is there anything to translate?
(defun passage-fits-p (text new)
  (and (stringp new) (not (find #\Newline new)) (find-if #'(lambda (c) (char/= c #\Space)) new) (<= (length new) (+ 40 (* 3 (length text)))) (>= (* 8 (length new)) (length text))
       (or (not (search "Heartwood" text)) (search "Heartwood" new)) (eql (times-of "**" text) (times-of "**" new)) (or (eq (line-kind new t t) :text) (eq (line-kind text t t) (line-kind new t t)))
       (multiple-value-bind (codes links) (marks-of text) (multiple-value-bind (codes-2 links-2) (marks-of new) (and (equal codes codes-2) (equal links links-2))))))
(defun times-of (x s) (let ((n 0) (from 0)) (loop (let ((at (search x s :start2 from))) (if at (setq n (1+ n) from (+ at (length x))) (return n))))))

;;; ---- a page's passages
(defun walk-page (p function)			;gives the page's text, with what FUNCTION gives for each passage. It's called with the passage and the place it's at, the nearest heading's or name's
  (let ((lines (lines-of (page-text p))) (out nil) (fence nil) (place nil) (reference (string= (page-kind p) "reference")))
    (labels ((said (text) (if (words-in-p text) (funcall function text place) text))
	     (line (&rest l) (push (apply #'concatenate 'string l) out))
	     (more (kinds) (let ((l nil)) (loop (let* ((next (car lines)) (r (and next (string-left-trim " " next)))) (if (and next (member (line-kind r t t) kinds) (not (string= r ""))) (progn (push (string-right-trim " " r) l) (pop lines)) (return (nreverse l)))))))	;lines that go on with it
	     (joined (first l) (format nil "~{~A~^ ~}" (cons (string-right-trim " " first) l)))
	     (cell (text) (let ((new (said text))) (if (eq new text) text new))))
      (loop
	(if (null lines) (return (format nil "~{~A~^~%~}" (nreverse out))))
	(let* ((s (pop lines)) (at (or (position #\Space s :test-not #'eql) (length s))) (r (subseq s at)) (in (subseq s 0 at)) (kind (if fence :program (line-kind r t t))))
	  (case kind
	    ((:program) (if (begins r "```") (setq fence nil)) (line s))
	    ((:fence) (setq fence t) (line s))
	    ((:heading) (let* ((e (position #\# r :test-not #'eql)) (text (string-trim " #" (subseq r e))))
			  (setq place (anchor-of text)) (line (subseq r 0 e) " " (if (string= text (page-title p)) (title-now p) (said text)) " {#" place "}")))
	    ((:table) (let ((cells (row-cells r))) (if (separating-p cells) (line s) (line "|" (format nil "~{ ~A |~}" (mapcar #'(lambda (c) (with-bars (cell c))) cells))))))
	    ((:item) (if (and reference (begins r "- `")) (progn (setq place (string-downcase (first-name (subseq r 3 (position #\` r :start 3))))) (line in (definition-line r #'said)))
			 (let ((text (joined (subseq r 2) (more '(:text))))) (line in (subseq r 0 2) (said text)))))
	    ((:number) (let ((e (+ 2 (digits-end r)))) (line in (subseq r 0 e) (said (joined (string-left-trim " " (subseq r e)) (more '(:text)))))))
	    ((:quote) (line in "> " (said (joined (string-left-trim " " (subseq r 1)) (mapcar #'(lambda (l) (string-left-trim "> " l)) (more '(:quote)))))))
	    ((:text) (line in (said (joined r (more '(:text))))))
	    (t (line s))))))))
(defun with-bars (s)				;a bar within a cell isn't its end, except in a program, where it stays
  (with-output-to-string (o) (let ((plain nil)) (map nil #'(lambda (c) (if (char= c #\`) (setq plain (not plain))) (if (and (char= c #\|) (not plain)) (write-char #\\ o)) (write-char c o)) s))))
(defun definition-line (r said)			;- `name`, what it is, [line](...): what's said of it
  (let* ((e (position #\` r :start 3)) (l (search ", [" r :start2 e)) (b (and l (search "](" r :start2 l))) (c (and b (position #\) r :start b))))
    (if (null c) r
	(concatenate 'string (subseq r 0 (1+ e)) (kinds-now (subseq r (1+ e) l)) (subseq r l (1+ c)) (if (begins (subseq r (1+ c)) ": ") (concatenate 'string ": " (funcall said (subseq r (+ c 3)))) (subseq r (1+ c)))))))
(defun kinds-now (s) (if (string= s "") s (format nil " ~{~A~^, ~}" (mapcar #'kernel:tr-if-known (listed s)))))	;function, exported
(defun title-now (p) (if (or (not (another-language-p)) (string= (page-kind p) "reference")) (page-title p) (kernel:tr-if-known (page-title p))))
(defun about-now (p) (passage-now (page-about p)))
(defun text-now (p) (if (another-language-p) (progn (know-page (page-name p)) (walk-page p #'(lambda (text place) (declare (ignore place)) (passage-now text)))) (page-text p)))
(defun passages-of (p) (let ((l (if (words-in-p (page-about p)) (list (cons (page-about p) "")) nil))) (walk-page p #'(lambda (text place) (push (cons text place) l) text)) (nreverse l)))	;(text . place)
(defun kept-p (p) (and (another-language-p) (some #'kernel:file-date (passage-files kernel:*language* (page-name p)))))

;;; ---- having them translated
(defun want-page (p place)			;what's missing, from PLACE on first, then what's before it. Gives how many are known, and how many there are
  (know-page (page-name p))
  (let* ((all (remove-duplicates (passages-of p) :key #'car :test #'string= :from-end t)) (at (or (position place all :key #'cdr :test #'equal) 0)) (table (second (known-now))) (l (remove-if #'(lambda (e) (gethash (car e) table)) (append (nthcdr at all) (subseq all 0 at)))))
    (kernel:with-lock-held (kernel::*language-lock*) (dolist (e l) (setf (gethash (car e) *page-of*) (page-name p))))
    (kernel::want-passages (mapcar #'car l))
    (values (- (length all) (length l)) (length all))))
(defun passages-came (language l)		;(text translation): keeps those that fit, and gives them
  (let ((good (remove-if-not #'(lambda (e) (passage-fits-p (first e) (second e))) l)) (names nil))
    (when good
      (kernel:with-lock-held (kernel::*language-lock*)
	(if (equal language kernel:*language*) (setq *pages-known* (with-passages (known-now) good nil)))
	(dolist (e good) (pushnew (gethash (first e) *page-of*) names :test #'equal))
	(if (kernel::settings-folder) (dolist (name names) (if name (keep-passages language name (remove-if-not #'(lambda (e) (equal (gethash (first e) *page-of*) name)) good))))))
      (if (equal language kernel:*language*) (examiners-again)))
    good))
(defun keep-passages (language name l)
  (let ((file (car (last (passage-files language name)))) (there nil))
    (if (kernel:file-date file) (multiple-value-bind (now bad) (kernel::read-kept file) (setq there now) (if bad (kernel:replace-file file (concatenate 'string file ".unreadable")))))
    (ensure-directories-exist file)
    (kernel:write-whole-file file (with-standard-io-syntax (format nil ";;; ~A, in ~A: each passage in English, and translated. Made by a language model; it may be changed by hand, and what's here is never translated again~%~{~S~%~}" name language (append there (mapcar #'(lambda (e) (list (first e) (second e))) (remove-if #'(lambda (e) (assoc (first e) there :test #'string=)) l))))))))
(defun passage-known-p (text) (and (equal (first *pages-known*) kernel:*language*) (gethash text (second *pages-known*)) t))
(setq kernel::*passages-taken* 'passages-came kernel::*passage-known* 'passage-known-p)
