;;; -*- Mode: Lisp; Package: JSON -*-
;;; JSON, read and written: for every program here. Written from RFC 8259. Ours.
;;; An object is (:DICT (name . value) ...), in the order it's written in; an array a vector; a text a string; a number an integer, or a double float if it has a point or an exponent; true, false and null are T, NIL and :NULL. So what's read and written again is the same
(defpackage "JSON" (:use "COMMON-LISP") (:export #:parse-json #:read-json-file #:write-json #:json-text #:write-json-file #:json-object #:json-object-p #:json-entries #:json-value #:json-error #:json-error-line #:json-error-column))
(in-package "JSON")

(define-condition json-error (error) ((what :initarg :what) (text :initarg :text) (at :initarg :at))
  (:report (lambda (c s) (format s "This isn't JSON: ~A, at line ~D, column ~D" (slot-value c 'what) (json-error-line c) (json-error-column c)))))
(defun json-error-line (c) (1+ (count #\Newline (slot-value c 'text) :end (slot-value c 'at))))	;from 1
(defun json-error-column (c) (- (slot-value c 'at) (or (position #\Newline (slot-value c 'text) :end (slot-value c 'at) :from-end t) -1)))

;;; ---- objects
(defun json-object (&rest names-and-values) (cons :dict (loop for (k v) on names-and-values by #'cddr collect (cons k v))))
(defun json-object-p (x) (and (consp x) (eq (car x) :dict)))
(defun json-entries (object) (if (json-object-p object) (cdr object) (error "~S isn't a JSON object" object)))	;(name . value) for each
(defun json-value (x &rest path)		;what's called so in what's called so ...; a number counts in an array, from 0. NIL if it isn't there, and as the second value whether it is
  (dolist (k path (values x t))
    (cond ((and (stringp k) (json-object-p x)) (let ((e (assoc k (cdr x) :test #'equal))) (if e (setq x (cdr e)) (return (values nil nil))))) ((and (integerp k) (vectorp x) (not (stringp x)) (< -1 k (length x))) (setq x (aref x k))) (t (return (values nil nil))))))

;;; ---- reading. Anything that isn't JSON is a JSON-ERROR
(defun parse-json (text)
  (let ((i 0) (n (length text)) (deep 0))
    (labels ((wrong (what) (error 'json-error :what what :text text :at (min i n))) (now () (if (< i n) (char text i) (wrong "it ends")))
	     (space () (loop (if (and (< i n) (member (char-code (char text i)) '(32 9 10 13))) (incf i) (return))))
	     (want (c) (if (char= (now) c) (incf i) (wrong (format nil "no ~A" c))))
	     (word (w v) (if (and (<= (+ i (length w)) n) (string= w (subseq text i (+ i (length w))))) (progn (incf i (length w)) v) (wrong "an unknown word")))
	     (four () (if (> (+ i 4) n) (wrong "it ends")) (let ((x 0)) (dotimes (k 4 x) (setq x (+ (* 16 x) (or (digit-char-p (char text i) 16) (wrong "no hexadecimal digit")))) (incf i))))
	     (quoted ()
	       (want #\") (let ((l nil))
		 (loop (let ((c (now))) (incf i)
			 (cond ((char= c #\") (return (coerce (nreverse l) 'simple-string)))
			       ((char= c #\\)
				(let ((e (now))) (incf i)
				  (push (case e (#\n (code-char 10)) (#\t (code-char 9)) (#\r (code-char 13)) (#\b (code-char 8)) (#\f (code-char 12)) ((#\" #\\ #\/) e)
					  (#\u (let ((x (four))) (code-char (if (<= #xD800 x #xDBFF) (progn (want #\\) (want #\u) (let ((y (four))) (if (<= #xDC00 y #xDFFF) (+ #x10000 (ash (- x #xD800) 10) (- y #xDC00)) (wrong "half a letter")))) x)))) (t (wrong "an unknown escape"))) l)))
			       ((< (char-code c) 32) (wrong "a control letter in a text")) (t (push c l)))))))
	     (digits () (let ((x 0) (from i)) (loop (let ((d (and (< i n) (digit-char-p (char text i))))) (if d (setq x (+ (* 10 x) d) i (1+ i)) (return)))) (if (= from i) (wrong "no digit")) (values x (- i from))))
	     (number ()
	       (let* ((less (if (char= (now) #\-) (progn (incf i) t) nil)) (x (digits)) (down 0) (up 0) (whole t))
		 (if (and (< i n) (char= (char text i) #\.)) (progn (incf i) (setq whole nil) (multiple-value-bind (f places) (digits) (setq x (+ (* x (expt 10 places)) f) down places))))
		 (if (and (< i n) (char-equal (char text i) #\e)) (progn (incf i) (setq whole nil) (let ((back (case (now) (#\- (incf i) t) (#\+ (incf i) nil)))) (setq up (digits)) (if (> up 400) (wrong "too large a number")) (if back (setq up (- up))))))
		 (let ((v (if whole x (coerce (* x (expt 10 (- up down))) 'double-float)))) (if less (- v) v))))
	     (value ()
	       (space) (if (> (incf deep) 100) (wrong "too deep"))
	       (prog1 (case (now)
			(#\{ (incf i) (space) (if (char= (now) #\}) (progn (incf i) (list :dict)) (let ((l nil)) (loop (space) (let ((k (quoted))) (space) (want #\:) (push (cons k (value)) l)) (space) (if (char= (now) #\,) (incf i) (progn (want #\}) (return (cons :dict (nreverse l)))))))))
			(#\[ (incf i) (space) (if (char= (now) #\]) (progn (incf i) (vector)) (let ((l nil)) (loop (push (value) l) (space) (if (char= (now) #\,) (incf i) (progn (want #\]) (return (coerce (nreverse l) 'simple-vector))))))))
			(#\" (quoted)) (#\t (word "true" t)) (#\f (word "false" nil)) (#\n (word "null" :null)) (t (number)))
		 (decf deep))))
      (let ((v (value))) (space) (if (< i n) (wrong "more than one value")) v))))
(defun read-json-file (name) (parse-json (kernel::read-whole-file name)))

;;; ---- writing
(defun write-json (x stream &key indent (deep 0))	;INDENT: how many blanks further in each level is, on lines of its own; NIL: all on one line
  (flet ((new-line (deep) (if indent (progn (write-char #\Newline stream) (dotimes (i (* indent deep)) (write-char #\Space stream))))) (between () (write-string (if indent "," ", ") stream)))
    (cond ((stringp x) (write-char #\" stream)
	   (map nil #'(lambda (c) (case (char-code c) (34 (write-string "\\\"" stream)) (92 (write-string "\\\\" stream)) (10 (write-string "\\n" stream)) (13 (write-string "\\r" stream)) (9 (write-string "\\t" stream)) (8 (write-string "\\b" stream)) (12 (write-string "\\f" stream)) (t (if (< (char-code c) 32) (format stream "\\u~(~4,'0X~)" (char-code c)) (write-char c stream))))) x) (write-char #\" stream))
	  ((integerp x) (format stream "~D" x)) ((realp x) (write-string (let ((*read-default-float-format* 'double-float)) (string-downcase (princ-to-string (float x 1d0)))) stream)) ((eq x t) (write-string "true" stream)) ((null x) (write-string "false" stream)) ((eq x :null) (write-string "null" stream))
	  ((vectorp x) (write-char #\[ stream) (dotimes (i (length x)) (if (> i 0) (between)) (new-line (1+ deep)) (write-json (aref x i) stream :indent indent :deep (1+ deep))) (if (> (length x) 0) (new-line deep)) (write-char #\] stream))
	  ((json-object-p x) (write-char #\{ stream)
	   (let ((more nil)) (dolist (e (cdr x)) (if (stringp (car e)) nil (error "~S can't be a name in JSON: only a string can" (car e))) (if more (between)) (setq more t) (new-line (1+ deep)) (write-json (car e) stream) (write-string ": " stream) (write-json (cdr e) stream :indent indent :deep (1+ deep))) (if more (new-line deep))) (write-char #\} stream))
	  (t (error "~S can't be written as JSON" x))) nil))
(defun json-text (x &key indent) (with-output-to-string (s) (write-json x s :indent indent)))
(defun write-json-file (x name &key indent) (kernel::write-whole-file name (concatenate 'string (json-text x :indent indent) (string #\Newline))) name)
