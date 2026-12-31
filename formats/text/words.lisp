;;; -*- Mode: Lisp; Package: UNICODE -*-
;;; Where words and sentences end: what a double click takes, and what a search for whole words needs. Written from the Unicode Standard's Annex 29, whose rules' names are in the comments. Ours.
(in-package "UNICODE")

(defun without-marks (s from to kind marks ends)	;the kinds, places and how many, without the marks that belong to what's before them (WB4 SB5). MARKS, ENDS: kinds
  (let* ((n (- to from)) (kinds (make-array (+ n 2) :initial-element nil)) (places (make-array (+ n 2) :initial-element 0)) (m 0))
    (dotimes (i n)
      (let* ((k (funcall kind (char-code (char s (+ from i))))) (a (if (consp k) (car k) k)))
	(if (and (member a marks) (> m 0) (not (member (svref kinds (1- m)) ends))) nil (progn (setf (svref kinds m) a (svref places m) i) (incf m)))))
    (values kinds places m)))
(defun word-breaks (s &optional (from 0) (to (length s)))
  "Where words of S begin and end between FROM and TO: a vector of bits, one for each place from FROM to TO. What's between two words, such as a space or a comma, has its own places."
  (multiple-value-bind (kinds places m) (without-marks s from to #'word-kind '(:extend :format :zwj) '(:cr :lf :newline))
    (let ((out (make-array (1+ (- to from)) :element-type 'bit :initial-element 0)) (flags 0))
      (if (> m 0) (setf (aref out 0) 1 (aref out (- to from)) 1))	;WB1 2
      (flet ((letter (k) (member k '(:aletter :hebrew-letter))) (inside (k) (member k '(:midletter :midnumlet :single-quote))) (in-number (k) (member k '(:midnum :midnumlet :single-quote))) (raw (i) (word-kind (char-code (char s (+ from i))))))
	(do ((k 1 (1+ k))) ((>= k m) (words-inside s from to out 1 0))
	  (let* ((a (svref kinds (1- k))) (b (svref kinds k)) (next (svref kinds (1+ k))) (before (if (> k 1) (svref kinds (- k 2)) nil)) (at (svref places k)))
	    (setq flags (if (eq a :regional-indicator) (1+ flags) 0))
	    (setf (aref out at)
		  (cond ((and (eq a :cr) (eq b :lf)) 0) ((or (member a '(:newline :cr :lf)) (member b '(:newline :cr :lf))) 1)	;WB3 3a 3b
			((and (consp (raw at)) (eq (raw (1- at)) :zwj)) 0)	;WB3c
			((and (eq a :wsegspace) (eq b :wsegspace) (= (svref places (1- k)) (1- at))) 0)	;WB3d
			((and (letter a) (letter b)) 0) ((and (letter a) (inside b) (letter next)) 0) ((and (inside a) (letter b) (letter before)) 0)	;WB5 6 7
			((and (eq a :hebrew-letter) (or (eq b :single-quote) (and (eq b :double-quote) (eq next :hebrew-letter)))) 0) ((and (eq a :double-quote) (eq b :hebrew-letter) (eq before :hebrew-letter)) 0)	;WB7a 7b 7c
			((and (eq a :numeric) (or (eq b :numeric) (letter b))) 0) ((and (letter a) (eq b :numeric)) 0)	;WB8 9 10
			((and (in-number a) (eq b :numeric) (eq before :numeric)) 0) ((and (eq a :numeric) (in-number b) (eq next :numeric)) 0)	;WB11 12
			((and (eq a :katakana) (eq b :katakana)) 0) ((and (eq b :extendnumlet) (or (letter a) (member a '(:numeric :katakana :extendnumlet)))) 0) ((and (eq a :extendnumlet) (or (letter b) (member b '(:numeric :katakana)))) 0)	;WB13 13a 13b
			((and (eq a :regional-indicator) (eq b :regional-indicator) (oddp flags)) 0) (t 1))))))	;WB15 16 999
      out)))
(defun word-at (s i)
  "The word that the character at I belongs to, or what's between two words there: where it begins and ends. It's what a double click takes."
  (let* ((n (length s)) (from (max 0 (min i (1- n)))) (to from) (low (max 0 (- i 300))) (high (min n (+ i 300))) (v (if (= n 0) nil (word-breaks s low high))))	;a longer word isn't looked for
    (if (null v) (values 0 0)
      (progn (loop (if (or (= from low) (= 1 (aref v (- from low)))) (return)) (decf from)) (incf to) (loop (if (or (>= to high) (= 1 (aref v (- to low)))) (return)) (incf to)) (values from to)))))
(defun sentence-breaks (s &optional (from 0) (to (length s)))
  "Where sentences of S begin and end between FROM and TO: a vector of bits, as WORD-BREAKS gives."
  (multiple-value-bind (kinds places m) (without-marks s from to #'sentence-kind '(:extend :format) '(:cr :lf :sep))
    (let ((out (make-array (1+ (- to from)) :element-type 'bit :initial-element 0)) (state nil) (dot nil))	;STATE: what an end of a sentence is followed by so far: :END itself, :CLOSE, :SPACE, :PARAGRAPH, or NIL. DOT: it was a dot, which may also be in a sentence
      (if (> m 0) (setf (aref out 0) 1 (aref out (- to from)) 1))	;SB1 2
      (flet ((over (k) (member k '(:sep :cr :lf))) (ends (k) (member k '(:aterm :sterm))))
	(do ((k 1 (1+ k))) ((>= k m) out)
	  (let* ((a (svref kinds (1- k))) (b (svref kinds k)))
	    (setq state (cond ((ends a) (setq dot (eq a :aterm)) :end) ((null state) nil) ((and (eq a :close) (member state '(:end :close))) :close) ((and (eq a :sp) (member state '(:end :close :space))) :space) ((and (over a) (not (eq state :paragraph))) :paragraph) (t nil)))
	    (setf (aref out (svref places k))
		  (cond ((and (eq a :cr) (eq b :lf)) 0) ((over a) 1)	;SB3 4
			((null state) 0)
			((and (eq a :aterm) (eq b :numeric)) 0) ((and (eq a :aterm) (eq b :upper) (> k 1) (member (svref kinds (- k 2)) '(:upper :lower))) 0)	;SB6 7
			((and dot (do ((i k (1+ i))) ((>= i m) nil) (let ((x (svref kinds i))) (cond ((eq x :lower) (return t)) ((or (member x '(:oletter :upper)) (over x) (ends x)) (return nil)))))) 0)	;SB8
			((or (eq b :scontinue) (ends b)) 0) ((and (member state '(:end :close)) (or (member b '(:close :sp)) (over b))) 0) ((or (eq b :sp) (over b)) 0) (t 1))))))	;SB8a 9 10 11
      out)))
