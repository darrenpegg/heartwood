;;; -*- Mode: Lisp; Package: UNICODE -*-
;;; Normal forms: é may be one code or two, and both must be the same to whoever compares them. Written from the Unicode Standard's Annex 15 and chapter 3.12 (Hangul). Ours.
(in-package "UNICODE")

(defun plain-p (s) (every #'(lambda (c) (< (char-code c) 768)) s))	;nothing below U+0300 is changed by COMPOSED
(defun apart (s &optional alike)			;the codes, all letters taken apart and marks in their order: a vector, and how many
  (let ((v (make-array (+ 16 (length s)))) (n 0) (table (car (pair-tables))) (more (if alike (mapping *alikes*) nil)))	;ALIKE: also what only stands for the same
    (labels ((put (code)
	       (if (= n (length v)) (let ((new (make-array (* 2 n)))) (replace new v) (setq v new)))
	       (let ((k (combining code)) (i n)) (if (> k 0) (loop (if (and (> i 0) (> (combining (svref v (1- i))) k)) (progn (setf (svref v i) (svref v (1- i))) (decf i)) (return)))) (setf (svref v i) code) (incf n)))
	     (take (code)
	       (cond ((< code (if more 160 192)) (put code)) ((<= #xAC00 code #xD7A3) (let ((x (- code #xAC00))) (put (+ #x1100 (floor x 588))) (put (+ #x1161 (floor (mod x 588) 28))) (if (> (mod x 28) 0) (put (+ #x11A7 (mod x 28))))))
		     (t (let ((parts (or (gethash code table) (and more (gethash code more))))) (if parts (dolist (p parts) (take p)) (put code)))))))
      (loop for c across s do (take (char-code c))))
    (values v n)))
(defun text-of (v n) (let ((s (make-string n))) (dotimes (i n s) (setf (char s i) (code-char (svref v i))))))
(defun decomposed (s) "S with each letter and its marks apart, in the standard's order (NFD)." (if (every #'(lambda (c) (< (char-code c) 192)) s) s (multiple-value-call #'text-of (apart s))))
(defun composed (s) "S with letters and their marks as one character where there is one (NFC): what should be compared, and kept." (if (plain-p s) s (multiple-value-call #'put-together (apart s))))
(defun put-together (v n)
      (let ((table (cdr (pair-tables))) (base nil) (last 0) (to 0))	;BASE: where the last letter is that isn't a mark. LAST: the kind of the mark kept just before, 0 for none, -1 when what's between shuts it off
	(dotimes (i n)
	  (let* ((c (svref v i)) (k (combining c)) (b (if base (svref v base) nil))
		 (one (cond ((null base) nil) ((not (or (< last k) (and (= last 0) (= to (1+ base))))) nil)
			    ((and (<= #x1100 b #x1112) (<= #x1161 c #x1175)) (+ #xAC00 (* 588 (- b #x1100)) (* 28 (- c #x1161)))) ((and (<= #xAC00 b #xD7A3) (= 0 (mod (- b #xAC00) 28)) (<= #x11A8 c #x11C2)) (+ b (- c #x11A7)))
			    (t (gethash (+ (* 2097152 b) c) table)))))
	    (if one (setf (svref v base) one) (progn (if (= k 0) (setq base to)) (setq last k) (setf (svref v to) c) (incf to)))))
	(text-of v to)))
(defun alike (s &optional apart) "S with all that only looks otherwise made plain (NFKC): ﬁ is fi, ½ is 1⁄2, wide letters are usual ones. For searching, never for keeping. APART: with letters and marks apart (NFKD)."
  (if (every #'(lambda (c) (< (char-code c) 160)) s) s (multiple-value-call (if apart #'text-of #'put-together) (apart s t))))
(defun composed-p (s) (or (plain-p s) (string= s (composed s))))
