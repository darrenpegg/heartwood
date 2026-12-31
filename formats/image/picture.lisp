;;; -*- Mode: Lisp; Package: FORMATS -*-
;;; What all readers of pictures share: a picture as plain octets, what's said of one that can't be read, and frames laid on one another. Ours
(in-package "FORMATS")

(defstruct (picture (:print-function (lambda (p s d) (declare (ignore d)) (print-unreadable-object (p s) (format s "~A picture, ~D by ~D~[~;~:;~:*, ~D frames~]" (picture-kind p) (picture-width p) (picture-height p) (length (picture-frames p)))))))
  width height pixels kind (frames nil) (loops 1) (profile nil))	;PIXELS: octets, red green blue cover for each, the top row first. FRAMES: all of an animation's, if asked for, the first too. LOOPS: how often they're to be shown, 0 for ever. PROFILE: octets that say what its colors mean, as the ICC has them
(defstruct frame pixels milliseconds)
(define-condition picture-error (format-error) ())
(defun no-picture (text &rest l) (error 'picture-error :text (apply #'format nil text l)))
(defun damaged (kind) (no-picture "The ~A is damaged, or not all there" kind))
(defvar *most-pixels* (ash 1 28))		;of one picture
(defvar *most-frame-pixels* (ash 1 26))		;of all an animation's frames together; those past it are left out
(defun check-size (width height)
  (if (and (< 0 width 32769) (< 0 height 32769) (<= (* width height) *most-pixels*)) t (no-picture "A picture ~D by ~D isn't read" width height)))

;;;; Frames on a canvas, that's of a picture's size. X and Y are where on it, and W and H what of the frame there is
(defun lay-over (canvas across pixels span x y w h)	;as they cover it
  (declare (fixnum across span x y w h))
  (with-octets (canvas pixels)
    (dotimes (j h canvas)
      (let ((from (times 4 (times j span))) (to (times 4 (+ x (times across (+ y j)))))) (declare (fixnum from to))
	(dotimes (i w)
	  (let ((a (b8 pixels (int (+ from 3))))) (declare (fixnum a))
	    (cond ((= a 255) (p32 canvas to (b32 pixels from))) ((= a 0) nil)
		  (t (let* ((under (b8 canvas (int (+ to 3)))) (rest (times under (- 255 a))) (all (+ (times a 255) rest))) (declare (fixnum under rest all))	;of 255 times 255
		       (flet ((one (k) (declare (fixnum k)) (floor (int (+ (times (times (b8 pixels (int (+ from k))) a) 255) (times (b8 canvas (int (+ to k))) rest) (floor all 2))) all))) (p-pixel canvas to (one 0) (one 1) (one 2) (floor (int (+ all 127)) 255)))))))
	  (setq from (int (+ from 4)) to (int (+ to 4))))))))
(defun lay-down (canvas across pixels span x y w h)	;instead of what's there; PIXELS NIL: nothing is there then
  (declare (fixnum across span x y w h))
  (if pixels nil (setq pixels (octets (* 4 w)) span 0))
  (dotimes (j h canvas) (replace canvas pixels :start1 (* 4 (+ x (* across (+ y j)))) :end1 (* 4 (+ x w (* across (+ y j)))) :start2 (* 4 j span))))
(defun crop (canvas across x y w h) (let ((v (octets (* 4 w h)))) (dotimes (j h v) (replace v canvas :start1 (* 4 j w) :end1 (* 4 (1+ j) w) :start2 (* 4 (+ x (* across (+ y j))))))))
(defun room-for-frame-p (frames width height) (<= (* (1+ (length frames)) width height) (max *most-frame-pixels* (* width height))))
