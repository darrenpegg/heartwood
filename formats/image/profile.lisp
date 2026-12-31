;;; -*- Mode: Lisp; Package: FORMATS -*-
;;; Color profiles, from ICC.1:2022: those of three primaries and their curves (a phone's or a camera's Display P3, Adobe RGB and so on) and of gray's curve. A picture that has one is turned to sRGB, which is what screens here are taken to be. Profiles made of tables, and of inks, are left alone
(in-package "FORMATS")

(defun s15 (in i) (let ((v (b32-big in i))) (/ (float (if (logbitp 31 v) (- v 4294967296) v)) 65536.0)))
(defun name-at (in i) (map 'string #'code-char (subseq in i (+ i 4))))
(defun profile-tag (in name) (let ((n (b32-big in 128))) (if (> n 200) nil (dotimes (i n nil) (let ((k (+ 132 (* 12 i)))) (if (string= name (name-at in k)) (return (b32-big in (+ k 4)))))))))	;where it is
(defun profile-curve (in at)			;256 numbers of 0 to 1, how much light each step is; NIL: a kind that isn't known
  (let ((v (make-array 256)) (kind (name-at in at)))
    (flet ((each (f) (dotimes (i 256 v) (setf (svref v i) (max 0.0 (min 1.0 (float (funcall f (/ (float i) 255.0)))))))) (power (x g) (if (<= x 0.0) 0.0 (expt x g))))
      (cond ((string= kind "curv")
	     (let ((n (b32-big in (+ at 8))))
	       (case n (0 (each #'identity)) (1 (let ((g (/ (float (b16-big in (+ at 12))) 256.0))) (each #'(lambda (x) (power x g)))))
		 (t (each #'(lambda (x) (let* ((p (* x (- n 1))) (k (min (- n 2) (floor p))) (a (b16-big in (+ at 12 (* 2 k)))) (b (b16-big in (+ at 14 (* 2 k))))) (/ (+ a (* (- p k) (- b a))) 65535.0))))))))
	    ((string= kind "para")
	     (let ((form (b16-big in (+ at 8))) (n '(1 3 4 5 7)))
	       (if (> form 4) nil
		   (destructuring-bind (g &optional (a 1.0) (b 0.0) (c 0.0) (d 0.0) (e 0.0) (f 0.0)) (loop for i below (nth form n) collect (s15 in (+ at 12 (* 4 i))))
		     (case form (0 (each #'(lambda (x) (power x g)))) (1 (each #'(lambda (x) (if (>= (+ (* a x) b) 0.0) (power (+ (* a x) b) g) 0.0)))) (2 (each #'(lambda (x) (if (>= (+ (* a x) b) 0.0) (+ c (power (+ (* a x) b) g)) c))))
		       (t (each #'(lambda (x) (if (>= x d) (+ e (power (+ (* a x) b) g)) (+ f (* c x)))))))))))))))
(defvar *light-to-step* nil)			;of 16,385 steps of light, sRGB's step
(defun light-to-step () (or *light-to-step* (let ((v (octets 16385))) (dotimes (i 16385 (setq *light-to-step* v)) (let ((x (/ (float i) 16384.0))) (setf (aref v i) (floor (+ 0.5 (* 255.0 (if (<= x 0.0031308) (* 12.92 x) (- (* 1.055 (expt x (/ 1.0 2.4))) 0.055))))))))))) 
(defvar *to-srgb* '((3.1338561 -1.6168667 -0.4906146) (-0.9787684 1.9161415 0.0334540) (0.0719453 -0.2289914 1.4052427)))	;from XYZ as profiles have it, in the light called D50 (B. Lindbloom's figures)
(defun profile-parts (in)			;three curves by 16384 and nine numbers by 16384, or NIL
  (if (and (> (length in) 132) (string= "acsp" (name-at in 36)))
      (flet ((whole (curve) (let ((v (make-array 256))) (dotimes (i 256 v) (setf (svref v i) (floor (+ 0.5 (* 16384.0 (svref curve i)))))))) (curve (name) (let ((at (profile-tag in name))) (and at (profile-curve in at)))))
	(let ((kind (name-at in 16)))
	  (cond ((string= kind "GRAY") (let ((c (curve "kTRC"))) (if c (let ((c (whole c))) (vector c c c 16384 0 0 0 16384 0 0 0 16384)))))
		((and (string= kind "RGB ") (string= "XYZ " (name-at in 20)))
		 (let ((curves (mapcar #'curve '("rTRC" "gTRC" "bTRC"))) (xyz (mapcar #'(lambda (n) (profile-tag in n)) '("rXYZ" "gXYZ" "bXYZ"))))
		   (if (or (member nil curves) (member nil xyz) (profile-tag in "A2B0")) nil
		       (coerce (append (mapcar #'whole curves) (loop for row in *to-srgb* append (loop for at in xyz collect (floor (+ 0.5 (* 16384.0 (+ (* (first row) (s15 in (+ at 8))) (* (second row) (s15 in (+ at 12))) (* (third row) (s15 in (+ at 16)))))))))) 'simple-vector)))))))))
(defun turn-colors (v parts)			;V's octets themselves are changed
  (let ((cr (svref parts 0)) (cg (svref parts 1)) (cb (svref parts 2)) (m0 (svref parts 3)) (m1 (svref parts 4)) (m2 (svref parts 5)) (m3 (svref parts 6)) (m4 (svref parts 7)) (m5 (svref parts 8)) (m6 (svref parts 9)) (m7 (svref parts 10)) (m8 (svref parts 11)) (steps (light-to-step)) (i 0) (n (length v)) (last -1) (put 0))
    (declare (fixnum m0 m1 m2 m3 m4 m5 m6 m7 m8 i n last put))
    (with-octets (v steps)
      (loop
	(if (>= i n) (return v))
	(let* ((c (b32 v i)) (rgb (logand c 16777215))) (declare (fixnum c rgb))
	  (if (= rgb last) nil
	      (let ((r (svref cr (logand c 255))) (g (svref cg (logand 255 (down c 8)))) (b (svref cb (logand 255 (down c 16))))) (declare (fixnum r g b))
		(macrolet ((one (a b* c) `(let ((x (int (ash (int (+ (int (+ (times ,a r) (times ,b* g))) (int (+ (times ,c b) 8192)))) -14)))) (declare (fixnum x)) (b8 steps (if (< x 0) 0 (if (> x 16384) 16384 x))))))
		  (setq last rgb put (logior (one m0 m1 m2) (int (up (one m3 m4 m5) 8)) (int (up (one m6 m7 m8) 16)))))))
	  (p32 v i (logior put (logand c 4278190080))) (setq i (int (+ i 4))))))))
(defun as-srgb-p (parts)			;is it nearly sRGB already? By some colors of all kinds
  (let ((v (octets 500)) (k 0) (steps '(0 40 128 200 255))) (dolist (r steps) (dolist (g steps) (dolist (b steps) (setf (aref v k) r (aref v (+ k 1)) g (aref v (+ k 2)) b) (incf k 4))))
    (let ((w (turn-colors (copy-seq v) parts))) (dotimes (i 500 t) (if (> (abs (- (aref v i) (aref w i))) 2) (return nil))))))
(defun by-profile (p)
  (let ((parts (handler-case (profile-parts (picture-profile p)) (error () nil))))	;a bad one is as good as none
    (when (and parts (not (as-srgb-p parts)))
      (let ((done nil)) (dolist (v (cons (picture-pixels p) (mapcar #'frame-pixels (picture-frames p)))) (if (member v done :test #'eq) nil (progn (push v done) (turn-colors v parts)))))
      (setf (picture-profile p) nil))
    p))
