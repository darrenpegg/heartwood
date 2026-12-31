;;; -*- Mode: Lisp; Package: MAKE-UNICODE -*-
;;; Makes tables.lisp from the Unicode Character Database's own files. Not in the world: it's run by hand, when there's a new version of Unicode, in Heartwood or in SBCL:
;;;   (load "formats/text/make-tables.lisp") (make-unicode::make "FOLDER/" "formats/text/tables.lisp" "lisp/letters.lisp")
;;; FOLDER has, from https://www.unicode.org/Public/UCD/latest/: UnicodeData, CompositionExclusions, LineBreak, EastAsianWidth, DerivedCoreProperties, GraphemeBreakProperty, emoji-data, DerivedJoiningType, DerivedBidiClass, IdnaMappingTable, BidiMirroring, BidiBrackets, WordBreakProperty, SentenceBreakProperty, Scripts, SpecialCasing and CaseFolding, each .txt
(defpackage "MAKE-UNICODE" (:use "COMMON-LISP"))
(in-package "MAKE-UNICODE")

(defconstant +all+ #x110000)
(defun trimmed (s) (string-trim '(#\Space #\Tab #\Return) s))
(defun split (s c) (let ((l nil) (from 0)) (loop (let ((e (position c s :start from))) (push (trimmed (subseq s from e)) l) (if e (setq from (1+ e)) (return (nreverse l)))))))
(defun hex (s) (parse-integer s :radix 16))
(defun range (s) (let ((dots (search ".." s))) (if dots (values (hex (subseq s 0 dots)) (hex (subseq s (+ dots 2)))) (values (hex s) (hex s)))))
(defun rows (folder name use)			;USE: a function of the first and last code, and the other fields
  (with-open-file (in (concatenate 'string folder name ".txt") :external-format :utf-8)
    (loop (let ((l (read-line in nil nil)))
	    (if (null l) (return))
	    (let ((l (if (eql 0 (search "# @missing: " l)) (subseq l 12) (subseq l 0 (position #\# l)))))
	      (if (string= (trimmed l) "") nil (let ((f (split l #\;))) (multiple-value-bind (a b) (range (car f)) (apply use a b (cdr f))))))))))
(defun new (value) (make-array +all+ :initial-element value))
(defun put (v a b x) (loop for i from a to b do (setf (svref v i) x)))

;;; a table as text: what's the same for a while, as one character for which it is, and how many if there's more than one
(defun kinds-of (v) (let ((l nil)) (loop for x across v do (if (member x l :test #'equal) nil (push x l))) (nreverse l)))
(defun letter-for (k) (let ((c (+ 58 k))) (code-char (if (>= c 92) (1+ c) c))))	;from : on, without the backslash
(defun write-strings (out l)			;L: texts, in lines of 180 or so
  (let ((n 0)) (format out "  (\"") (dolist (s l) (if (> (+ n (length s)) 180) (progn (format out "\"~%	  \"") (setq n 0))) (write-string s out) (incf n (length s))) (format out "\")")))
(defun write-table (out name v what)
  (let ((kinds (kinds-of v)) (runs nil) (i 0))
    (if (> (length kinds) 66) (error "Too many kinds in ~A" name))
    (loop (if (>= i +all+) (return)) (let* ((x (svref v i)) (e (or (position-if-not #'(lambda (y) (equal x y)) v :start i) +all+))) (push (format nil "~C~@[~D~]" (letter-for (position x kinds :test #'equal)) (if (= e (1+ i)) nil (- e i))) runs) (setq i e)))
    (format out "~%~%;;; ~A~%(define-property ~(~A~) ~(~S~)~%" what name kinds) (write-strings out (reverse runs)) (format out ")") (format t "~&~A: ~D kinds, ~D runs~%" name (length kinds) (length runs))))
(defun key (s) (intern (string-upcase (substitute #\- #\_ s)) "KEYWORD"))

(defparameter *scripts* '(:common :inherited :latin :greek :cyrillic :armenian :hebrew :arabic :syriac :thaana :nko :devanagari :bengali :gurmukhi :gujarati :oriya :tamil :telugu :kannada :malayalam :sinhala :thai :lao :tibetan :myanmar :georgian :hangul :ethiopic :cherokee :khmer :mongolian :hiragana :katakana :bopomofo :han :yi :javanese :balinese :tifinagh :mandaic :adlam))	;those that texts are shaped by; all others are :OTHER
(defun write-runs (out name l what)		;L: (code to...). Codes that go on by one, or by two as capital and small letters do, with the same distance to one code are one run: code, + or * how many more, what the first becomes
  (let ((runs nil))				;(first last step . to)
    (dolist (m (sort (copy-list l) #'< :key #'car))
      (destructuring-bind (a &rest to) m
	(let* ((r (car runs)) (step (if r (- a (second r)) 0)))
	  (if (and r to (null (cdr to)) (null (cddddr r)) (= (- (car to) a) (- (fourth r) (first r))) (if (third r) (= step (third r)) (<= 1 step 2))) (setf (second r) a (third r) step) (push (list* a a nil to) runs)))))
    (format out "~%~%;;; ~A~%(define-mapping ~(~A~)~%" what name)
    (write-strings out (mapcar #'(lambda (r) (format nil "~X~@[~A~]~{ ~X~};" (first r) (if (third r) (format nil "~:[*~;+~]~X" (= (third r) 1) (floor (- (second r) (first r)) (third r))) nil) (cdddr r))) (reverse runs))) (format out ")~%") (format t "~&~A: ~D in ~D runs~%" name (length l) (length runs))))

(defun write-letters (file category upper lower)	;for Common Lisp's own functions: letters, and those pairs of large and small that lead back to one another, as the language asks
  (let ((letters nil) (large nil) (i 0))
    (loop (if (>= i +all+) (return)) (if (member (svref category i) '(:lu :ll :lt :lm :lo)) (let ((e i)) (loop (if (and (< e +all+) (member (svref category e) '(:lu :ll :lt :lm :lo))) (incf e) (return))) (push i letters) (push (1- e) letters) (setq i e)) (incf i)))
    (let ((up (make-hash-table))) (dolist (x upper) (setf (gethash (car x) up) (second x))) (dolist (x lower) (if (eql (gethash (second x) up) (car x)) (push x large))))
    (flet ((runs (l)			;first last step distance
	     (let ((runs nil)) (loop for (a to) in (sort (copy-list l) #'< :key #'car) do (let* ((r (car runs)) (step (if r (- a (second r)) 0))) (if (and r (= (- to a) (fourth r)) (if (third r) (= step (third r)) (<= 1 step 2))) (setf (second r) a (third r) step) (push (list a a nil (- to a)) runs)))) (loop for (a b step d) in (reverse runs) append (list a b (or step 1) d)))))
      (with-open-file (out file :direction :output :if-exists :supersede :external-format :utf-8)
	(format out ";;; -*- Mode: Lisp; Package: KERNEL -*-~%;;; Which characters are letters, and the pairs of large and small ones, from Unicode's data, version 18.0.0. Made by formats/text/make-tables.lisp: not to be changed by hand. Under the Unicode License, formats/text/UNICODE-LICENSE.~%(in-package \"KERNEL\")~%")
	(loop for (name l what) in (list (list "*letters*" (reverse letters) "The first and last of each run of letters") (list "*small-of*" (runs large) "Large letters: first, last, step, and how far off the small one is") (list "*large-of*" (runs (mapcar #'reverse large)) "Small letters, likewise"))
	      do (format out "~%;;; ~A~%(setq ~A '#(" what name) (let ((n 0)) (dolist (x l) (if (> n 180) (progn (format out "~%  ") (setq n 0))) (incf n (1+ (length (princ-to-string x)))) (format out "~D " x))) (format out "))~%") (format t "~&~A: ~D numbers~%" name (length l)))))))

(defun make (folder file &optional letters)
  (let ((category (new :cn)) (combining (new 0)) (line (new :xx)) (width (new :n)) (cluster (new :xx)) (linking (new nil)) (pictures (new nil)) (joining (new :u)) (bidi (new :l)) (domains (new :disallowed)) (excluded (new nil)) (pairs nil) (mapped nil) (first nil)
	(words (new :xx)) (sentences (new :xx)) (scripts (new :other)) (alike nil) (upper nil) (lower nil) (title nil) (many nil) (folds nil) (mirrors nil) (brackets nil))
    (rows folder "UnicodeData"
	  #'(lambda (a b name kind ccc direction parts d1 d2 number mirrored old comment up down &optional (titled "")) (declare (ignore b direction d1 d2 number mirrored old comment))
	      (if (string= up "") nil (push (list a (hex up)) upper)) (if (string= down "") nil (push (list a (hex down)) lower)) (if (or (string= titled "") (string= titled up)) nil (push (list a (hex titled)) title))
	      (if (and (string/= parts "") (char= (char parts 0) #\<)) (push (cons a (mapcar #'hex (split (trimmed (subseq parts (1+ (position #\> parts)))) #\Space))) alike))
	      (if (search ", First>" name) (setq first a) (let ((from (or first a))) (setq first nil) (put category from a (key kind)) (put combining from a (parse-integer ccc)) (if (and (string/= parts "") (char/= (char parts 0) #\<)) (push (cons a (mapcar #'hex (split parts #\Space))) pairs))))))
    (rows folder "CompositionExclusions" #'(lambda (a b &rest more) (declare (ignore more)) (put excluded a b t)))
    (rows folder "LineBreak" #'(lambda (a b kind) (put line a b (key kind)))) (rows folder "EastAsianWidth" #'(lambda (a b kind) (put width a b (key kind))))
    (rows folder "GraphemeBreakProperty" #'(lambda (a b kind) (if (string= kind "Other") nil (put cluster a b (key kind)))))
    (rows folder "DerivedCoreProperties" #'(lambda (a b &rest f) (if (and (string= (first f) "InCB") (string/= (second f) "None")) (put linking a b (key (second f))))))
    (rows folder "emoji-data" #'(lambda (a b kind &rest more) (declare (ignore more)) (if (string= kind "Extended_Pictographic") (put pictures a b t))))
    (rows folder "DerivedJoiningType" #'(lambda (a b kind) (put joining a b (if (string= kind "Non_Joining") :u (key kind)))))
    (rows folder "DerivedBidiClass" #'(lambda (a b kind) (put bidi a b (let ((k (assoc kind '(("Left_To_Right" . :l) ("Right_To_Left" . :r) ("Arabic_Letter" . :al) ("European_Terminator" . :et) ("Boundary_Neutral" . :bn)) :test #'string=))) (if k (cdr k) (key kind))))))
    (rows folder "IdnaMappingTable" #'(lambda (a b status &optional (to "") &rest more) (declare (ignore more)) (put domains a b (key status)) (if (string= status "mapped") (push (list* a b (mapcar #'hex (remove "" (split to #\Space) :test #'string=))) mapped))))
    (rows folder "WordBreakProperty" #'(lambda (a b kind) (put words a b (key kind)))) (rows folder "SentenceBreakProperty" #'(lambda (a b kind) (if (string= kind "Other") nil (put sentences a b (key kind)))))
    (rows folder "Scripts" #'(lambda (a b kind) (let ((k (key kind))) (if (member k *scripts*) (put scripts a b k)))))
    (rows folder "BidiMirroring" #'(lambda (a b to) (declare (ignore b)) (if (char= (char to 0) #\<) nil (push (list a (hex to)) mirrors)))) (rows folder "BidiBrackets" #'(lambda (a b to kind) (declare (ignore b to)) (if (string= kind "n") nil (push (list a (if (string= kind "o") 1 2)) brackets))))
    (rows folder "SpecialCasing" #'(lambda (a b low titled up &optional (when "") &rest more) (declare (ignore b more)) (if (string= when "") (flet ((codes (s) (mapcar #'hex (remove "" (split s #\Space) :test #'string=)))) (if (cdr (codes low)) (push (list* a 1 (codes low)) many)) (if (cdr (codes titled)) (push (list* a 2 (codes titled)) many)) (if (cdr (codes up)) (push (list* a 3 (codes up)) many))))))
    (rows folder "CaseFolding" #'(lambda (a b kind to &rest more) (declare (ignore b more)) (if (member kind '("C" "F") :test #'string=) (push (cons a (mapcar #'hex (split to #\Space))) folds))))
    ;; what's folded as it's made small needs no line of its own
    (setq folds (remove-if #'(lambda (f) (equal f (assoc (car f) lower))) folds))
    (dotimes (i +all+) (setf (svref words i) (if (svref pictures i) (list (svref words i) :picture) (svref words i))))
    ;; the line breaks' first rule: what's left open is settled here. And what the later rules ask of a character is made part of its kind
    (dotimes (i +all+)
      (let ((k (svref line i)))
	(setf (svref line i)
	      (case k ((:ai :sg :xx) (if (and (svref pictures i) (eq (svref category i) :cn)) :picture :al)) (:sa (if (member (svref category i) '(:mn :mc)) :cm :al)) (:cj :ns) (:qu (case (svref category i) (:pi :qu-first) (:pf :qu-last) (t :qu))) (:id (if (and (svref pictures i) (eq (svref category i) :cn)) :id-picture :id)) (t k))))
      (if (= i #x25CC) (setf (svref line i) :circle))
      (let ((c (svref cluster i))) (setf (svref cluster i) (if (and (svref pictures i) (not (eq c :xx))) (error "A picture that's ~A too: ~X" c i) (list (if (svref pictures i) :picture c) (svref linking i))))))
    (with-open-file (out file :direction :output :if-exists :supersede :external-format :utf-8)
      (format out ";;; -*- Mode: Lisp; Package: UNICODE -*-~%;;; Unicode's tables. Made by make-tables.lisp from Unicode's own data files, version 18.0.0: not to be changed by hand. Under the Unicode License, which is in UNICODE-LICENSE beside this file.~%;;; A property's kinds come first; then a character for each run of codes, from : on for the first kind, and how long the run is if it's more than one~%(in-package \"UNICODE\")")
      (write-table out 'category category "What a character is: letter, mark, number, punctuation, symbol, space or other") (write-table out 'combining combining "In which order marks on the same letter are kept. 0: not such a mark")
      (write-table out 'line-kind line "How a line may break beside it (Unicode Standard Annex 14), with its first rule done") (write-table out 'width width "How wide it is in East Asian text")
      (write-table out 'cluster-kind cluster "What it does in a character of several codes, and among Indic letters that link (Annex 29)") (write-table out 'joining joining "Whether it joins its neighbors, as Arabic letters do") (write-table out 'direction bidi "Which way it's written") (write-table out 'domain-status domains "Whether it may be in a domain's name (Unicode Technical Standard 46)")
      (format out "~%~%;;; Letters that are made of two others, or stand for one: code, then what it's made of, in hexadecimal. ! : they aren't put together again~%(define-pairs~%")
      (write-strings out (mapcar #'(lambda (p) (format nil "~X~{ ~X~}~:[~;!~];" (car p) (cdr p) (svref excluded (car p)))) (reverse pairs)))
      ;; mapped: runs that go on by one with the same distance to one character are one
      (let ((runs nil)) (dolist (m (reverse mapped)) (destructuring-bind (a b &rest to) m (let ((r (car runs))) (if (and r to (null (cdr to)) (null (cddr (cdr r))) (= a b (1+ (second r))) (= (- (car to) a) (- (third r) (first r)))) (setf (second r) b) (if (and (= a b) to) (push (list* a b to) runs) (loop for i from a to b do (push (list* i i to) runs)))))))
	(format out ")~%~%;;; What's written otherwise in a domain's name: code, + how many more follow it in the same way, then what they become~%(define-domain-letters~%")
	(write-strings out (mapcar #'(lambda (r) (format nil "~X~:[~;+~:*~X~]~{ ~X~};" (first r) (if (= (first r) (second r)) nil (- (second r) (first r))) (cddr r))) (reverse runs))) (format out ")~%") (format t "~&~D pairs, ~D mapped in domains~%" (length pairs) (length runs))))
    (if letters (write-letters letters category upper lower))
    (with-open-file (out file :direction :output :if-exists :append :external-format :utf-8)
      (write-table out 'word-kind words "What it does at the ends of words (Annex 29)") (write-table out 'sentence-kind sentences "What it does at the ends of sentences") (write-table out 'script scripts "Which script it belongs to, of those that need to be told apart")
      (write-runs out 'mirrors mirrors "What's drawn instead when it runs from right to left") (write-runs out 'brackets brackets "Brackets that come in pairs. 1: it opens, 2: it closes")
      (write-runs out 'alikes alike "What stands for the same but looks otherwise: first step of the compatible forms (NFKC, NFKD)")
      (write-runs out 'uppers upper "Capital letters: one for one") (write-runs out 'lowers lower "Small letters") (write-runs out 'titles title "What begins a word, where that isn't the capital letter")
      (write-runs out 'several-cases (mapcar #'(lambda (m) (cons (+ (* 4 (car m)) (cadr m)) (cddr m))) many) "Where one letter becomes several: four times its code, and 1 for small, 2 for a word's beginning, 3 for capitals") (write-runs out 'folds folds "How it's compared when large and small are the same, where that isn't its small letter"))
    file))

;;; the order that texts are sorted in, from allkeys.txt (https://www.unicode.org/Public/UCA/latest/): a file of its own, assets/words/order.txt, which is only read when it's needed
(defun make-order (folder file)			;a line for each: codes ; elements. An element: first, and second and third weight if they aren't 20 and 2, with * before it if it's of the kind that may be passed over
  (let ((made (make-hash-table)) (n 0))
    (rows folder "UnicodeData" #'(lambda (a b name kind ccc direction parts &rest more) (declare (ignore b name kind ccc direction more)) (if (and (string/= parts "") (char/= (char parts 0) #\<)) (setf (gethash a made) t))))	;these are taken apart before they're looked for
    (with-open-file (in (concatenate 'string folder "allkeys.txt") :external-format :utf-8)
      (with-open-file (out file :direction :output :if-exists :supersede :external-format :utf-8)
	(format out "# The order of characters when texts are sorted, from Unicode's allkeys.txt, version 18.0.0. Made by formats/text/make-tables.lisp. Under the Unicode License, formats/text/UNICODE-LICENSE~%")
	(loop (let ((l (read-line in nil nil)))
		(if (null l) (return (format t "~&~D in order~%" n)))
		(let* ((l (subseq l 0 (position #\# l))) (p (position #\; l)))
		  (cond ((eql 0 (search "@implicitweights" l)) (format out "@~A;~A~%" (trimmed (subseq l 16 p)) (trimmed (subseq l (1+ p)))))
			((or (null p) (char= (char l 0) #\@)) nil)
			(t (let ((codes (mapcar #'hex (split (trimmed (subseq l 0 p)) #\Space))) (at p))
			     (if (and (null (cdr codes)) (gethash (car codes) made)) nil
			       (progn (incf n) (format out "~{~X~^ ~};" codes)
				 (let ((first t))
				   (loop (let ((a (position #\[ l :start at))) (if (null a) (return))
					   (let* ((e (position #\] l :start a)) (w (mapcar #'hex (split (subseq l (+ a 2) e) #\.)))) (format out "~:[ ~;~]~:[~;*~]~X" first (char= (char l (1+ a)) #\*) (first w)) (if (and (= (second w) 32) (= (third w) 2)) nil (format out ".~X.~X" (second w) (third w))) (setq first nil at e)))))
				 (terpri out)))))))))))
    file))
