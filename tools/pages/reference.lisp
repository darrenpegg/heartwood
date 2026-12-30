;;; -*- Mode: Lisp; Package: PAGES -*-
;;; Writes docs/reference: a page for each source file, with what it says of itself and everything it defines, its arguments, its line and the comment beside it; and names.txt, a line for each name. What the running system knows is added: what's exported, commands and their keys, packages.
;;; Nothing in there's written by hand, so none of it can be out of date: tests/pages.sh writes it anew and compares. (pages::write-reference) writes it. Ours
(in-package "PAGES")

(defstruct (known (:constructor make-known (name kind text line comment package file))) name kind text line comment package file)	;a definition. TEXT: as it's called, or its name. LINE: from 1

;;; ---- the text of a source, form by form
(defun after-blanks (s i)			;and comments
  (let ((n (length s))) (loop (cond ((>= i n) (return n)) ((find (char s i) '(#\Space #\Tab #\Newline #\Page)) (incf i)) ((char= (char s i) #\;) (setq i (or (position #\Newline s :start i) n))) ((and (char= (char s i) #\#) (< (1+ i) n) (char= (char s (1+ i)) #\|)) (setq i (+ 2 (or (search "|#" s :start2 i) n)))) (t (return i))))))
(defun after-quoted (s i end) (let ((n (length s))) (loop (cond ((>= i n) (return n)) ((char= (char s i) #\\) (incf i 2)) ((char= (char s i) end) (return (1+ i))) (t (incf i))))))
(defun after-form (s i)				;where what's at I ends
  (let ((n (length s)) (c (char s i)))
    (cond ((find c "'`,@") (after-form s (1+ i))) ((char= c #\") (after-quoted s (1+ i) #\")) ((char= c #\)) (1+ i))
	  ((char= c #\() (setq i (after-blanks s (1+ i))) (loop (cond ((>= i n) (return n)) ((char= (char s i) #\)) (return (1+ i))) (t (setq i (after-blanks s (after-form s i)))))))
	  ((and (char= c #\#) (< (1+ i) n) (char= (char s (1+ i)) #\\)) (let ((e (+ i 3))) (loop (if (and (< e n) (alphanumericp (char s (1- e))) (or (alphanumericp (char s e)) (char= (char s e) #\-))) (incf e) (return (min e n))))))
	  ((and (char= c #\#) (< (1+ i) n) (find (char s (1+ i)) "'(.+-:*")) (let ((e (after-form s (+ i (if (char= (char s (1+ i)) #\() 1 2))))) (if (find (char s (1+ i)) "+-") (after-form s (after-blanks s e)) e)))
	  (t (loop (cond ((or (>= i n) (find (char s i) '(#\Space #\Tab #\Newline #\Page #\( #\) #\" #\;))) (return i)) ((char= (char s i) #\|) (setq i (after-quoted s (1+ i) #\|))) ((char= (char s i) #\\) (incf i 2)) (t (incf i))))))))
(defun elements (s from most)			;of the list at FROM: (from . end) for each, MOST at most
  (let ((i (after-blanks s (1+ from))) (l nil)) (loop (if (or (= most 0) (>= i (length s)) (char= (char s i) #\))) (return (nreverse l))) (let ((e (after-form s i))) (push (cons i e) l) (decf most) (setq i (after-blanks s e))))))
(defun on-one-line (s) (let ((l nil) (blank t)) (map nil #'(lambda (c) (if (find c '(#\Space #\Tab #\Newline #\Page)) (progn (if blank nil (push #\Space l)) (setq blank t)) (progn (push c l) (setq blank nil)))) s) (string-trim " " (coerce (nreverse l) 'string))))
(defun comment-at (s i)				;the ; at I and those that go on with it on the lines below, or NIL
  (let ((n (length s)) (l nil))
    (loop (let* ((e (or (position #\Newline s :start i) n)) (from (position #\; s :start i :end e :test-not #'eql)))
	    (if from (push (subseq s from e) l)) (let ((k (if (< e n) (position-if-not #'(lambda (c) (find c '(#\Space #\Tab))) s :start (1+ e)) nil))) (if (and k (> k (+ e 1)) (char= (char s k) #\;)) (setq i k) (return)))))
    (if l (on-one-line (format nil "~{~A~^ ~}" (nreverse l))) nil)))
(defun comment-of (s from end)			;what's said of the form there: after it, or else on its first line
  (let* ((k (position-if-not #'(lambda (c) (find c '(#\Space #\Tab))) s :start end)))
    (if (and k (char= (char s k) #\;)) (comment-at s k)
	(let ((line (or (position #\Newline s :start from) (length s))) (i (1+ from)) (n (length s)))
	  (if (>= line end) nil
	      (loop (cond ((or (>= i n) (>= i line)) (return nil)) ((char= (char s i) #\;) (return (comment-at s i))) ((char= (char s i) #\") (setq i (after-quoted s (1+ i) #\"))) ((and (char= (char s i) #\#) (char= (char s (1+ i)) #\\)) (incf i 3)) (t (incf i)))))))))

;;; ---- what a form defines
(defvar *kinds* '(("defun" . "function") ("defmacro" . "macro") ("defgeneric" . "generic function") ("defmethod" . "method") ("defvar" . "variable") ("defparameter" . "parameter") ("defconstant" . "constant") ("defglobal" . "global") ("defclass" . "class") ("defstruct" . "structure") ("deftype" . "type") ("defsetf" . "setf") ("define-key-command" . "key command")))
(defun kind-of-definer (name) (or (cdr (assoc name *kinds* :test #'string-equal)) (cond ((search "command" name) "command") ((begins name "define-") (substitute #\Space #\- (subseq name 7))) (t (string-left-trim "-" (subseq name 3))))))
(defun without-parens (s) (if (and (> (length s) 1) (char= (char s 0) #\()) (subseq s 1 (1- (length s))) s))
(defun call-text (name lambda-list)		;as one would write it
  (if (begins (string-downcase name) "(setf ")
      (let* ((e (elements lambda-list 0 100)) (l (mapcar #'(lambda (p) (subseq lambda-list (car p) (cdr p))) e))) (format nil "(setf (~A~{ ~A~}) ~A)" (string-trim " )" (subseq name 6)) (cdr l) (or (car l) "")))
      (let ((in (without-parens lambda-list))) (format nil "(~A~:[ ~A~;~])" name (string= in "") in))))
(defun names-in (s from) (mapcar #'(lambda (p) (let ((x (subseq s (car p) (cdr p)))) (if (char= (char x 0) #\() (let ((e (car (elements x 0 1)))) (if e (subseq x (car e) (cdr e)) "")) x))) (elements s from 200)))
(defun definition-at (s from end line package file)	;NIL, if it's none
  (let* ((e (elements s from 5)) (parts (mapcar #'(lambda (p) (subseq s (car p) (cdr p))) e)) (op (or (car parts) "")) (whole (or (second parts) "")))
    (if (or (< (length op) 5) (not (string-equal (subseq op 0 3) "def")) (string-equal op "defpackage") (string= whole "")) nil
	(let* ((kind (kind-of-definer op)) (written (if (and (char= (char whole 0) #\() (not (begins (string-downcase whole) "(setf "))) (let ((l (names-in whole 0))) (or (if (string-equal (or (car l) "") ":move") (second l) (car l)) "")) whole)) (colons (search "::" written)) (name (if colons (concatenate 'string (if (char= (char written 0) #\() "(setf " "") (subseq written (+ colons 2))) written)) (package (if (and colons (> colons 0)) (string-upcase (string-left-trim "(" (subseq written (let ((e (position #\Space written :end colons :from-end t))) (if e (1+ e) 0)) colons))) package)) (third (on-one-line (or (third parts) ""))) (comment (comment-of s from end)) (text name) (more nil))
	  (cond ((member kind '("variable" "parameter" "constant" "global") :test #'string=) (if (and (< 0 (length third) 48) (not (find #\Newline third))) (setq more (format nil "at first ~A" (code-span third)))))
		((string= kind "class") (setq more (let ((over (without-parens third)) (slots (if (fourth parts) (names-in s (car (fourth e))) nil))) (format nil "~:[of ~A~;~*~]~A" (string= over "") (code-span over) (slots-text slots)))))
		((string= kind "structure") (setq more (string-left-trim "; " (slots-text (cdr (names-in s from)) t))))
		((string= kind "method") (let ((l (find-if #'(lambda (x) (char= (char x 0) #\()) (cddr parts)))) (setq text (call-text name (on-one-line (or l "()"))) kind (let ((q (remove-if-not #'(lambda (x) (char= (char x 0) #\:)) (subseq parts 2 (position l parts))))) (format nil "~{~A ~}method" q)))))
		((string= kind "key command") (setq more (format nil "~A~@[: ~A~]" (code-span third) (let ((d (fourth parts))) (if (and d (char= (char d 0) #\")) (string-trim "\"" d) nil)))))
		((and (string/= third "") (or (char= (char third 0) #\() (string-equal third "nil"))) (setq text (call-text name (if (string-equal third "nil") "()" third)))))
	  (make-known name kind (shorter (on-one-line text)) line (format nil "~@[~A~]~:[~;. ~]~@[~A~]" (and more (string/= more "") more) (and more (string/= more "") comment) (and comment (escaped comment))) package file)))))
(defun slots-text (l &optional all) (let ((l (remove "" (if all (cdr l) l) :test #'string=))) (if l (format nil "; with ~{~A~^, ~}" (mapcar #'(lambda (x) (string-downcase x)) l)) "")))
(defun shorter (s &optional (most 260)) (if (<= (length s) most) s (concatenate 'string (subseq s 0 (or (position #\Space s :end most :from-end t) most)) " ...")))
(defun code-span (s) (if (or (find #\` s) (string= s "")) (escaped s) (format nil "`~A`" s)))
(defun escaped (s) (let ((l nil)) (map nil #'(lambda (c) (if (find c "*`[<\\|") (push #\\ l)) (push c l)) s) (coerce (nreverse l) 'string)))

;;; what else a structure or a class gives: they've no lines of their own, but names.txt has them
(defun things-in (s from end) (mapcar #'(lambda (p) (subseq s (car p) (cdr p))) (if (char= (char s from) #\() (elements s from 200) (list (cons from end)))))
(defun given-by (s from line package file)
  (let* ((e (elements s from 300)) (op (subseq s (car (car e)) (cdr (car e)))) (l nil))
    (flet ((note (name kind of text) (push (make-known (string-downcase name) (format nil "~A of ~(~A~)" kind of) (shorter (on-one-line text)) line "" package file) l)))
      (cond ((string-equal op "defstruct")
	     (let* ((head (things-in s (car (second e)) (cdr (second e)))) (name (car head)) (options (mapcar #'(lambda (o) (if (char= (char o 0) #\() (things-in o 0 0) (list o))) (cdr head))) (makers (remove-if-not #'(lambda (o) (string-equal (car o) ":constructor")) options)) (conc (find ":conc-name" options :key #'car :test #'string-equal)) (before (if conc (let ((c (or (second conc) ""))) (if (string-equal c "nil") "" (string-trim "\"" c))) (concatenate 'string name "-")))
		    (over (find ":include" options :key #'car :test #'string-equal)) (slots (remove "" (mapcar #'(lambda (p) (car (things-in s (car p) (cdr p)))) (cddr e)) :test #'equal)))
	       (declare (ignorable over))
	       (dolist (m (or makers (list nil))) (let ((called (or (second m) (concatenate 'string "make-" name)))) (if (string-equal called "nil") nil (note called "maker" name (if (third m) (call-text called (third m)) (format nil "(~(~A~)~@[ &key~{ ~(~A~)~}~])" called slots))))))
	       (dolist (x slots) (note (concatenate 'string before x) "accessor" name (format nil "(~(~A~A~) ~(~A~))" before x name)))))
	    ((and (string-equal op "defclass") (fourth e))
	     (let ((name (subseq s (car (second e)) (cdr (second e)))))
	       (dolist (slot (elements s (car (fourth e)) 200)) (let ((x (things-in s (car slot) (cdr slot)))) (loop for (key value) on (cdr x) by #'cddr do (if (and value (member key '(":accessor" ":reader" ":writer") :test #'string-equal)) (note value (string-left-trim ":" (string-downcase key)) name (format nil "(~(~A~) ~(~A~))" value name)))))))))
      (nreverse l))))

;;; ---- a file: what it says at its top, and in order its sections, remarks and definitions
(defun file-parts (s file)			;(:about text), (:package name), (:section title), (:text text), or a KNOWN, for each
  (let ((i 0) (n (length s)) (line 1) (counted 0) (l nil) (package nil) (remark nil) (begun nil))
    (labels ((line-at (at) (incf line (count #\Newline s :start counted :end at)) (setq counted at) line)
	     (remark-ends () (if remark (push (list (if begun :text :about) (format nil "~{~A~^~%~}" (nreverse remark))) l)) (setq remark nil))
	     (take (at end) (let* ((op (car (elements s at 1))) (name (if op (subseq s (car op) (cdr op)) "")))
	       (cond ((string-equal name "in-package") (setq package (string-trim "\"#:'" (let ((e (second (elements s at 2)))) (subseq s (car e) (cdr e))))) (push (list :package package) l))
		     ((member name '("eval-when" "progn") :test #'string-equal) (dolist (e (cdr (elements s at 1000))) (if (char= (char s (car e)) #\() (take (car e) (cdr e)))))
		     (t (let ((d (definition-at s at end (line-at at) package file))) (if d (progn (push d l) (if (member (known-kind d) '("structure" "class") :test #'string=) (push (cons :given (given-by s at (known-line d) package file)) l))))))))))
      (loop
	(cond ((>= i n) (remark-ends) (return (nreverse l)))
	      ((char= (char s i) #\Newline) (incf i)) ((find (char s i) '(#\Space #\Tab #\Page)) (incf i))
	      ((char= (char s i) #\;)
	       (let* ((e (or (position #\Newline s :start i) n)) (text (string-left-trim ";" (subseq s i e))))
		 (if (and (begins (subseq s i e) ";;;") (not (search "-*-" text))) (if (begins text " ---- ") (progn (remark-ends) (setq begun t) (push (list :section (string-trim " -" text)) l)) (push (string-trim " " text) remark))) (setq i e)))
	      ((char= (char s i) #\() (let ((e (after-form s i))) (remark-ends) (take i e) (if (elements s i 1) (let ((op (car (elements s i 1)))) (if (string-equal (subseq s (car op) (cdr op)) "in-package") nil (setq begun t)))) (setq i e)))
	      (t (setq i (after-form s i))))))))
(defun page-of-source (file) (concatenate 'string "docs/reference/" file ".md"))
(defun how-exported (d)				;what the running system says of the name; and the second value: is it there at all?
  (let ((p (and (known-package d) (find-package (known-package d)))) (n (string-upcase (known-name d))))
    (if (or (null p) (char= (char n 0) #\") (find #\Space n) (find #\: n)) (values nil t) (multiple-value-bind (s how) (find-symbol n p) (cond ((null how) (values nil nil)) ((eq (symbol-package s) (find-package "COMMON-LISP")) (values "standard" t)) ((and (symbol-package s) (eq (nth-value 1 (find-symbol n (symbol-package s))) :external)) (values "exported" t)) (t (values nil t)))))))
(defun first-sentence (s) (let* ((s (substitute #\Space #\Newline s)) (e (search ". " s))) (subseq s 0 (if e (1+ e) (length s)))))
(defun back-to-top (file) (apply #'concatenate 'string "../../" (loop repeat (count #\/ file) collect "../")))
(defun write-file-page (parts file to)		;TO: a stream
  (let ((about (second (find :about parts :key #'(lambda (x) (if (consp x) (car x) nil))))) (package (second (find :package parts :key #'(lambda (x) (if (consp x) (car x) nil))))) (top (back-to-top file)))
    (format to "---~%title: ~A~%about: ~A~%kind: reference~%~@[package: ~A~%~]files: ~A~%---~%~%# ~A~%~%Written by the system from the source; don't change it here.~%" file (if about (first-sentence about) "") package file file)
    (if about (format to "~%~A~%" (escaped about)))
    (let ((listing nil))
      (dolist (x parts)
	(cond ((known-p x) (if listing nil (progn (terpri to) (setq listing t)))
	       (format to "- `~A` ~A~@[, ~A~], [~D](~A~A#L~D)~:[: ~A~;~]~%" (remove #\` (known-text x)) (known-kind x) (how-exported x) (known-line x) top file (known-line x) (string= (known-comment x) "") (known-comment x)))
	      ((eq (car x) :section) (setq listing nil) (format to "~%## ~A~%" (string-capitalize (escaped (second x)) :end 1))) ((eq (car x) :text) (setq listing nil) (format to "~%~A~%" (escaped (second x)))) (t nil))))))

;;; ---- all of it
(defun reference-files (folder)			;those in the world, as bootstrap/files.lisp has them
  (let ((l nil)) (with-open-file (s (concatenate 'string folder "bootstrap/files.lisp")) (loop (let ((form (read s nil s))) (cond ((eq form s) (return)) ((and (consp form) (eq (car form) 'defvar) (consp (third form)) (eq (car (third form)) 'quote)) (dolist (n (second (third form))) (if (stringp n) (push (concatenate 'string n ".lisp") l)))))))) (nreverse l)))
(defmacro writing-page ((s name) &body body) `(let ((name ,name)) (ensure-directories-exist name) (kernel:write-whole-file name (with-output-to-string (,s) ,@body))))
(defun write-reference (&optional (folder (editor::source-folder)) (into (concatenate 'string folder "docs/reference/")))	;gives how many files and definitions, and what's in a source but not in the running system
  (let ((all nil) (given nil) (n 0) (missing nil) (abouts nil))
    (dolist (file (reference-files folder))
      (let ((parts (file-parts (kernel:read-whole-file (concatenate 'string folder file)) file)))
	(incf n) (dolist (x parts) (if (known-p x) (progn (push x all) (if (nth-value 1 (how-exported x)) nil (push x missing))) (case (car x) ((:about) (if (assoc file abouts :test #'string=) nil (push (cons file (second x)) abouts))) ((:given) (setq given (append (cdr x) given))))))
	(writing-page (s (concatenate 'string into file ".md")) (write-file-page parts file s))))
    (setq all (nreverse all))
    (writing-page (s (concatenate 'string into "names.txt")) (format s "# name, tab, kind, tab, package, tab, file:line, tab, as it's called. Each file's page is docs/reference/FILE.md~%")
      (dolist (x (stable-sort (append all (reverse (remove-if #'(lambda (x) (find x all :test #'same-name-p)) given))) #'string-lessp :key #'known-name)) (format s "~A~C~A~C~A~C~A:~D~C~A~%" (on-one-line (known-name x)) #\Tab (known-kind x) #\Tab (or (known-package x) "") #\Tab (known-file x) (known-line x) #\Tab (known-text x))))
    (writing-page (s (concatenate 'string into "files.md")) (write-files-page s abouts (reference-files folder) all))
    (writing-page (s (concatenate 'string into "commands.md")) (write-commands-page s all))
    (writing-page (s (concatenate 'string into "packages.md")) (write-packages-page s))
    (writing-page (s (concatenate 'string into "common-lisp.md")) (write-standard-page s (concatenate 'string folder "docs/standard-names.txt")))
    (values n (length all) (reverse missing))))
(defun same-name-p (a b) (and (string-equal (known-name a) (known-name b)) (equal (known-file a) (known-file b))))	;one that's written after all: that's the one to go to
(defun write-files-page (s abouts files all)
  (format s "---~%title: Every source file~%about: Each source file in the world, in the order they're compiled, and what it says it's for.~%kind: list~%---~%~%# Every source file~%~%~:D files with ~:D definitions, in the order they're compiled: each uses only what's above it. `names.txt` beside this page has a line for every definition.~%" (length files) (length all))
  (let ((folder nil)) (dolist (f files) (let ((now (subseq f 0 (position #\/ f)))) (if (equal now folder) nil (progn (setq folder now) (format s "~%## ~A~%~%" now)))) (let ((a (cdr (assoc f abouts :test #'string=)))) (format s "- [~A](~A.md) (~:D)~@[: ~A~]~%" f f (count f all :key #'known-file :test #'string=) (and a (escaped (first-sentence a))))))))
(defun write-commands-page (s all)
  (format s "---~%title: Every command~%about: The commands of each activity, as they're typed, with what each wants.~%kind: list~%---~%~%# Every command~%~%Taken from the running system. An activity has its own commands and those of `system-commands`. Type enough of each word to tell it from the others.~%")
  (dolist (table (append '(clim::system-commands clim::debugger-commands) (mapcar #'third clim::*activities*)))
    (let ((l nil)) (clim::map-over-command-table-names #'(lambda (name command) (push (cons name command) l)) (find-command-table table) :inherited nil)
      (when l (format s "~%## ~(~A~)~%~%" (symbol-name table))
	(dolist (e (sort l #'string-lessp :key #'car)) (let ((d (find (symbol-name (cdr e)) all :key #'known-name :test #'string-equal))) (format s "- `~A` ~(~A~)~@[: ~A~]~@[ ~A~]~%" (car e) (symbol-name (cdr e)) (if (and d (find #\Space (known-text d))) (code-span (known-text d)) nil) (and d (format nil "[~A](~A.md)" (known-file d) (known-file d))))))))))
;;; What the standard has and Heartwood doesn't: docs/standard-names.txt has a line for each of its 978 names, and what it names there
(defun there-as-p (x kind)
  (cond ((member x '(nil defconstant)) t)	;EVAL and the file compiler do that one themselves
	((member kind '("function" "macro" "special-form") :test #'string=) (or (fboundp x) (get x 'ebony::macro) (get x 'ebony::walker) (get x 'ebony::rewriter) (get x 'ebony::operator)))
	((member kind '("variable" "constant") :test #'string=) (or (null x) (boundp x) (get x 'ebony::special))) ((string= kind "class") (or (null x) (find-class x nil) (handler-case (progn (typep 1 x) t) (error () nil)))) (t t)))
(defun write-standard-page (s file)
  (let ((missing nil) (n 0))
    (dolist (line (lines-of (kernel:read-whole-file file)))
      (let* ((l (words-of line)) (x (and l (find-symbol (string-upcase (car l)) "COMMON-LISP")))) (when l (incf n) (dolist (k (remove "setf-function" (remove "type" (cdr l) :test #'string=) :test #'string=)) (if (and x (there-as-p x k)) nil (let ((e (assoc k missing :test #'string=))) (if e (push (car l) (cdr e)) (push (list k (car l)) missing))))))))
    (format s "---~%title: What's missing of Common Lisp~%about: Names the standard has and Heartwood hasn't yet, or not all of.~%kind: list~%---~%~%# What's missing of Common Lisp~%~%Asked of the running system: of the standard's ~D names, these aren't there. What's there but doesn't do all the standard says is in [Common Lisp](../lisp.md).~%" n)
    (dolist (k '("function" "macro" "special-form" "variable" "constant" "class")) (let ((l (cdr (assoc k missing :test #'string=)))) (if l (format s "~%## ~A~%~%~{`~A`~^, ~}~%" (string-capitalize (if (string= k "class") "classes" (concatenate 'string (substitute #\Space #\- k) "s")) :end 1) (reverse l)))))))
(defun write-packages-page (s)
  (format s "---~%title: Every package~%about: The packages of the running system, what each uses, and what it exports.~%kind: list~%---~%~%# Every package~%~%Taken from the running system.~%")
  (dolist (p (sort (copy-list (list-all-packages)) #'string< :key #'package-name))
    (let ((l nil)) (if (member (package-name p) '("KEYWORD" "COMMON-LISP-USER") :test #'string=) nil (do-external-symbols (x p) (push (string-downcase (symbol-name x)) l)))
      (format s "~%## ~A~%~%~@[Also called ~{~A~^, ~}. ~]~@[Uses ~{~A~^, ~}. ~]Exports ~:[nothing~*~;~:D symbols~].~%" (package-name p) (package-nicknames p) (sort (mapcar #'package-name (package-use-list p)) #'string<) l (length l))
      (if l (format s "~%~{~A~^, ~}~%" (mapcar #'escaped (sort l #'string<)))))))
