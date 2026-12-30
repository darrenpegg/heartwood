;;; -*- Mode: Lisp; Package: LLAMA -*-
;;; Model files: GGUF, versions 1 to 3, lowest byte first. Written from the format's description (ggml's docs/gguf.md). The file's mapped: only its header is read here, and what's asked for later
(defpackage "LLAMA" (:use "COMMON-LISP")
  (:export #:open-model #:close-model #:describe-model #:model-value #:load-program #:open-talk #:answer #:load-solo #:forget #:dict #:complete #:warm-up #:open-safe #:load-pair #:speak #:tokens-of #:text-of #:*fuse* #:*halves* #:tune #:use-target #:*tuned-file*))
(in-package "LLAMA")

(defstruct model (bringing nil) map version (table (make-hash-table :test #'equal)) (keys nil) (tensors (make-hash-table :test #'equal)) (names nil) (words nil) (parts nil))	;TABLE: what the header says, by name. PARTS: the other files of one that was split
(defstruct tensor name shape type offset bytes map raw)	;RAW: the tensor as the file has it, if it's packed here (PACK, in run.lisp).
						;SHAPE: the dimension whose elements lie together first. OFFSET: from the file's beginning
(defstruct run-of type count at)		;an array in the header, read when it's wanted

;;; numbers of types: name, elements in a block, bytes in a block
(defparameter *tensor-types*
  '((0 :f32 1 4) (1 :f16 1 2) (2 :q4-0 32 18) (3 :q4-1 32 20) (6 :q5-0 32 22) (7 :q5-1 32 24) (8 :q8-0 32 34) (10 :q2-k 256 84) (11 :q3-k 256 110) (12 :q4-k 256 144) (13 :q5-k 256 176) (14 :q6-k 256 210) (20 :iq4-nl 32 18) (23 :iq4-xs 256 136)
    (24 :i8 1 1) (25 :i16 1 2) (26 :i32 1 4) (27 :i64 1 8) (28 :f64 1 8) (30 :bf16 1 2)))
(defparameter *value-bytes* '(1 1 2 2 4 4 4 1 nil nil 8 8 8))	;by a value's type; 8 is text, 9 an array

(defvar *map*) (defvar *at*) (defvar *version*)
(defun take (bytes) (prog1 (kernel:in-map *map* *at* bytes) (incf *at* bytes)))	;where they were
(defun number-at (i type)
  (flet ((whole (n) (let ((x 0)) (dotimes (k n x) (setq x (logior x (ash (kernel:map-octet *map* (+ i k)) (* 8 k)))))))) (flet ((signed (n) (let ((x (whole n))) (if (logbitp (1- (* 8 n)) x) (- x (ash 1 (* 8 n))) x))))
    (ecase type
      (0 (whole 1)) (1 (signed 1)) (2 (whole 2)) (3 (signed 2)) (4 (whole 4)) (5 (signed 4)) (7 (/= 0 (whole 1))) (10 (whole 8)) (11 (signed 8)) (6 (kernel::%bits-single (whole 4)))
      (12 (let ((x (whole 8))) (if (zerop x) 0d0 (let ((e (ldb (byte 11 52) x)) (f (ldb (byte 52 0) x))) (* (if (logbitp 63 x) -1 1) (scale-float (float (if (= e 0) f (logior f (ash 1 52))) 1d0) (- (max e 1) 1075)))))))))))
(defun take-number (type) (number-at (take (nth type *value-bytes*)) type))
(defun take-count () (take-number (if (= *version* 1) 4 10)))
(defun octets-at (from n) (let ((v (make-array n :element-type '(unsigned-byte 8)))) (dotimes (i n v) (setf (aref v i) (kernel:map-octet *map* (+ from i))))))
(defun letters (octets)				;as text: UTF-8
  (let* ((i 0) (n (length octets)) (next (kernel:character-reader #'(lambda () (if (< i n) (prog1 (aref octets i) (incf i)) nil)))) (l nil)) (loop (let ((c (funcall next))) (if c (push c l) (return (coerce (nreverse l) 'simple-string)))))))
(defun take-text () (let ((n (take-count))) (if (> n 100000000) (error "A text of ~:D bytes in the model's header" n)) (letters (octets-at (take n) n))))
(defun skip-value (type)
  (case type (8 (take (take-count))) (9 (let ((of (take-number 4)) (n (take-count))) (skip-run of n)))
    (t (take (or (nth type *value-bytes*) (error "The model's header has a value of the unknown type ~D" type))))))
(defun skip-run (type n) (let ((size (nth type *value-bytes*))) (cond (size (take (* n size))) (t (dotimes (i n) (skip-value type))))))
(defun take-value (type) (case type (8 (take-text)) (9 (let* ((of (take-number 4)) (n (take-count)) (at *at*)) (skip-run of n) (make-run-of :type of :count n :at at))) (t (if (nth type *value-bytes*) (take-number type) (error "The model's header has a value of the unknown type ~D" type)))))
(defun whole-run (model r)			;as a vector
  (let ((*map* (model-map model)) (*at* (run-of-at r)) (*version* (model-version model)) (v (make-array (run-of-count r)))) (dotimes (i (length v) v) (setf (svref v i) (take-value (run-of-type r))))))

(defun open-part (name)
  (let* ((map (kernel:map-file name)) (*map* map) (*at* 0) (*version* 3) (model (make-model :map map)) (right nil))
    (unwind-protect
	(let ((tensors 0) (values 0))
	  (if (and (> (kernel:file-map-size map) 24) (= (take-number 4) #x46554747)) nil (error "~A isn't a GGUF file" name))
	  (setq *version* (take-number 4)) (if (<= 1 *version* 3) nil (error "~A is GGUF version ~D~:[~; with the highest byte first~], which isn't known here" name *version* (> *version* 65535)))
	  (setf (model-version model) *version*) (setq tensors (take-count) values (take-count))
	  (dotimes (i values) (let* ((k (take-text)) (v (take-value (take-number 4)))) (push k (model-keys model)) (setf (gethash k (model-table model)) v)))
	  (setf (model-keys model) (nreverse (model-keys model)))
	  (dotimes (i tensors)
	    (let* ((name (take-text)) (n (take-number 4)) (shape (if (<= 0 n 8) (loop repeat n collect (take-count)) (error "Tensor ~A has ~D dimensions" name n))) (number (take-number 4)) (type (cdr (assoc number *tensor-types*))) (offset (take-number 10)) (all (reduce #'* shape)))
	      (if (and type (/= 0 (rem (or (car shape) 1) (second type)))) (error "Tensor ~A isn't of whole blocks" name))
	      (push name (model-names model))
	      (setf (gethash name (model-tensors model)) (make-tensor :name name :shape shape :type (if type (car type) number) :offset offset :map map :bytes (if type (* (third type) (/ all (second type))) nil)))))
	  (setf (model-names model) (nreverse (model-names model)))
	  (let* ((unit (model-value model "general.alignment" 32)) (data (* unit (ceiling *at* unit))))
	    (maphash #'(lambda (k x) (declare (ignore k)) (incf (tensor-offset x) data) (if (tensor-bytes x) (kernel:in-map map (tensor-offset x) (tensor-bytes x)))) (model-tensors model)))	;each is all there
	  (setq right t) model)
      (if right nil (kernel:unmap-file map)))))
(defun part-name (name i count)			;"...-00001-of-00002.gguf": what the I-th's called
  (let* ((of (format nil "-of-~5,'0D.gguf" count)) (at (- (length name) (length of) 5))) (if (and (> at 0) (string= (subseq name at) (format nil "00001~A" of))) nil (error "~A is one of ~D parts: the first is wanted, whose name ends with -00001~A" name count of))
    (format nil "~A~5,'0D~A" (subseq name 0 at) i of)))
(defun open-model (name)			;a file, or the first of those it was split into
  (let* ((model (open-part name)) (count (model-value model "split.count" 1)) (right nil))
    (unwind-protect
	(progn
	  (if (> count 1)
	      (loop for i from 2 to count do
		(let ((p (open-part (part-name name i count)))) (push p (model-parts model)) (if (and (eql (model-value p "split.no" nil) (1- i)) (eql (model-value p "split.count" nil) count)) nil (error "~A isn't part ~D of ~D" (part-name name i count) i count))
		  (dolist (n (model-names p)) (if (gethash n (model-tensors model)) (error "Tensor ~A is there twice" n)) (setf (gethash n (model-tensors model)) (find-tensor p n))) (setf (model-names model) (append (model-names model) (model-names p))))))
	  (setq right t) model)
      (if right nil (close-model model)))))
(defun close-model (model) (dolist (it (model-bringing model)) (setf (car it) nil) (dolist (p (cdr it)) (kernel:process-join p))) (setf (model-bringing model) nil)
  (dolist (p (model-parts model)) (kernel:unmap-file (model-map p))) (kernel:unmap-file (model-map model)))
(defun model-value (model key &optional (otherwise nil given)) (multiple-value-bind (v there) (gethash key (model-table model)) (cond (there v) (given otherwise) (t (error "The model doesn't say its ~A" key)))))
(defun model-kind (model) (model-value model "general.architecture"))
(defun its-value (model key &rest otherwise) (apply #'model-value model (concatenate 'string (model-kind model) "." key) otherwise))
(defun find-tensor (model name) (or (gethash name (model-tensors model)) (error "The model has no tensor ~A" name)))
(defun tensor-address (model x) (declare (ignore model)) (kernel:map-part (tensor-map x) (tensor-offset x) (tensor-bytes x)))
(defun describe-model (model)
  (format t "~&~A~%GGUF version ~D, ~:D bytes, ~D tensors~%" (kernel:file-map-name (model-map model)) (model-version model) (kernel:file-map-size (model-map model)) (length (model-names model)))
  (dolist (k (model-keys model)) (let ((v (model-value model k))) (format t "  ~A: ~A~%" k (cond ((run-of-p v) (format nil "~:D of them" (run-of-count v))) ((stringp v) (substitute #\space #\newline (subseq v 0 (min 80 (length v))))) (t v)))))
  (let ((sums nil)) (maphash #'(lambda (k x) (declare (ignore k)) (let ((e (or (assoc (tensor-type x) sums) (car (push (list (tensor-type x) 0 0) sums))))) (incf (second e)) (incf (third e) (or (tensor-bytes x) 0)))) (model-tensors model))
    (dolist (e sums) (format t "  ~A: ~D tensors, ~:D bytes~%" (first e) (second e) (third e))))
  model)
