;;; -*- Mode: Lisp; Package: MAKE-UNICODE -*-
;;; Makes tables.lisp from the Unicode Character Database's own files. Not in the world: it's run by hand, when there's a new version of Unicode, in Heartwood or in SBCL:
;;;   (load "formats/text/make-tables.lisp") (make-unicode::make "FOLDER/" "formats/text/tables.lisp")
;;; FOLDER has, from https://www.unicode.org/Public/UCD/latest/: UnicodeData, CompositionExclusions, LineBreak, EastAsianWidth, DerivedCoreProperties, GraphemeBreakProperty, emoji-data, DerivedJoiningType, DerivedBidiClass and IdnaMappingTable, each .txt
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

(defun make (folder file)
  (let ((category (new :cn)) (combining (new 0)) (line (new :xx)) (width (new :n)) (cluster (new :xx)) (linking (new nil)) (pictures (new nil)) (joining (new :u)) (bidi (new :l)) (domains (new :disallowed)) (excluded (new nil)) (pairs nil) (mapped nil) (first nil))
    (rows folder "UnicodeData"
	  #'(lambda (a b name kind ccc direction parts &rest more) (declare (ignore b direction more))
	      (if (search ", First>" name) (setq first a) (let ((from (or first a))) (setq first nil) (put category from a (key kind)) (put combining from a (parse-integer ccc)) (if (and (string/= parts "") (char/= (char parts 0) #\<)) (push (cons a (mapcar #'hex (split parts #\Space))) pairs))))))
    (rows folder "CompositionExclusions" #'(lambda (a b &rest more) (declare (ignore more)) (put excluded a b t)))
    (rows folder "LineBreak" #'(lambda (a b kind) (put line a b (key kind)))) (rows folder "EastAsianWidth" #'(lambda (a b kind) (put width a b (key kind))))
    (rows folder "GraphemeBreakProperty" #'(lambda (a b kind) (if (string= kind "Other") nil (put cluster a b (key kind)))))
    (rows folder "DerivedCoreProperties" #'(lambda (a b &rest f) (if (and (string= (first f) "InCB") (string/= (second f) "None")) (put linking a b (key (second f))))))
    (rows folder "emoji-data" #'(lambda (a b kind &rest more) (declare (ignore more)) (if (string= kind "Extended_Pictographic") (put pictures a b t))))
    (rows folder "DerivedJoiningType" #'(lambda (a b kind) (put joining a b (if (string= kind "Non_Joining") :u (key kind)))))
    (rows folder "DerivedBidiClass" #'(lambda (a b kind) (put bidi a b (let ((k (assoc kind '(("Left_To_Right" . :l) ("Right_To_Left" . :r) ("Arabic_Letter" . :al) ("European_Terminator" . :et) ("Boundary_Neutral" . :bn)) :test #'string=))) (if k (cdr k) (key kind))))))
    (rows folder "IdnaMappingTable" #'(lambda (a b status &optional (to "") &rest more) (declare (ignore more)) (put domains a b (key status)) (if (string= status "mapped") (push (list* a b (mapcar #'hex (remove "" (split to #\Space) :test #'string=))) mapped))))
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
    file))
