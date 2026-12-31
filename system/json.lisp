;;; -*- Mode: Lisp; Package: JSON -*-
;;; JSON, read and written: for every program here. Written from RFC 8259. Ours.
;;; An object is (:DICT (name . value) ...), in the order it's written in; an array a vector; a text a string; a number an integer, or a double float if it has a point or an exponent; true, false and null are T, NIL and :NULL. So what's read and written again is the same
(defpackage "JSON" (:use "COMMON-LISP") (:export #:parse-json #:read-json-file #:write-json #:write-json-string #:json-text #:write-json-file #:json-object #:json-object-p #:json-entries #:json-value #:json-error #:json-error-line #:json-error-column))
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
(defun parse-json (text &key number (true t) (false nil) (null :null) array object escaped half (deepest 100))
  ;; NUMBER: a function that makes a number of its text, for whoever needs all its digits. ARRAY, OBJECT: functions that make one of a list of its values, or of its (name . value)s. TRUE, FALSE, NULL: what those are
  ;; ESCAPED: a function that each string with a \ in it goes through. HALF: the letter in place of half a pair of \uD800 to \uDFFF, which is wrong otherwise
  (let ((i 0) (n (length text)) (deep 0))
    (declare (type fixnum i n deep))
    (labels ((wrong (what) (error 'json-error :what what :text text :at (min i n))) (now () (if (< i n) (char text i) (wrong "it ends")))
	     (space () (loop (if (and (< i n) (member (char-code (char text i)) '(32 9 10 13))) (incf i) (return))))
	     (want (c) (if (char= (now) c) (incf i) (wrong (format nil "no ~A" c))))
	     (word (w v) (if (and (<= (+ i (length w)) n) (string= w text :start2 i :end2 (+ i (length w)))) (progn (incf i (length w)) v) (wrong "an unknown word")))
	     (four () (if (> (+ i 4) n) (wrong "it ends")) (let ((x 0)) (dotimes (k 4 x) (setq x (+ (* 16 x) (or (digit-char-p (char text i) 16) (wrong "no hexadecimal digit")))) (incf i))))
	     (half () (or half (wrong "half a letter")))
	     (letter ()				;what \u says
	       (let ((x (four)))
		 (cond ((<= #xDC00 x #xDFFF) (half)) ((not (<= #xD800 x #xDBFF)) (code-char x))
		       ((and (< (1+ i) n) (char= (char text i) #\\) (char= (char text (1+ i)) #\u))
			(let ((back i)) (incf i 2) (let ((y (four))) (if (<= #xDC00 y #xDFFF) (code-char (+ #x10000 (ash (- x #xD800) 10) (- y #xDC00))) (progn (setq i back) (half))))))
		       (t (half)))))
	     (plain (from)			;where a string's next \ or end is
	       (declare (type fixnum from))
	       (loop (if (>= from n) (progn (setq i n) (wrong "it ends"))) (let ((c (char text from))) (cond ((or (char= c #\") (char= c #\\)) (return from)) ((< (char-code c) 32) (setq i from) (wrong "a control letter in a text")) (t (incf from))))))
	     (quoted ()
	       (want #\")
	       (let ((e (plain i)))
		 (if (char= (char text e) #\") (prog1 (coerce (subseq text i e) 'simple-string) (setq i (1+ e)))
		     (let ((parts (make-string-output-stream)))
		       (loop (write-string text parts :start i :end e) (setq i (1+ e))
			     (if (char= (char text e) #\") (return (let ((s (coerce (get-output-stream-string parts) 'simple-string))) (if escaped (funcall escaped s) s))))
			     (let ((c (now))) (incf i)
			       (write-char (case c (#\n (code-char 10)) (#\t (code-char 9)) (#\r (code-char 13)) (#\b (code-char 8)) (#\f (code-char 12)) ((#\" #\\ #\/) c) (#\u (letter)) (t (wrong "an unknown escape"))) parts))
			     (setq e (plain i)))))))
	     (digits () (let ((from i)) (loop (if (and (< i n) (char<= #\0 (char text i) #\9)) (incf i) (return))) (if (= from i) (wrong "no digit")) from))
	     (value-of (from to) (let ((x 0)) (do ((k from (1+ k))) ((>= k to) x) (declare (type fixnum k)) (setq x (+ (* 10 x) (digit-char-p (char text k)))))))
	     (number ()
	       (let* ((start i) (less (if (char= (now) #\-) (progn (incf i) t) nil)) (from (digits)) (end i) (point nil) (last nil) (back nil) (up nil))
		 (if (and (> (- end from) 1) (char= (char text from) #\0)) (progn (setq i from) (wrong "a number that begins with 0")))
		 (if (and (< i n) (char= (char text i) #\.)) (progn (incf i) (setq point (digits) last i)))
		 (if (and (< i n) (char-equal (char text i) #\e)) (progn (incf i) (case (now) (#\- (incf i) (setq back t)) (#\+ (incf i))) (setq up (digits))))
		 (if number (funcall number (subseq text start i))
		     (let ((x (value-of from end)))
		       (if (or point up)
			   (let ((up (if up (value-of up i) 0)) (down 0))
			     (if (> up 400) (wrong "too large a number")) (if point (setq down (- last point) x (+ (* x (expt 10 down)) (value-of point last))))
			     (setq x (coerce (* x (expt 10 (- (if back (- up) up) down))) 'double-float))))
		       (if less (- x) x)))))
	     (several (end one)			;what ONE gives, again and again, with commas, until END
	       (incf i) (space)
	       (if (char= (now) end) (progn (incf i) nil) (let ((l nil)) (loop (push (funcall one) l) (space) (if (char= (now) #\,) (incf i) (progn (want end) (return (nreverse l))))))))
	     (entry () (space) (let ((k (quoted))) (space) (want #\:) (cons k (value))))
	     (value ()
	       (space) (if (> (incf deep) deepest) (wrong "too deep"))
	       (prog1 (case (now)
			(#\{ (let ((l (several #\} #'entry))) (if object (funcall object l) (cons :dict l))))
			(#\[ (let ((l (several #\] #'value))) (if array (funcall array l) (coerce l 'simple-vector))))
			(#\" (quoted)) (#\t (word "true" true)) (#\f (word "false" false)) (#\n (word "null" null)) (t (number)))
		 (decf deep))))
      (let ((v (value))) (space) (if (< i n) (wrong "more than one value")) v))))
(defun read-json-file (name) (parse-json (kernel::read-whole-file name)))

;;; ---- writing
(defun write-json-string (x stream)		;with the marks around it. What needs no \ goes as it is, many letters at once
  (write-char #\" stream)
  (let ((from 0) (n (length x)))
    (declare (type fixnum from n))
    (dotimes (i n) (let* ((c (char x i)) (k (char-code c)))
      (if (or (< k 32) (= k 34) (= k 92))
	  (progn (if (< from i) (write-string x stream :start from :end i)) (setq from (1+ i))
		 (case k (34 (write-string "\\\"" stream)) (92 (write-string "\\\\" stream)) (10 (write-string "\\n" stream)) (13 (write-string "\\r" stream)) (9 (write-string "\\t" stream)) (8 (write-string "\\b" stream)) (12 (write-string "\\f" stream)) (t (format stream "\\u~(~4,'0X~)" k)))))))
    (if (< from n) (write-string x stream :start from :end n)))
  (write-char #\" stream) nil)
(defun write-json (x stream &key indent (deep 0))	;INDENT: how many blanks further in each level is, on lines of its own; NIL: all on one line
  (flet ((new-line (deep) (if indent (progn (write-char #\Newline stream) (dotimes (i (* indent deep)) (write-char #\Space stream))))) (between () (write-string (if indent "," ", ") stream)))
    (cond ((stringp x) (write-json-string x stream))
	  ((integerp x) (format stream "~D" x)) ((realp x) (write-string (let ((*read-default-float-format* 'double-float)) (string-downcase (princ-to-string (float x 1d0)))) stream)) ((eq x t) (write-string "true" stream)) ((null x) (write-string "false" stream)) ((eq x :null) (write-string "null" stream))
	  ((vectorp x) (write-char #\[ stream) (dotimes (i (length x)) (if (> i 0) (between)) (new-line (1+ deep)) (write-json (aref x i) stream :indent indent :deep (1+ deep))) (if (> (length x) 0) (new-line deep)) (write-char #\] stream))
	  ((json-object-p x) (write-char #\{ stream)
	   (let ((more nil)) (dolist (e (cdr x)) (if (stringp (car e)) nil (error "~S can't be a name in JSON: only a string can" (car e))) (if more (between)) (setq more t) (new-line (1+ deep)) (write-json (car e) stream) (write-string ": " stream) (write-json (cdr e) stream :indent indent :deep (1+ deep))) (if more (new-line deep))) (write-char #\} stream))
	  (t (error "~S can't be written as JSON" x))) nil))
(defun json-text (x &key indent) (with-output-to-string (s) (write-json x s :indent indent)))
(defun write-json-file (x name &key indent) (kernel::write-whole-file name (concatenate 'string (json-text x :indent indent) (string #\Newline))) name)
