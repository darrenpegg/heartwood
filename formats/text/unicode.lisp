;;; -*- Mode: Lisp; Package: UNICODE -*-
;;; What Unicode says of characters: their properties, one form for texts that look the same, where a character of several codes ends, and where a line may break. Written from the Unicode Standard's Annexes 14, 15 and 29 (version 18). It stands alone: plain Common Lisp. Ours; the tables are Unicode's (tables.lisp)
(defpackage "UNICODE" (:use "COMMON-LISP")
  (:export #:category #:combining #:line-kind #:width #:cluster-kind #:joining #:direction #:domain-status #:composed #:decomposed #:composed-p #:next-character #:do-characters #:line-breaks #:domain-to-ascii #:domain-to-letters #:punycode #:from-punycode
	   #:two-ways-p #:text-levels #:visual-runs #:mirrored #:word-breaks #:word-at #:sentence-breaks #:word-kind #:sentence-kind #:script #:small-letters #:capital-letters #:capitalized #:folded #:same-text-p #:alike #:sort-key #:compare-texts #:sort-texts))
(in-package "UNICODE")

;;;; A property: a vector of its kinds, where each block of 128 codes begins, the blocks (like ones only once), and the text it's all made from when it's first asked for
(defun unpacked (text)
  (let ((index (make-array 8704)) (blocks (make-array 32768 :element-type '(unsigned-byte 8))) (used 0) (block (make-array 128 :element-type '(unsigned-byte 8))) (at 0) (code 0) (seen (make-hash-table)) (whole (make-hash-table)))
    (labels ((sum () (let ((h 0)) (dotimes (i 128 h) (setq h (logand (+ (* h 31) (aref block i)) 1073741823)))))
	     (same (from) (dotimes (i 128 t) (if (= (aref blocks (+ from i)) (aref block i)) nil (return nil))))
	     (keep () (let* ((h (sum)) (old (find-if #'same (gethash h seen))))
			(if old old
			  (progn (if (> (+ used 128) (length blocks)) (let ((new (make-array (* 2 (length blocks)) :element-type '(unsigned-byte 8)))) (replace new blocks) (setq blocks new)))
				 (dotimes (i 128) (setf (aref blocks (+ used i)) (aref block i))) (push used (gethash h seen)) (incf used 128) (- used 128)))))
	     (run (k n)				;whole blocks at once
	       (loop (if (= n 0) (return))
		     (if (and (= at 0) (>= n 128))
		       (let ((from (or (gethash k whole) (progn (fill block k) (setf (gethash k whole) (keep)))))) (loop (if (< n 128) (return)) (setf (svref index code) from) (incf code) (decf n 128)))
		       (progn (setf (aref block at) k) (incf at) (decf n) (if (= at 128) (progn (setf (svref index code) (keep)) (incf code) (setq at 0))))))))
      (let ((k nil) (n 0))
	(dolist (s text) (dotimes (i (length s)) (let* ((c (char-code (char s i))) (d (- c 48))) (if (<= 0 d 9) (setq n (+ (* 10 n) d)) (progn (if k (run k (max n 1))) (setq k (- c (if (> c 92) 59 58)) n 0)))))) (run k (max n 1))))
    (values index (subseq blocks 0 used))))
(defun ready (p) (if (svref p 1) p (multiple-value-bind (index blocks) (unpacked (svref p 3)) (setf (svref p 2) blocks (svref p 1) index) p)))	;two threads at once do it twice, and no harm's done
(declaim (inline kind-number))
(defun kind-number (p code) (declare (type simple-vector p) (fixnum code)) (let ((blocks (svref p 2))) (declare (type (simple-array (unsigned-byte 8) (*)) blocks)) (aref blocks (the fixnum (+ (the fixnum (svref (the simple-vector (svref p 1)) (ash code -7))) (logand code 127))))))
(defmacro define-property (name kinds text)
  (let ((v (intern (concatenate 'string "*" (symbol-name name) "-TABLE*"))))
    `(progn (defvar ,v (vector ,(coerce kinds 'simple-vector) nil nil ',text)) (defun ,name (code) "What Unicode says of the character with this code." (let ((p (ready ,v))) (svref (svref p 0) (kind-number p code)))))))
(defun codes-of (texts use)			;USE: a function of a list of numbers, and whether there was a !. For what's between each two ;
  (let ((l nil) (n nil) (mark nil))
    (flet ((over () (if n (push n l)) (setq n nil)))
      (dolist (s texts) (dotimes (i (length s)) (let* ((c (char s i)) (d (digit-char-p c 16))) (cond (d (setq n (+ (* 16 (or n 0)) d))) ((eql c #\Space) (over)) ((eql c #\+) (over) (push :more l)) ((eql c #\*) (over) (push :other l)) ((eql c #\!) (over) (setq mark t)) (t (over) (funcall use (nreverse l) mark) (setq l nil mark nil)))))))))
(defvar *pairs* nil) (defvar *pair-tables* nil)
(defvar *letters* nil) (defvar *letter-table* nil) (defmacro define-domain-letters (texts) `(setq *letters* ',texts))	;for domains.lisp
(defmacro define-pairs (texts) `(setq *pairs* ',texts))
(defun pair-tables ()				;(apart . together): code to (first second), and both to one
  (or *pair-tables*
      (let ((apart (make-hash-table)) (together (make-hash-table)))
	(codes-of *pairs* #'(lambda (l mark) (setf (gethash (car l) apart) (cdr l)) (if (and (cddr l) (not mark) (= 0 (combining (car l))) (= 0 (combining (second l)))) (setf (gethash (+ (* 2097152 (second l)) (third l)) together) (car l)))))
	(setq *pair-tables* (cons apart together)))))
(defmacro define-mapping (name texts) (let ((v (intern (concatenate 'string "*" (symbol-name name) "*")))) `(defvar ,v (vector nil ',texts))))	;made into a table when it's first asked for
(defun mapping (m)				;code to a list of codes. Only read once it's made; two threads at once make it twice, and no harm's done
  (or (svref m 0)
      (let ((h (make-hash-table)))
	(codes-of (svref m 1) #'(lambda (l mark) (declare (ignore mark))
				  (let ((a (car l)) (step (case (second l) (:more 1) (:other 2) (t nil)))) (if step (dotimes (i (1+ (third l))) (setf (gethash (+ a (* step i)) h) (list (+ (fourth l) (* step i))))) (setf (gethash a h) (cdr l))))))
	(setf (svref m 0) h))))
