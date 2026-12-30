;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; C libraries: loaded, and their functions called as Lisp's. Ours; the calling rules are the machine layer's (hal/)
;;;   (define-c-library mathematics "/usr/lib/libm.dylib")
;;;   (define-c-function cube-root ((x :double)) (mathematics "cbrt") :double)
;;; What a function takes: :INT and :LONG whole numbers, :FLOAT, :DOUBLE, :STRING, and :ARRAY, which is an array made by MAKE-C-ARRAY, an address, or NIL for none.
;;; What it gives: :INT, :UNSIGNED, :LONG, :FLOAT, :DOUBLE, :STRING (NIL if it's none), :ADDRESS, or :NONE. At most eight whole numbers and addresses, and eight of the others.
;;; While C runs the GC may go on, so C mustn't be given what the GC moves: arrays from MAKE-C-ARRAY aren't, as they're large. C may use one for as long as Lisp keeps it
(in-package "KERNEL")

(defun make-c-array (n &key (element-type '(unsigned-byte 8)) (initial-element 0))	;at least N elements, all of one kind of number, and it stays where it is
  (let ((n (max n (ceiling 65536 (element-bytes element-type))))) (make-array n :element-type element-type :initial-element (if (member element-type '(single-float double-float)) (coerce initial-element element-type) initial-element))))
(defun element-bytes (type) (cond ((equal type '(unsigned-byte 8)) 1) ((equal type '(unsigned-byte 16)) 2) ((member type '(single-float (unsigned-byte 32)) :test #'equal) 4) ((member type '(double-float (unsigned-byte 64)) :test #'equal) 8) (t (error "C has no arrays of ~S" type))))
(defun array-bytes (a) (* (length a) (element-bytes (array-element-type a))))
(defun c-address (x)			;as C has it: a whole number
  (cond ((null x) 0) ((integerp x) x) ((and (arrayp x) (>= (array-bytes x) 65536)) (* 2 (the fixnum (data-address x)))) (t (error "~S may be moved while C looks at it: MAKE-C-ARRAY makes one that isn't" x))))
(defun from-c (address to bytes) (%hal 65 address (data-address to) bytes) to)	;BYTES bytes from there into the array TO
(defun string-from-c (address)
  (if (eql address 0) nil (let* ((n (%hal 65 address 0 -1)) (v (make-array n :element-type '(unsigned-byte 8))) (i 0) (l nil)) (if (> n 0) (from-c address v n))
			    (let ((next (character-reader #'(lambda () (if (< i n) (prog1 (aref v i) (setq i (1+ i))) nil))))) (loop (let ((c (funcall next))) (if c (push c l) (return (coerce (nreverse l) 'simple-string)))))))))
(defun string-for-c (s) (let* ((from (c-string (string s))) (n (length from)) (to (make-c-array n))) (dotimes (i n to) (setf (aref to i) (let ((x (aref from i))) (if (characterp x) (char-code x) x))))))

;;; ---- libraries
(defvar *c-libraries* nil) (defvar *c-library-files* (make-hash-table :test #'eq))	;(file . handle)
(defun load-c-library (file)		;NIL: what's in the system's own libraries
  (let* ((file (if file (namestring file) nil)) (known (assoc file *c-libraries* :test #'equal)))
    (if known (cdr known)
	(let* ((said (new-string 1024)) (n (%hal 61 (if file (data-address (c-string file)) 0) (data-address said) 1023)))
	  (if (< n 0) (error "~A can't be loaded: ~A" file (subseq said 0 (- (- n) 1))))
	  (push (cons file n) *c-libraries*) n))))
(defmacro define-c-library (name file) `(progn (setf (gethash ',name *c-library-files*) ,file) ',name))
(defun c-function (library name)		;its address
  (multiple-value-bind (file known) (gethash library *c-library-files*)
    (if known nil (error "There's no C library named ~S" library))
    (let ((at (%hal 62 (load-c-library file) (data-address (c-string name))))) (if (eql at 0) (error "~A has no function ~A" file name)) at)))

;;; ---- calls
(defun call-c-at (function whole real how) (%hal 63 function (data-address whole) (data-address real) how))
(defun last-c-double () (let ((v (make-array 1 :element-type 'double-float))) (%hal 64 (data-address v)) (aref v 0)))
(defmacro define-c-function (name takes (library c-name) gives)	;NAME: takes just those. Its address is found when it's first called
  (let ((n-whole 0) (n-real 0) (singles 0) (set nil) (variables (mapcar #'car takes)) (place (gensym)) (known (intern (format nil "%~A at" name) (symbol-package name))))
    (dolist (a takes)
      (destructuring-bind (v kind) a
	(ecase kind
	  ((:int :long) (push `(setf (aref whole ,n-whole) (ldb (byte 64 0) (the integer ,v))) set) (incf n-whole))
	  ((:array) (push `(setf (aref whole ,n-whole) (c-address ,v)) set) (incf n-whole))
	  ((:string) (push `(setf ,v (if ,v (string-for-c ,v) nil) (aref whole ,n-whole) (c-address ,v)) set) (incf n-whole))
	  ((:float :double) (if (eq kind :float) (setq singles (logior singles (ash 1 n-real)))) (push `(setf (aref real ,n-real) (coerce ,v 'double-float)) set) (incf n-real)))))
    (if (or (> n-whole 8) (> n-real 8)) (error "~S takes more than C can be given here" name))
    (let ((how (logior (ecase gives ((:long :address :string :none) 0) ((:int) 1) ((:double) 2) ((:float) 3) ((:unsigned) 4)) (ash singles 3))))
      `(progn (defvar ,known nil)
	      (defun ,name ,variables
		(let* ((,place (or ,known (setq ,known (c-function ',library ,c-name))))
		       (whole (make-array 8 :element-type '(unsigned-byte 64) :initial-element 0)) (real (make-array 8 :element-type 'double-float :initial-element 0d0)))
		  ,@(nreverse set)
		  (let ((x (call-c-at ,place whole real ,how))) (declare (ignorable x))
		    ,@(let ((held (loop for a in takes when (member (cadr a) '(:array :string)) collect (car a)))) (if held `((held ,@held)) nil))	;C had these till now
		    ,(ecase gives ((:long :int :unsigned :address) 'x) ((:none) 'nil) ((:string) '(string-from-c x)) ((:double) '(last-c-double)) ((:float) '(coerce (last-c-double) 'single-float))))))))))
(defun held (&rest things) (declare (ignore things)) nil)
