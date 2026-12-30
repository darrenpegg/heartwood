;;; -*- Mode: Lisp; Package: LLAMA -*-
;;; The other kind of model file: safetensors, with what the network's like in a config.json beside it. Written from the format's description (huggingface.co/docs/safetensors). Mapped, as GGUF is; made to look like one, so all that takes a MODEL takes this too
(in-package "LLAMA")


;;; ---- the file: 8 bytes that say how long the header is, the header, and the numbers
(defparameter *safe-types* '(("F32" :f32 4) ("F16" :f16 2) ("BF16" :bf16 2) ("F64" :f64 8) ("I8" :i8 1) ("I16" :i16 2) ("I32" :i32 4) ("I64" :i64 8)))
(defun file-octets (name) (let ((map (kernel:map-file name))) (unwind-protect (let* ((*map* map)) (octets-at 0 (kernel:file-map-size map))) (kernel:unmap-file map))))
(defun open-safe (folder kind)			;a folder with config.json and model.safetensors; KIND: what its network's called here
  (let* ((config (json:parse-json (letters (file-octets (concatenate 'string folder "/config.json"))))) (name (concatenate 'string folder "/model.safetensors")) (map (kernel:map-file name)) (*map* map) (*at* 0) (*version* 3) (model (make-model :map map :version 3)) (right nil))
    (unwind-protect
	(let* ((size (if (> (kernel:file-map-size map) 8) (take-number 10) 0)) (head (if (< 1 size 100000000) (json:json-entries (json:parse-json (letters (octets-at (take size) size)))) (error "~A isn't a safetensors file" name))) (data (+ 8 size)))
	  (setf (gethash "general.architecture" (model-table model)) kind (gethash "config" (model-table model)) config (model-keys model) (list "general.architecture" "config"))
	  (dolist (e head)
	    (if (string= (car e) "__metadata__") nil
	      (let* ((shape (reverse (coerce (json:json-value (cdr e) "shape") 'list))) (type (or (cdr (assoc (json:json-value (cdr e) "dtype") *safe-types* :test #'equal)) (error "Tensor ~A is of the unknown type ~A" (car e) (json:json-value (cdr e) "dtype")))) (at (json:json-value (cdr e) "data_offsets")) (from (svref at 0)) (bytes (- (svref at 1) from)))	;its first dimension's the one whose elements lie furthest apart: ours the other way round
		(if (and (every #'integerp shape) (= bytes (* (second type) (reduce #'* shape)))) nil (error "Tensor ~A's size isn't that of its shape" (car e)))
		(if (gethash (car e) (model-tensors model)) (error "Tensor ~A is there twice" (car e)))
		(kernel:in-map map (+ data from) bytes) (push (car e) (model-names model))
		(setf (gethash (car e) (model-tensors model)) (make-tensor :name (car e) :shape shape :type (first type) :offset (+ data from) :map map :bytes bytes)))))
	  (setf (model-names model) (nreverse (model-names model))) (setq right t) model)
      (if right nil (kernel:unmap-file map)))))
