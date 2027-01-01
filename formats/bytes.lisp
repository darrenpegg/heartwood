;;; -*- Mode: Lisp; Package: FORMATS -*-
;;; Files as bytes, and the numbers in them: IEEE 754 floats and whole numbers with their lowest byte first, and numbers written as text
(defpackage "FORMATS" (:use "COMMON-LISP")
  (:export #:model #:make-model #:model-p #:model-points #:model-point-count #:model-corners #:model-loops #:model-faces #:model-normals #:model-curves #:model-uvs #:model-angle #:model-smooth #:model-triangles #:*smooth-angle*
	   #:m* #:m-move #:m-scale #:m-turn #:m-over #:file-octets #:inflate #:gunzip #:unbrotli #:font-octets #:parse-obj #:read-materials #:write-obj #:parse-fbx #:usd-load #:*rich-materials*
	   #:usd-lights #:usd-sky-turn #:usd-row #:read-usd #:file-beside #:make-scene #:add-body #:add-light #:add-camera #:write-scene #:as-seen #:as-lit
	   #:read-picture #:picture-size #:picture-kind-of #:picture #:picture-p #:picture-width #:picture-height #:picture-pixels #:picture-kind #:picture-frames #:picture-loops #:picture-profile #:frame-pixels #:frame-milliseconds
	   #:picture-error #:*most-pixels* #:*most-frame-pixels*
	   #:read-drawing #:drawing #:drawing-p #:drawing-width #:drawing-height #:drawing-told #:drawing-picture #:read-xml #:xml #:xml-p #:xml-name #:xml-space #:xml-attributes #:xml-children #:xml-parent #:xml-attribute))
(in-package "FORMATS")

(defmacro octet (i) `(aref bytes ,i))
(defun octets (n) (make-array n :element-type '(unsigned-byte 8)))
(defun more (array) (let ((new (make-array (* 2 (length array))))) (replace new array) new))
(defun file-octets (path) #+sbcl (with-open-file (in path :element-type '(unsigned-byte 8)) (let ((v (octets (file-length in)))) (read-sequence v in) v)) #-sbcl (kernel::read-file-octets path))
(defun single-of-bits (n) #+sbcl (sb-kernel:make-single-float n) #-sbcl (kernel::%bits-single n))	;N below 2^31
(defun bits-of-single (f) #+sbcl (logand (sb-kernel:single-float-bits f) #xffffffff) #-sbcl (kernel::%single-bits f))
(defun u32 (bytes i) (+ (octet i) (ash (octet (+ i 1)) 8) (ash (octet (+ i 2)) 16) (ash (octet (+ i 3)) 24)))
(defun s32 (bytes i) (let ((n (u32 bytes i))) (if (logbitp 31 n) (- n 4294967296) n)))
(defun u64 (bytes i) (let ((high (u32 bytes (+ i 4)))) (if (zerop high) (u32 bytes i) (+ (u32 bytes i) (ash high 32)))))
(defun f32 (bytes i)
  (let ((n (logior (octet i) (ash (octet (+ i 1)) 8) (ash (octet (+ i 2)) 16) (ash (logand 127 (octet (+ i 3))) 24))))
    (let ((f (if (>= n #x7F800000) 0.0 (single-of-bits n)))) (if (logbitp 7 (octet (+ i 3))) (- f) f))))
(defun f64 (bytes i)			;a double as the nearest single; what's no number, or too small, is 0
  (let* ((b7 (octet (+ i 7))) (b6 (octet (+ i 6))) (e (+ (ash (logand 127 b7) 4) (ash b6 -4) -896)) (b3 (octet (+ i 3))))
    (cond ((< e 1) 0.0) ((> e 1024) 0.0)
	  (t (let* ((n (if (> e 254) #x7F7FFFFF
			   (min #x7F7FFFFF (+ (ash e 23) (ash (logand 15 b6) 19) (ash (octet (+ i 5)) 11) (ash (octet (+ i 4)) 3) (ash b3 -5) (ldb (byte 1 4) b3)))))
		    (f (single-of-bits n)))
	       (if (logbitp 7 b7) (- f) f))))))


;;;; Numbers in text

(defvar *tens* (let ((a (make-array 23))) (dotimes (i 23 a) (setf (aref a i) (float (expt 10 i) 1d0)))))
(defun decimal (n e)			;N times ten to the E, a single float
  (cond ((zerop n) 0.0)
	((and (<= -22 e 22) (< n 9007199254740992)) (float (if (minusp e) (/ (float n 1d0) (aref *tens* (- e))) (* (float n 1d0) (aref *tens* e))) 1.0))
	((< (+ e (integer-length n)) -50) 0.0)
	((> (+ e (floor (integer-length n) 4)) 38) 3.4e38)
	(t (float (* n (expt 10 e)) 1.0))))

(defvar *out* nil) (defvar *out-at* 0) (defvar *out-stream* nil)
(defun out-flush () (when (plusp *out-at*) (write-sequence *out* *out-stream* :end *out-at*) (setq *out-at* 0)))
(defun out-byte (b) (when (>= *out-at* (length *out*)) (out-flush)) (setf (aref *out* *out-at*) b) (incf *out-at*))
(defun out-string (string) (dotimes (i (length string)) (let ((c (char-code (char string i)))) (out-byte (cond ((or (= c 10) (< 31 c 127)) c) (t 95))))))
(defun out-integer (n)
  (cond ((minusp n) (out-byte 45) (out-integer (- n))) ((< n 10) (out-byte (+ 48 n))) (t (multiple-value-bind (q r) (floor n 10) (out-integer q) (out-byte (+ 48 r))))))
(defun real-text (f) (let ((*out* (octets 64)) (*out-at* 0)) (out-real f) (let ((s (make-string *out-at*))) (dotimes (i *out-at* s) (setf (char s i) (code-char (aref *out* i)))))))
(defun out-real (f)			;as few digits as give the same float when read
  (if (zerop f) (out-byte 48)
      (multiple-value-bind (m e) (integer-decode-float (abs f))
	(let* ((a (abs f)) (p (floor (log a 10.0))) (n 0) (k 0))
	  (dolist (digits '(6 7 8 9))
	    (setq k (- digits 1 p))
	    (let ((up (if (minusp k) m (* m (expt 10 k)))) (down (if (minusp k) (expt 10 (- k)) 1)))
	      (setq n (cond ((and (minusp e) (= down 1)) (ash (+ up (ash 1 (- (- e) 1))) e)) (t (round (* up (expt 2 e)) down)))))
	    (when (= (decimal n (- k)) a) (return)))
	  (when (minusp f) (out-byte 45))
	  (do () ((or (zerop n) (plusp (mod n 10)))) (setq n (floor n 10)) (decf k))
	  (cond ((<= 0 k 14) (multiple-value-bind (whole part) (floor n (expt 10 k)) (out-integer whole)
			       (when (plusp k) (out-byte 46) (do ((d (expt 10 (1- k)) (floor d 10))) ((zerop d)) (multiple-value-bind (q r) (floor part d) (out-byte (+ 48 q)) (setq part r))))))
		(t (out-integer n) (out-byte 101) (out-integer (- k))))))))

(defmacro with-out ((path) &body body)
  `(let ((*out* (make-array 65536 :element-type '(unsigned-byte 8))) (*out-at* 0))
     (with-open-file (*out-stream* ,path :direction :output :if-exists :supersede :element-type '(unsigned-byte 8)) ,@body (out-flush))))


;;;; A text's bytes read, line by line

(defvar *in* nil) (defvar *in-at* 0) (defvar *in-end* 0)
(defun in-blanks ()			;to the next word of the line; NIL if there's none. A line that ends in \ goes on
  (loop
    (when (>= *in-at* *in-end*) (return nil))
    (let ((b (aref *in* *in-at*)))
      (cond ((or (= b 32) (= b 9)) (incf *in-at*))
	    ((and (= b 92) (< (1+ *in-at*) *in-end*) (member (aref *in* (1+ *in-at*)) '(10 13)))
	     (incf *in-at* (if (and (< (+ 2 *in-at*) *in-end*) (= 13 (aref *in* (1+ *in-at*))) (= 10 (aref *in* (+ 2 *in-at*)))) 3 2)))
	    ((or (= b 10) (= b 13) (= b 35)) (return nil))
	    (t (return b))))))
(defun in-integer ()			;or NIL, and nothing's taken
  (let* ((at *in-at*) (minus (and (< at *in-end*) (= 45 (aref *in* at)))) (n 0) (from 0))
    (when minus (incf at))
    (setq from at)
    (do () ((or (>= at *in-end*) (not (<= 48 (aref *in* at) 57)))) (setq n (+ (* 10 n) (- (aref *in* at) 48))) (incf at))
    (when (> at from) (setq *in-at* at) (if minus (- n) n))))
(defun in-real ()			;the line's next number, or NIL
  (when (in-blanks)
    (let* ((at *in-at*) (end *in-end*) (sign (aref *in* at)) (n 0) (e 0) (digits 0))
      (when (or (= sign 45) (= sign 43)) (incf at))
      (flet ((digits (step) (do () ((or (>= at end) (not (<= 48 (aref *in* at) 57)))) (if (< n 100000000000000) (progn (setq n (+ (* 10 n) (- (aref *in* at) 48))) (incf e step)) (incf e (1+ step))) (incf digits) (incf at))))
	(digits 0) (when (and (< at end) (= 46 (aref *in* at))) (incf at) (digits -1)))
      (when (plusp digits)
	(setq *in-at* at)
	(when (and (< at end) (member (aref *in* at) '(69 101)))
	  (incf *in-at*) (when (and (< *in-at* end) (= 43 (aref *in* *in-at*))) (incf *in-at*))
	  (let ((x (in-integer))) (if x (incf e (max -400 (min 400 x))) (setq *in-at* at))))
	(let ((v (decimal n e))) (if (= sign 45) (- v) v))))))
(defun in-text ()			;the rest of the line, as a string
  (in-blanks)
  (let ((from *in-at*) (to *in-at*))
    (do ((i from (1+ i))) ((or (>= i *in-end*) (member (aref *in* i) '(10 13))) (setq *in-at* i)) (unless (member (aref *in* i) '(32 9)) (setq to (1+ i))))
    (let ((s (make-string (- to from)))) (dotimes (i (- to from) s) (let ((c (aref *in* (+ from i)))) (setf (char s i) (if (< 31 c 127) (code-char c) #\_)))))))
(defun in-word (word)			;is WORD here, and then a blank or the line's end? If so it's taken
  (let* ((n (length word)) (to (+ *in-at* n)))
    (when (and (<= to *in-end*) (dotimes (i n t) (unless (= (aref *in* (+ *in-at* i)) (char-code (char word i))) (return nil)))
	       (or (= to *in-end*) (member (aref *in* to) '(32 9 10 13))))
      (setq *in-at* to) t)))
(defun in-next-line ()			;past this one's end; NIL if there's no more
  (do () ((or (>= *in-at* *in-end*) (member (aref *in* *in-at*) '(10 13)))) (incf *in-at*))
  (do () ((or (>= *in-at* *in-end*) (not (member (aref *in* *in-at*) '(10 13))))) (incf *in-at*))
  (< *in-at* *in-end*))

