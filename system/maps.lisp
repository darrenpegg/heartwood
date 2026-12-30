;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Whole files seen as memory, to read: hal/files.txt. The same on every system. Ours
(in-package "KERNEL")

(defstruct (file-map (:constructor new-file-map (name address size))) name (address 0) (size 0))	;ADDRESS is half of it, as the kernel's %READ-8 and the rest take it
(defun map-file (name)
  (let ((text (namestring (merge-pathnames name))) (out (make-array 2 :element-type '(unsigned-byte 64) :initial-element 0)))
    (file-worked text (%hal 69 (data-address (c-string text)) (data-address out)))
    (new-file-map text (aref out 0) (aref out 1))))
(defun unmap-file (m) (let ((at (file-map-address m)) (n (file-map-size m))) (setf (file-map-address m) 0 (file-map-size m) 0) (%hal 70 at n) nil))	;nothing may be looking at it any more
(defmacro with-mapped-file ((m name) &body body) `(let ((,m (map-file ,name))) (unwind-protect (progn ,@body) (unmap-file ,m))))
;;; An address in Lisp is half of the real one, so only even bytes have one: an odd one's word would look like an object to the GC. Bytes, and numbers that may be anywhere, are read by their place in the file
(defun in-map (m from bytes) (if (and (<= 0 from) (<= 0 bytes) (<= (+ from bytes) (file-map-size m))) from (error "~A ends before byte ~:D, where ~:D bytes were to be" (file-map-name m) (+ from bytes) bytes)))	;FROM, if it's all there
(defun map-part (m from bytes) (in-map m from bytes) (if (oddp from) (error "Byte ~:D has no address of its own" from) (%move (file-map-address m) from)))
(defun even-part (m from bytes) (if (oddp from) (values (map-part m (1- from) (1+ bytes)) (1+ bytes)) (values (map-part m from bytes) bytes)))
(defun part-soon (m from bytes) (multiple-value-bind (at n) (even-part m from bytes) (%hal 76 at n)) nil)	;a hint that it'll be wanted
(defun touch-part (m from bytes) (multiple-value-bind (at n) (even-part m from bytes) (%hal 77 at n)) nil)	;in memory once this comes back
(defmacro map-octet (m i) `(%read-8 (file-map-address ,m) ,i))	;where IN-MAP has said it's there
(defmacro map-quad (m i) `(%read-32 (file-map-address ,m) ,i))	;four together, as a number: the lowest first, on all we run on
