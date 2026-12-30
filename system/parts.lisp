;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; What any object is made of: for DESCRIBE, the inspector, and programs that want to look. Written from the standard's description of DESCRIBE and INSPECT (chapter 25) and from how our own objects are.
;;; An object has some parts with names; and it may have a row of others, however many, of which only those asked for are made
(in-package "KERNEL")

(defstruct (part (:print-function print-part) (:constructor new-part (label value there put))) label value there put)	;LABEL: a string, or an object. THERE: does it have a value? PUT: a function of a new value; NIL, it can't be changed
(defun print-part (p s d) d (print-unreadable-object (p s) (format s "Part ~A" (part-label p))))
(defun part (label value &optional put) (new-part label value t put))
(defun maybe-part (label value put) (if (unbound-word-p value) (new-part label nil nil put) (new-part label value t put)))
(defun set-part (p new) (if (part-put p) (progn (funcall (part-put p) new) (setf (part-value p) new (part-there p) t) new) (error "~A can't be changed" (part-label p))))

(defun long-as (l)				;how many conses it has, a round one's counted once; and what's after the last: :ROUND if it goes on for ever
  (let ((n 0) (fast l) (slow l))
    (loop (if (consp fast) nil (return (values n fast))) (setq fast (cdr fast) n (1+ n)) (if (consp fast) nil (return (values n fast))) (setq fast (cdr fast) n (1+ n) slow (cdr slow))
	  (if (eq fast slow) (let ((start l) (count 0)) (loop (if (eq start slow) (return)) (setq start (cdr start) slow (cdr slow) count (1+ count))) (let ((x (cdr start))) (setq count (1+ count)) (loop (if (eq x start) (return)) (setq x (cdr x) count (1+ count)))) (return (values count :round)))))))

