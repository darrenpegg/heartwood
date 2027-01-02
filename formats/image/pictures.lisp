;;; -*- Mode: Lisp; Package: FORMATS -*-
;;; Any picture read, told by how it begins and not by its name. (read-picture FROM), FROM a file's name or octets, gives a PICTURE, or signals PICTURE-ERROR and nothing else. :FRAMES T gives a moving one's frames too. Ours
(in-package "FORMATS")

(defun picture-kind-of (in)			;:PNG and so on, or NIL: none that's read here
  (cond ((and (> (length in) 8) (= 137 (aref in 0)) (begins-p in "PNG" 1)) :png) ((and (> (length in) 3) (= 255 (aref in 0)) (= 216 (aref in 1)) (= 255 (aref in 2))) :jpeg) ((or (begins-p in "GIF87a") (begins-p in "GIF89a")) :gif)
	((and (begins-p in "RIFF") (begins-p in "WEBP" 8)) :webp) ((begins-p in "BM") :bmp) ((and (> (length in) 22) (= 0 (aref in 0) (aref in 1) (aref in 3) (aref in 5)) (member (aref in 2) '(1 2)) (< 0 (aref in 4))) :ico)
	((looks-like-svg-p in) :svg)))
(defvar *other-pictures* nil)			;a function of octets whose kind isn't known here: NIL, or the kind and a function of octets and READ-PICTURE's keys that gives a picture, and one that gives width and height, or NIL. tools/providers.lisp asks the roots' providers
(defun whole-picture (p)			;what came from elsewhere is as large as it says
  (if (and (picture-p p) (integerp (picture-width p)) (integerp (picture-height p))) nil (no-picture "What reads it gave no picture")) (check-size (picture-width p) (picture-height p))
  (flet ((fits-p (x) (and (typep x '(simple-array (unsigned-byte 8) (*))) (= (length x) (* 4 (picture-width p) (picture-height p)))))) (if (and (fits-p (picture-pixels p)) (every #'(lambda (f) (and (frame-p f) (fits-p (frame-pixels f)))) (picture-frames p))) p (no-picture "What reads it gave too few pixels, or too many"))))
(defun octets-from (from) (if (or (stringp from) (pathnamep from)) (file-octets from) (plain-octets from)))
(defmacro only-picture-errors (kind &body body)	;whatever goes wrong inside is the file's fault
  `(handler-case (progn ,@body) (picture-error (c) (error c)) (error () (damaged (string-upcase ,kind)))))
(defun drawing-size (d &optional size)		;in whole pixels: its own, or so that it fits SIZE
  (let ((w (drawing-width d)) (h (drawing-height d)))
    (flet ((whole (x) (max 1 (round x)))) (cond ((consp size) (values (whole (first size)) (whole (second size)))) (size (let ((k (/ size (max w h)))) (values (whole (* k w)) (whole (* k h))))) (t (values (whole w) (whole h)))))))
(defun read-picture (from &key frames size as-stored (colors :as-seen))	;SIZE: which of an ICO's; how large an SVG becomes, its longer side, or (width height). AS-STORED: a JPEG isn't turned as its camera was. COLORS :AS-STORED: a profile isn't gone by, but given
  (let* ((in (octets-from from)) (kind (picture-kind-of in)))
    (if (null kind) (multiple-value-bind (other reader) (if *other-pictures* (funcall *other-pictures* in) nil)
      (if other nil (no-picture "It's no picture of a kind that's read here"))
      (return-from read-picture (only-picture-errors other (let ((p (whole-picture (funcall reader in :frames frames :size size)))) (if (and (eq colors :as-seen) (picture-profile p)) (by-profile p) p))))))
    (only-picture-errors kind
      (let ((p (ecase kind (:png (read-png in :frames frames)) (:jpeg (read-jpeg in :as-stored as-stored)) (:gif (read-gif in :frames frames)) (:webp (read-webp in :frames frames)) (:bmp (read-bmp in)) (:ico (read-ico in :size size)) (:svg (let ((d (read-drawing in))) (multiple-value-bind (w h) (drawing-size d size) (drawing-picture d w h)))))))
	(if (and (eq colors :as-seen) (picture-profile p)) (by-profile p) p)))))
(defun picture-size (from &key size)		;how wide and high it'll be, and its kind, without unpacking it. NIL if that can't be told
  (let* ((in (octets-from from)) (kind (picture-kind-of in)))
    (handler-case
	(multiple-value-bind (w h)
	    (case kind ((nil) (multiple-value-bind (other reader sizer) (if *other-pictures* (funcall *other-pictures* in) nil) (setq kind other) (cond ((null other) nil) (sizer (funcall sizer in)) (t (let ((p (whole-picture (funcall reader in)))) (values (picture-width p) (picture-height p))))))) (:png (values (b32-big in 16) (b32-big in 20))) (:gif (values (b16 in 6) (b16 in 8))) (:bmp (if (= 12 (u32 in 14)) (values (b16 in 18) (b16 in 20)) (values (s32 in 18) (abs (s32 in 22))))) (:ico (let ((b (ico-best in size))) (values (first b) (fifth b)))) (:svg (drawing-size (read-drawing in) size))
		  (:jpeg (let ((at 2) (turn 1)) (loop (if (/= 255 (aref in at)) (return nil)) (let ((m (aref in (1+ at)))) (cond ((= m 255) (incf at)) ((<= #xd0 m #xd8) (incf at 2)) ((and (<= #xc0 m #xcf) (not (member m '(#xc4 #xc8 #xcc)))) (let ((h (b16-big in (+ at 5))) (w (b16-big in (+ at 7)))) (return (if (> turn 4) (values h w) (values w h)))))
														  (t (let ((n (b16-big in (+ at 2)))) (if (and (= m #xe1) (begins-p in "Exif" (+ at 4))) (setq turn (exif-turn in (+ at 10) (+ at 2 n)))) (incf at (+ 2 n)))))))))
		  (:webp (let* ((all (webp-pieces in 12 (length in))) (x (webp-piece "VP8X" all))) (if x (values (+ 1 (b16 in (+ 4 (first x))) (ash (aref in (+ 6 (first x))) 16)) (+ 1 (b16 in (+ 7 (first x))) (ash (aref in (+ 9 (first x))) 16))) (let ((n (if (webp-piece "VP8L" all) "VP8L" "VP8 "))) (webp-size in (webp-piece n all) n))))))
	  (if (and w h (> w 0) (> h 0)) (values w h kind) nil))
      (error () nil))))
