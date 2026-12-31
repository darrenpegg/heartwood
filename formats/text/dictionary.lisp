;;; -*- Mode: Lisp; Package: UNICODE -*-
;;; Words of the languages that are written without spaces: Thai, Lao, Khmer and Burmese. Unicode's rules leave them to a list of words; ours are in assets/words, each read when a text first needs it. The way of choosing among the words that fit is ours: as few words as possible, and as little as possible that's in no word.
(in-package "UNICODE")

(defvar *word-text* #-sbcl #'(lambda (name) (let ((f (some #'(lambda (folder) (let ((f (concatenate 'string folder "words/" name ".txt"))) (if (probe-file f) f nil))) (kernel::asset-folders)))) (if f (kernel::read-whole-file f) nil))) #+sbcl nil)	;a function that gives a list's text, or NIL
(defvar *word-lists* nil)			;(script text . lines): where each word begins in TEXT, in order; or (script), if there's no list
(defun unspaced (code) (cond ((< code #xE00) nil) ((< code #xE80) :thai) ((< code #xF00) :lao) ((< code #x1000) nil) ((< code #x10A0) :myanmar) ((and (<= #x1780 code) (< code #x1800)) :khmer) (t nil)))
(defun before-p (text a b)			;whether the line at A comes before the one at B
  (loop (let ((x (char text a)) (y (char text b))) (cond ((char= y #\Newline) (return nil)) ((char= x #\Newline) (return t)) ((char< x y) (return t)) ((char> x y) (return nil))) (incf a) (incf b))))
(defun word-list (script)
  (cdr (or (assoc script *word-lists*)
	   (let* ((raw (if *word-text* (funcall *word-text* (ecase script (:thai "thai") (:lao "lao") (:khmer "khmer") (:myanmar "burmese"))) nil))
		  (new (if (null raw) (list script)
			 (let ((text (make-string (1+ (length raw)))) (n 0) (l nil) (at 0))	;without notes, spaces and what isn't a word
			   (loop (if (>= at (length raw)) (return))
				 (let ((e (or (position #\Newline raw :start at) (length raw))) (from n))
				   (loop for i from at below e do (let ((c (char raw i))) (cond ((char= c #\#) (return)) ((eq (unspaced (char-code c)) script) (setf (char text n) c) (incf n)))))
				   (if (> n from) (progn (setf (char text n) #\Newline) (incf n) (push from l))) (setq at (1+ e))))
			   (let ((v (coerce (nreverse l) 'simple-vector))) (if (loop for i from 1 below (length v) thereis (before-p text (svref v i) (svref v (1- i)))) (setq v (sort v #'(lambda (a b) (before-p text a b))))) (list* script (subseq text 0 n) v))))))
	     (setq *word-lists* (cons new *word-lists*)) new))))
(defun words-from (list s i to use)		;USE gets each place where a word that begins at I ends
  (let* ((text (car list)) (lines (cdr list)) (low 0) (high (length lines)) (k 0))	;those from LOW to HIGH begin with what's been seen so far
    (declare (type simple-vector lines) (fixnum low high k))
    (loop
      (if (or (>= low high) (>= (+ i k) to)) (return))
      (let ((c (char s (+ i k))))
	(flet ((find-first (test) (let ((a low) (b high)) (declare (fixnum a b)) (loop (if (>= a b) (return a)) (let ((m (floor (+ a b) 2))) (if (funcall test (char text (+ (svref lines m) k))) (setq b m) (setq a (1+ m))))))))
	  (setq low (find-first #'(lambda (x) (and (char/= x #\Newline) (char>= x c)))) high (find-first #'(lambda (x) (and (char/= x #\Newline) (char> x c))))))
	(incf k) (if (and (< low high) (char= (char text (+ (svref lines low) k)) #\Newline)) (funcall use (+ i k)))))))
(defun best-words (list s from to)		;where words begin after FROM. What's in no word costs three words for each character that a reader sees
  (let* ((n (- to from)) (cost (make-array (1+ n) :initial-element nil)) (next (make-array (1+ n) :initial-element nil)) (ends (make-array (1+ n) :initial-element nil)))	;COST: of the rest from there on
    (let ((i from) (last nil))			;only where a character begins may a word do so, and not at a letter that's silenced
      (loop (if (>= i to) (return)) (let ((e (next-character s i to))) (if (and last (find-if #'(lambda (c) (member (char-code c) '(#xE4C #xECC #x103A))) s :start i :end e)) (setf (svref ends last) e) (setf last (- i from) (svref ends last) e)) (setq i e))))
    (setf (svref ends n) t (svref cost n) 0)
    (loop for i from (1- n) downto 0 do
      (let ((e (svref ends i)))
	(if e (progn
		(setf (svref cost i) (+ (svref cost (- e from)) (if (and (svref next (- e from)) (not (consp (svref next (- e from))))) 4 3)) (svref next i) (list (- e from)))	;a list: in no word
		(words-from list s (+ from i) to #'(lambda (e) (let* ((e (- e from)) (c (svref cost e))) (if (and c (<= (+ c 1) (svref cost i))) (setf (svref cost i) (+ c 1) (svref next i) e)))))))))
    (let ((l nil) (i 0)) (loop (let* ((x (svref next i)) (e (if (consp x) (car x) x))) (if (or (null e) (>= e n)) (return (nreverse l))) (if (and (consp x) (consp (svref next e))) nil (push (+ from e) l)) (setq i e))))))	;what's in no word stays together
(defun words-inside (s from to v yes no)	;V: a vector of breaks, one for each place from FROM on. Where such a language is, it gets YES between two words and NO inside of one; NIL for either: it's left as it is
  (let ((i from))
    (loop
      (setq i (position-if #'(lambda (c) (and (char> c (code-char #xDFF)) (unspaced (char-code c)))) s :start i :end to)) (if (null i) (return v))
      (let ((script (unspaced (char-code (char s i)))) (e i))
	(flet ((part (c) (let ((code (char-code c))) (and (eq (unspaced code) script) (member (category code) '(:lo :lm :mn :mc))))))
	  (loop (if (and (< e to) (part (char s e))) (incf e) (return)))
	  (if (= e i) (incf i)
	    (let ((list (word-list script)))
	      (if list (progn (if no (loop for k from (1+ i) below e do (setf (aref v (- k from)) no))) (let ((l (best-words list s i e))) (loop (if (null l) (return)) (let ((k (pop l))) (if (or (member (char-code (char s k)) '(#xE46 #xEC6 #x17D7)) (and (= (char-code (char s k)) #xE2F) (eql (or (car l) e) (1+ k)))) nil (setf (aref v (- k from)) yes)))))))	;a sign that repeats a word stays with it, and one that shortens it
	      (setq i e))))))))