(defun slot-names-of (x) (if (standard-instance-p x) (mapcar #'slot-definition-name (class-slots (class-of x))) (mapcar #'(lambda (s) (if (consp s) (car s) s)) (layout-slots (layout-of x)))))
(defun slots-as-parts (x)
  (current-layout x) (mapcar #'(lambda (name) (multiple-value-bind (v there) (slot-now x name) (if there (maybe-part (symbol-name name) v #'(lambda (new) (put-slot-now new x name))) (new-part (symbol-name name) nil nil nil)))) (slot-names-of x)))
(defun closed-over (f)				;what a function has from round it
  (let ((names (fifth (function-facts f))) (seen nil))
    (dotimes (i (floor (length names) 4) (nreverse seen))
      (let ((n (svref names (* 4 i))))
	(if (and (consp n) (third n) (not (find (third n) seen :key #'car)))
	    (let ((v (%read f (%+ 33 (%lsl (third n) 3))))) (push (cons (third n) (if (and (second n) (consp v)) (maybe-part (string (first n)) (car v) #'(lambda (new) (rplaca v new))) (maybe-part (string (first n)) v nil))) seen)))))))

(defun internal-symbols (p)			;a package's own that it doesn't export, by name
  (let ((l nil)) (dolist (e (table-pairs (package-inside p)) (sort l #'string< :key #'symbol-name)) (if (eq (symbol-package (cdr e)) p) (push (cdr e) l)))))
(defvar *package-sources* nil)		;a function of a package: the files of its source, as pathnames, if they're there. The editor sets it
(defun exports-as-parts (packages from count)	;a row, as OBJECT-PARTS gives it: what those packages export, by name
  (let ((l nil)) (dolist (p packages) (map-external-symbols #'(lambda (s) (push s l)) p)) (setq l (sort (remove-duplicates l) #'string< :key #'symbol-name))
    (let ((rest (nthcdr (min from (length l)) l)) (row nil)) (do ((i from (1+ i))) ((>= i (min (length l) (+ from count)))) (push (part i (pop rest)) row)) (values (nreverse row) (length l) "external symbols"))))
(defgeneric instance-parts (x from count) (:method (x from count) (declare (ignore from count)) (values (slots-as-parts x) nil 0 nil)))	;of a structure or an object of a class: a kind that has more to show than its slots has a method, with OBJECT-PARTS' four values
(defun object-parts (x &optional (from 0) (count 100))	;the parts with names; those of the row from FROM on, COUNT at most; how many there are in it; what they're called
  (flet ((row (n f) (let ((l nil)) (do ((i from (1+ i))) ((>= i (min n (+ from count))) (nreverse l)) (push (funcall f i) l)))))
    (cond ((null x) (values nil nil 0 nil))
	  ((symbolp x)
	   (values (list (part "Name" (symbol-name x)) (if (boundp x) (part "Value" (symbol-value x) (if (or (eq x t) (constantp x)) nil #'(lambda (new) (set x new)))) (new-part "Value" nil nil #'(lambda (new) (set x new))))
			 (if (fboundp x) (part "Function" (if (macro-function x) (macro-function x) (symbol-function x))) (new-part "Function" nil nil #'(lambda (new) (setf (symbol-function x) new)))) (part "Package" (symbol-package x)) (part "Properties" (symbol-plist x) #'(lambda (new) (setf (symbol-plist x) new))))
		   nil 0 nil))
	  ((consp x)
	   (multiple-value-bind (n end) (long-as x)
	     (if (and (= n 1) end (not (eq end :round))) (values (list (part "Car" (car x) #'(lambda (new) (rplaca x new))) (part "Cdr" (cdr x) #'(lambda (new) (rplacd x new)))) nil 0 nil)
		 (let ((l (nthcdr (min from n) x)))
		   (values (if end (list (if (eq end :round) (part "Then" "the first ones again") (part "Ends with" end #'(lambda (new) (rplacd (last x) new))))) nil)
			   (row n #'(lambda (i) (let ((c l)) (setq l (cdr l)) (part i (car c) #'(lambda (new) (rplaca c new)))))) n "elements")))))
	  ((generic-function-of x)
	   (let ((methods (generic-function-methods x))) (values (list (part "Name" (generic-function-name x)) (part "Arguments" (generic-function-lambda-list x)) (part "Combination" (generic-combination (generic-of x)))) (row (length methods) #'(lambda (i) (part i (nth i methods)))) (length methods) "methods")))
	  ((functionp x)
	   (let ((facts (function-facts x))) (values (list* (part "Name" (function-name x)) (part "Arguments" (first facts)) (part "Instructions" (second facts)) (mapcar #'cdr (closed-over x))) nil 0 nil)))
	  ((hash-table-p x)
	   (let ((pairs (table-pairs x)))
	     (values (list (part "Test" (hash-table-test x)) (part "Weak" (hash-table-weak x))) (let ((l (nthcdr (min from (length pairs)) pairs))) (row (length pairs) #'(lambda (i) (declare (ignore i)) (let ((e (pop l))) (part (list (car e)) (cdr e) #'(lambda (new) (setf (gethash (car e) x) new))))))) (length pairs) "entries")))
	  ((package-p x)
	   (multiple-value-bind (exports n what) (exports-as-parts (list x) from count)
	     (values (list (part "Name" (package-name x)) (part "Nicknames" (package-nicknames x)) (part "Uses" (package-use-list x)) (part "Used by" (package-used-by-list x)) (part "Shadows" (package-shadowing-symbols x)) (part "Internal symbols" (internal-symbols x)) (part "Sources" (if *package-sources* (funcall *package-sources* x) nil))) exports n what)))
	  ((instancep x) (instance-parts x from count))
	  ((arrayp x)
	   (let ((n (array-total-size x)) (dims (array-dimensions x)))
	     (values (append (if (and (stringp x) (= (length dims) 1) (<= (length x) 200)) nil (list (part "Dimensions" dims))) (if (stringp x) nil (list (part "Elements' type" (array-element-type x)))) (if (array-has-fill-pointer-p x) (list (part "Fill pointer" (fill-pointer x) #'(lambda (new) (setf (fill-pointer x) new)))) nil) (if (array-displacement x) (list (part "Elements are in" (array-displacement x))) nil))
		     (row n #'(lambda (i) (part (if (= (length dims) 1) i (let ((l nil) (k i)) (dolist (d (reverse dims) l) (multiple-value-bind (q r) (floor k d) (push r l) (setq k q))))) (row-major-aref x i) #'(lambda (new) (if (typep new (array-element-type x)) (setf (row-major-aref x i) new) (error "~S isn't of the type ~S, as all in this array are" new (array-element-type x)))))))
		     n (if (stringp x) "characters" "elements"))))
	  ((integerp x) (values (append (list (part "In hexadecimal" (format nil "~X" x)) (part "In binary" (format nil "~B" x)) (part "Bits" (integer-length x))) (if (and (< 31 x char-code-limit) (code-char x)) (list (part "As a character" (code-char x))) nil)) nil 0 nil))
	  ((typep x 'ratio) (values (list (part "Numerator" (numerator x)) (part "Denominator" (denominator x)) (part "About" (float x 1d0))) nil 0 nil))
	  ((floatp x) (multiple-value-bind (m e s) (integer-decode-float x) (values (list (part "Mantissa" m) (part "Exponent" e) (part "Sign" s) (part "Exactly" (rational x))) nil 0 nil)))
	  ((complexp x) (values (list (part "Real part" (realpart x)) (part "Imaginary part" (imagpart x))) nil 0 nil))
	  ((characterp x) (values (list (part "Code" (char-code x)) (part "Name" (char-name x))) nil 0 nil))
	  (t (values nil nil 0 nil)))))

(defun what-it-is (x)				;in words
  (flet ((with-article (text) (format nil "~:[a~;an~] ~A" (find (char text 0) "aeiou") text)))
    (cond ((null x) (tr "the empty list, and false")) ((eq x t) (tr "true")) ((keywordp x) (tr "a keyword")) ((symbolp x) (tr "a symbol"))
	  ((consp x) (multiple-value-bind (n end) (long-as x) (cond ((null end) (format nil (tr "a list of ~:D element~:P" :format) n)) ((eq end :round) (format nil (tr "a list that goes round, of ~:D element~:P" :format) n)) ((= n 1) (tr "a pair")) (t (format nil (tr "a list of ~:D elements that doesn't end with NIL" :format) n)))))
	  ((generic-function-of x) (tr "a generic function")) ((functionp x) (if (closed-over x) (tr "a function with variables from round it") (tr "a function")))
	  ((hash-table-p x) (format nil (tr "a hash table with ~:D entr~:@P" :format) (hash-table-count x))) ((package-p x) (tr "a package"))
	  ((instancep x) (let ((name (type-of x))) (cond ((standard-instance-p x) (format nil (tr "an object of the class ~S" :format) name)) ((typep x 'condition) (format nil (tr "a condition of the type ~S" :format) name)) (t (format nil (tr "a structure of the type ~S" :format) name)))))
	  ((stringp x) (format nil (tr "a string of ~:D character~:P" :format) (length x))) ((vectorp x) (format nil (tr "a vector of ~:D element~:P" :format) (length x))) ((arrayp x) (format nil (tr "an array of ~{~D~^ by ~}" :format) (or (array-dimensions x) '(no-dimensions))))
	  ((complexp x) (tr "a complex number")) ((fixnump x) (tr "an integer")) ((integerp x) (tr "an integer larger than a word")) (t (let ((type (type-of x))) (tr (with-article (substitute #\Space #\- (string-downcase (symbol-name (if (consp type) (car type) type)))))))))))
(defun label-text (l) (if (consp l) (if (and (cdr l) (every #'integerp l)) (format nil "~{~D~^,~}" l) (prin1-to-string (car l))) (princ-to-string l)))	;(key) of a hash table's; the places in an array of several dimensions

(defvar *write-value* nil)			;a function of an object, a stream, and a text or NIL: writes the object, or that text for it, so that it can be pointed at. Once there's a screen
(defun write-value (x s &optional text) (cond (*write-value* (funcall *write-value* x s text)) (text (write-string text s)) (t (prin1 x s))))
(defgeneric describe-object (object stream)
  (:method (x s)
    (let ((*print-length* 8) (*print-level* 3))
      (multiple-value-bind (parts row n what) (object-parts x 0 20)
	(fresh-line s) (write-value x s) (format s " is ~A~%" (what-it-is x))
	(let ((wide (reduce #'max (mapcar #'(lambda (p) (length (label-text (part-label p)))) (append parts row)) :initial-value 0)))
	  (flet ((line (p) (format s "  ~VA  " (min wide 30) (label-text (part-label p))) (if (part-there p) (write-value (part-value p) s) (write-string "(no value)" s)) (terpri s)))
	    (mapc #'line parts) (when (and what (zerop n)) (format s "  ") (format s (tr "~A: none~%" :format) (string-capitalize (tr what :label) :end 1))) (if (or (stringp x) (null row)) nil (progn (mapc #'line row) (if (> n 20) (progn (write-string "  " s) (write-value x s (format nil "and ~:D more ~A" (- n 20) what)) (terpri s)))))))))))
(defun describe (x &optional s) (describe-object x (cond ((null s) *standard-output*) ((eq s t) *terminal-io*) (t s))) (values))
(defvar *inspector* nil)			;a function that shows an object in a window, once there's a screen
(defun inspect (x) (if *inspector* (funcall *inspector* x) (describe x)) (values))
