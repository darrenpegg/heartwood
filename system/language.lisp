;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Languages. The system is written in English; whoever shows a text asks TR for it, and gets it in the language that's been chosen, if it's known there. If it isn't, it stays English for now, and is put on a list for the translator, a program that's told of with *TRANSLATOR* (apps/chat/translator.lisp: a model on this machine). Ours.
;;; What's known is in a file for each language, languages/NAME: the one that came with the system, and the user's, beside the settings, which goes first. A line for each text, (English translation), to be changed by hand too: what's in it is never asked for again
(in-package "KERNEL")

(defvar *languages* '(("English" nil) ("Français" "French") ("Español" "Spanish") ("Deutsch" "German") ("日本語" "Japanese") ("中文" "Chinese")))	;as each calls itself, and as it's called here
(defglobal *language* nil)			;NIL: English
(defglobal *in-language* nil)				;a table, from English. Never changed once it's here, but another put in its place: so whoever looks needn't wait
(defglobal *wanted* nil)			;(text kind) for each that isn't known, the latest first
(defglobal *all-wanted* nil)			;the same for those that haven't been shown yet, the first first
(defglobal *passages* nil)			;texts of the page that's being read, those that aren't known, in the order they're wanted: long ones, in Markdown. They're kept elsewhere, by whoever wanted them: see tools/pages/translated.lisp
(defglobal *passages-taken* nil)		;a function of the language and a list of (text translation), that keeps those that fit and gives them
(defglobal *passage-known* nil)			;a function: is that one translated?
(defglobal *asked* nil)				;those that were wanted already, since the language was chosen
(defglobal *translator* nil)			;a function of the language, a list of (text kind), and a function that takes (text translation) for some of them, as they come. It may signal an error that says why it can't
(defglobal *translating* nil)			;its process
(defglobal *language-trouble* nil)		;a text: why some of it's still English
(defglobal *language-shown* nil)		;a function, called when texts have changed: windows are drawn again
(defglobal *language-lock* (make-lock "languages"))

(defun tr (text &optional (kind :text))		;KIND: :FORMAT, for FORMAT's first; :COMMAND, a command's name; or :LABEL, :PROMPT, :DOCUMENTATION, :TEXT, which tell the translator what it's for
  (let ((said *in-language*)) (if (or (null said) (not (stringp text))) text (or (gethash text said) (progn (want text kind) text)))))
(defun tr-if-known (text) (let ((said *in-language*)) (if (and said (stringp text)) (or (gethash text said) text) text)))	;for what may be the system's or may be a user's own: a file's name isn't to be translated
(defun numbered-tr (text)			;a name with a number after it
  (if (and *in-language* (stringp text)) (let ((p (position-if-not #'digit-char-p text :from-end t))) (if (and p (< p (1- (length text))) (char= (char text p) #\Space)) (concatenate 'string (tr-if-known (subseq text 0 p)) (subseq text p)) (tr-if-known text))) text))
(defun want (text kind)
  (if (or (null *translator*) (not (words-to-say-p text))) nil
      (with-lock-held (*language-lock*)
	(if (or (null *asked*) (gethash text *asked*)) nil
	    (progn (setf (gethash text *asked*) t) (setq *all-wanted* (remove text *all-wanted* :key #'first :test #'string=)) (push (list text kind) *wanted*) (if *translating* nil (setq *translating* (process-run-function "Translator" 'translate-what-is-wanted *language*))))))))

;;; ---- is it one?
(defun directives (s)				;of FORMAT, in order, without what only breaks lines or makes a plural
  (let ((l nil) (i 0) (n (length s)))
    (loop
      (let ((p (position #\~ s :start (min i n)))) (if (null p) (return (nreverse l)))
	(let ((e (1+ p)))
	  (loop (if (>= e n) (return)) (let ((c (char s e))) (cond ((char= c #\') (incf e 2)) ((find c "0123456789,:@#vV+-") (incf e)) (t (return)))))
	  (let ((d (string-upcase (subseq s p (min n (1+ e)))))) (if (or (find (char d (1- (length d))) '(#\% #\& #\Newline #\~)) (string= d "~:P") (string= d "~:@P")) nil (push d l)))
	  (setq i (1+ e)))))))
(defun words-to-say-p (s)			;or is it all codes, numbers and signs?
  (let ((i 0) (n (length s)))
    (loop (if (>= i n) (return nil))
      (let ((c (char s i)))
	(cond ((char= c #\~) (incf i) (loop (if (or (>= i n) (not (find (char s i) "0123456789,:@#'+-"))) (return)) (incf i)) (incf i)) ((alpha-char-p c) (return t)) (t (incf i)))))))
(defvar *names-that-stay* '("Heartwood" "Control-" "Meta-" "Shift-" "Super-" "F1" "Lisp"))
(defun translation-fits-p (text new)
  (and (stringp new) (every #'(lambda (name) (or (not (search name text)) (search name new))) *names-that-stay*) (find-if #'(lambda (c) (char/= c #\Space)) new) (<= (length new) (+ 40 (* 3 (length text)))) (if (find #\Newline text) t (not (find #\Newline new)))
       (if (find #\~ text) (equal (directives text) (directives new)) (not (and (find #\~ new) t)))))

;;; ---- the files
(defun language-files (language) (mapcan #'(lambda (folder) (list (concatenate 'string folder "languages/" language))) (asset-folders)))	;the user's last
(defun read-language (language)			;a new table; what doesn't fit is left out
  (let ((said (make-hash-table :test 'equal)))
    (dolist (file (language-files language) said)
      (if (file-date file) (dolist (e (read-kept file)) (if (translation-fits-p (first e) (second e)) (setf (gethash (first e) said) (second e))))))))
(defun keep-translations (language l)		;in the user's: what's there by now stays
  (let ((folder (settings-folder)))
    (when folder
      (let ((file (concatenate 'string folder "languages/" language)) (there nil))
	(if (file-date file) (multiple-value-bind (now bad) (read-kept file) (setq there now) (if bad (replace-file file (concatenate 'string file ".unreadable")))))
	(ensure-directories-exist file)
	(write-whole-file file (with-standard-io-syntax (format nil ";;; ~A, for Heartwood: each text in English, and as it's shown. Made by a language model; it may be changed by hand, and what's here is never translated again~%~{~S~%~}" language (append there (remove-if #'(lambda (e) (assoc (first e) there :test #'string=)) l)))))))))

;;; ---- choosing one
(defun language-named (name) (second (assoc name *languages* :test #'equal)))
(defun speak (language)				;NIL or "English": as it's written
  (let ((language (if (equal language "English") nil language)))
    (with-lock-held (*language-lock*) (setq *wanted* nil *all-wanted* nil *passages* nil *asked* (if language (make-hash-table :test 'equal) nil) *language-trouble* nil))
    (setq *language* language *in-language* (if language (read-language language) nil))
    (if *language-shown* (funcall *language-shown*)) (if language (want-the-catalogue)) language))
(defun want-the-catalogue ()			;all short texts there are, at once: see tools/texts.lisp
  (let* ((folder (world-folder)) (file (if folder (concatenate 'string folder "languages/texts") nil)) (said *in-language*))
    (if (and file (file-date file)) (let ((l nil)) (dolist (e (read-kept file)) (if (gethash (first e) said) nil (push (list (first e) (intern (string (second e)) "KEYWORD")) l))) (if (and l *translator*) (progn (with-lock-held (*language-lock*) (setq *all-wanted* (nreverse l))) (begin-translating)))))))
(defun begin-translating () (with-lock-held (*language-lock*) (if *translating* nil (setq *translating* (process-run-function "Translator" 'translate-what-is-wanted *language*)))))
(defun take-translations (language l)		;(text translation kind) for each. Gives those that fit
  (if (eq (third (car l)) :passage) (return-from take-translations (funcall *passages-taken* language l)))	;all of them are
  (let ((good nil))
    (with-lock-held (*language-lock*)
      (let* ((now (and (equal language *language*) *in-language*)) (said (if now (copy-table now) (read-language language))) (names (make-hash-table :test 'equalp)))
	(maphash #'(lambda (text new) (declare (ignore text)) (setf (gethash new names) t)) said)
	(dolist (e l)
	  (destructuring-bind (text new &optional kind) e
	    (if (and (translation-fits-p text new) (not (and (eq kind :command) (gethash new names)))) (progn (setf (gethash new names) t (gethash text said) new) (push (list text new) good)))))	;no two commands with the same name
	(if now (setq *in-language* said))
	(if good (keep-translations language (reverse good)))))
    (if (and good *language-shown* (equal language *language*)) (funcall *language-shown*))
    (nreverse good)))
(defun copy-table (table) (let ((new (make-hash-table :test (hash-table-test table) :size (+ 64 (hash-table-count table))))) (maphash #'(lambda (k v) (setf (gethash k new) v)) table) new))
(defun translated-p (text &optional kind) (if (eq kind :passage) (funcall *passage-known* text) (let ((said *in-language*)) (and said (gethash text said) t))))
(defun want-passages (l)			;instead of those that were wanted before: that page isn't being read any more
  (if *translator* (progn (with-lock-held (*language-lock*) (setq *passages* (if *asked* (remove-if #'(lambda (text) (gethash (cons :passage text) *asked*)) l) nil))) (if *passages* (begin-translating)))))
(defun some-passages (&optional (most 1200))	;as many as are soon done, so that the first are soon seen. The lock's held
  (let ((l nil) (n 0)) (loop (if (or (null *passages*) (and l (> (+ n (length (car *passages*))) most))) (return (nreverse l))) (let ((text (pop *passages*))) (incf n (length text)) (setf (gethash (cons :passage text) *asked*) t) (push (list text :passage) l)))))
(defun translate-with (function) (setq *translator* function))	;*TRANSLATOR*, for a program's part that's loaded later
;;; passages of somebody else's, such as a page of the web: from any language into any other. Nothing of them is kept here
(defglobal *passage-translator* nil)		;a function of the texts, INTO, FROM, ABOUT, TELL and STOP
(defun translate-passages (texts into &key from about tell stop)
  "Has TEXTS translated INTO a language, \"French\", by a model on this machine, and comes back when that's done. FROM: the language they're in, if it's known. ABOUT: a title they belong to. TELL is called, by another process, with ((text translation) ...) for some of them as they come; one that's missing couldn't be done. STOP: a function that's asked now and then whether it's still wanted. An error says why it can't be done."
  (if *passage-translator* nil (error "Nothing here can translate")) (if texts (funcall *passage-translator* texts into from about tell stop)) t)
(defun next-wanted (language most)		;at most so many: what's been shown first; then passages, which come by themselves; then the rest there is. NIL if it's no longer that language
  (with-lock-held (*language-lock*)
    (if (equal language *language*)
	(if (and (null *wanted*) *passages*) (some-passages)
	(flet ((some-of (l n) (subseq l 0 (min n (length l)))))
	  (let* ((shown (some-of (reverse *wanted*) most)) (more (some-of *all-wanted* (- most (length shown))))) (setq *wanted* (butlast *wanted* (length shown)) *all-wanted* (nthcdr (length more) *all-wanted*)) (append shown more))))
	nil)))
(defun translate-what-is-wanted (language)
  (let ((ended nil))
    (unwind-protect
	 (handler-case
	     (loop
	       (sleep 0.3)			;more come at the same time
	       (let ((l (next-wanted language 24)))
		 (if (null l)
		     (with-lock-held (*language-lock*) (if (or (null *language*) (not (or *wanted* *passages* *all-wanted*))) (progn (setq *translating* nil ended t) (return)) (setq language *language*)))
		     (funcall *translator* language l #'(lambda (some) (take-translations language some) (equal language *language*))))))	;NIL: another language's been chosen, so the rest isn't wanted
	   (error (c) (setq *language-trouble* (princ-to-string c)) (if *language-shown* (funcall *language-shown*))))
      (if ended nil (setq *translating* nil)))))
(add-setting "language" "English" :label "Language" :about "Texts that aren't known in it yet are translated by a language model on this machine" :choices #'(lambda () (mapcar #'(lambda (l) (list (first l) (or (second l) "English"))) *languages*)) :apply 'speak)
