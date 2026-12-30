;;; -*- Mode: Lisp; Package: COMPUTE -*-
;;; Computing for any program: kernels in glisp run by the GPU, and work shared out among all processor cores. A program says what's to be done and gets arrays back; where the memory is and what the GPU's told is seen to here. Ours; hal/gpu/interface.txt says what the numbers are
(defpackage "COMPUTE" (:use "COMMON-LISP") (:export #:compute-p #:compile-kernel #:make-storage #:storage-size #:contents #:release #:run #:picture #:in-parallel #:cores #:color))
(in-package "COMPUTE")

(defstruct (storage (:constructor new-storage (number size type))) number size type)	;SIZE: how many elements. TYPE: SINGLE-FLOAT, (UNSIGNED-BYTE 32) or (UNSIGNED-BYTE 16)
(defstruct (compiled (:constructor new-compiled (number group uniforms read written))) number group uniforms read written)	;UNIFORMS: (name type) for each. READ, WRITTEN: names of buffers, in the form's order
(defun gpu-says (what x) (if (eql x 0) (error "The GPU couldn't ~A" what) x))
(defun compute-p () (= 1 (kernel::%hal 71)))	;is there a GPU that computes?
(defun bytes-of (type) (cond ((member type '(single-float (unsigned-byte 32)) :test #'equal) 4) ((equal type '(unsigned-byte 16)) 2) (t (error "A buffer has SINGLE-FLOAT, (UNSIGNED-BYTE 32) or (UNSIGNED-BYTE 16), not ~S" type))))
(defun make-storage (size &optional (type 'single-float) contents)	;memory of the GPU's. CONTENTS: numbers to begin with
  (if (compute-p) nil (error "There's no GPU here that computes"))
  (let ((b (new-storage (gpu-says (format nil "give ~:D bytes" (* size (bytes-of type))) (kernel::with-lock (kernel::*draw-lock*) (kernel::%hal 72 (max 16 (* size (bytes-of type)))))) size type))) (if contents (setf (contents b) contents)) b))
(defun release (b) (kernel::with-lock (kernel::*draw-lock*) (if (storage-number b) (kernel::%hal 57 (storage-number b))) (setf (storage-number b) nil)) nil)	;the GPU may have its memory back
(defun there (b) (or (storage-number b) (error "That buffer's been released")))
(defun (setf contents) (new b)
  (if (> (length new) (storage-size b)) (error "The buffer has room for ~:D numbers, not ~:D" (storage-size b) (length new)))
  (let ((v (kernel::make-c-array (length new) :element-type (storage-type b))) (type (storage-type b)))
    (if (eq type 'single-float) (map-into v #'(lambda (x) (coerce x 'single-float)) new) (replace v new)) (gpu-says "take a buffer's contents" (kernel::%hal 73 (there b) 0 (kernel::data-address v) (* (length new) (bytes-of type)))) (kernel::held v) new))

(defun named (x) (symbol-name x))
(defun form-part (form name) (cdr (find-if #'(lambda (p) (and (consp p) (symbolp (car p)) (string= (named (car p)) name))) (cdr form))))
(defun compile-kernel (form)			;(kernel (group x y z) (uniforms (name type) ...) (buffers (name type [written]) ...) body ...), as graphics/glisp/metal.lisp has it
  (if (compute-p) nil (error "There's no GPU here that computes"))
  (let* ((group (form-part form "GROUP")) (uniforms (form-part form "UNIFORMS")) (buffers (form-part form "BUFFERS")) (read (remove-if #'third buffers)) (written (remove-if-not #'third buffers)))
    (if (and (= (length group) 3) (every #'integerp group)) nil (error "A kernel begins with (group x y z): how many threads work together"))
    (dolist (u uniforms) (if (member (named (second u)) '("REAL" "EXACT" "BITS") :test #'string=) nil (error "The uniform ~A is REAL, EXACT or BITS, not ~A" (first u) (second u)))) (if (> (length uniforms) 16) (error "A kernel has 16 uniforms at most; put more in a buffer"))
    (if (or (> (length read) 8) (> (length written) 4) (null written)) (error "A kernel reads 8 buffers at most and writes 1 to 4"))
    (multiple-value-bind (code address bytes) (glisp:kernel-code form)
     (let ((d (kernel::make-c-array 8 :element-type '(unsigned-byte 64))))
      (loop for x in (list address bytes (length read) (length written) (first group) (second group) (third group)) for i from 0 do (setf (aref d i) x))
      (prog1 (new-compiled (gpu-says (format nil "compile the kernel. In Metal it is:~%~A" (glisp:kernel-text form)) (kernel::%hal 74 (kernel::data-address d))) group (mapcar #'(lambda (u) (list (named (first u)) (named (second u)))) uniforms) (mapcar #'(lambda (b) (named (car b))) read) (mapcar #'(lambda (b) (named (car b))) written))
	(kernel::held code d))))))
(defun real-bits (x) (let ((x (coerce x 'single-float))) (if (= x 0) 0 (multiple-value-bind (m e s) (integer-decode-float x) (let ((e (+ e 150))) (if (<= e 0) 0 (logior (if (< s 0) #x80000000 0) (ash e 23) (logand m #x7fffff))))))))	;as IEEE 754 has it; what's too small for that is 0
(defun given (name l) (let ((l (member name l :test #'(lambda (n k) (and (symbolp k) (string= n (named k))))))) (if l (second l) (error "The kernel wants ~A" name))))
(defun run (k size &rest given)			;SIZE: how many threads in all, a number or (x y z); more are begun if the group doesn't go into it. GIVEN: the name and the value of each uniform and buffer, as :n 5 :out buffer. It's done when this comes back
  (let* ((size (if (listp size) size (list size))) (words (kernel::make-c-array 40 :element-type '(unsigned-byte 32))) (reads (mapcar #'(lambda (n) (there (given n given))) (compiled-read k))) (writes (mapcar #'(lambda (n) (there (given n given))) (compiled-written k))))
    (setf (aref words 0) 1 (aref words 1) 0 (aref words 2) (length writes)) (loop for b in writes for i from 4 do (setf (aref words i) b))
    (setf (aref words 8) (compiled-number k)) (loop for g in (compiled-group k) for i from 9 do (setf (aref words i) (ceiling (or (nth (- i 9) size) 1) g)))
    (setf (aref words 12) (length reads)) (loop for b in reads for i from 13 do (setf (aref words i) b))
    (loop for (name type) in (compiled-uniforms k) for i from 24 do (let ((x (given name given))) (setf (aref words i) (if (string= type "REAL") (real-bits x) (logand #xffffffff (the integer x))))))
    (gpu-says "run the kernel" (kernel::%hal 75 (kernel::data-address words))) (kernel::held words) nil))
(defun contents (b &optional (count (storage-size b)) (from 0))	;an array of what's in it now
  (let* ((bytes (bytes-of (storage-type b))) (v (kernel::make-c-array count :element-type (storage-type b))) (words (kernel::make-c-array 16 :element-type '(unsigned-byte 32))) (half (kernel::data-address v)))
    (loop for x in (list 0 1 0 0) for i from 0 do (setf (aref words i) x))
    (loop for x in (list (there b) (* bytes from) (* bytes count) 0 (logand half #xffffffff) (ash half -32)) for i from 8 do (setf (aref words i) x))
    (gpu-says "give a buffer's contents" (kernel::%hal 75 (kernel::data-address words))) (kernel::held words) (if (= (length v) count) v (subseq v 0 count))))

;;; ---- pictures: a kernel that works out a color for each dot
(defun color (red green blue) (flet ((part (x) (max 0 (min 255 (round (* 255 x)))))) (logior #xff000000 (ash (part red) 16) (ash (part green) 8) (part blue))))	;each from 0 to 1
(defvar *pictures* nil)				;(size . buffer), one that's free to be used again
(defun picture (k width height &rest given)	;K writes OUT, of BITS: at y * width + x the color of that dot, #xffRRGGBB. It's given WIDTH and HEIGHT too if it has such uniforms. Gives the colors, a row after another
  (let* ((n (* width height)) (kept (kernel::with-lock (kernel::*draw-lock*) (let ((e (assoc n *pictures*))) (if e (setq *pictures* (remove e *pictures*))) e))) (b (if kept (cdr kept) (make-storage n '(unsigned-byte 32)))))
    (unwind-protect (progn (apply #'run k (list width height) :out b :width width :height height given) (contents b))
      (let ((more nil)) (kernel::with-lock (kernel::*draw-lock*) (push (cons n b) *pictures*) (if (nthcdr 3 *pictures*) (setq more (nthcdr 3 *pictures*) *pictures* (subseq *pictures* 0 3)))) (dolist (e more) (release (cdr e)))))))

;;; ---- the processor's cores
(defun cores () (kernel::machine-number 2))
(defun call-in-parallel (n function)		;what goes wrong in one is told here, when all have stopped
  (let ((next -1) (lock (kernel::make-lock "work shared out")) (trouble nil))
    (flet ((work ()
	     (loop
	       (let ((i (kernel::with-lock-held (lock) (if trouble n (incf next)))))
		 (if (>= i n) (return))
		 (handler-case (funcall function i) (error (c) (kernel::with-lock-held (lock) (setq trouble (or trouble c)))))))))
      (mapc #'kernel::process-join (loop repeat (min n (cores)) collect (kernel::process-run-function "Work" #'work))))
    (if trouble (error trouble) nil)))
(defmacro in-parallel ((variable count) &body body) `(call-in-parallel ,count #'(lambda (,variable) ,@body)))	;as DOTIMES, but on all cores, in no order: what the turns do mustn't depend on each other. Give each a good piece of work, such as a row of a picture
