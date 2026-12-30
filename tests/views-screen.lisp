;;; -*- Mode: Lisp; Package: SHAPES -*-
;;; 3D views, used as a user does, by another process: pointing at shapes, choosing, moving, turning the scene while a command is asked for and while the program's busy, other windows over it; and how fast a million triangles turn. Uses clim-streams.lisp, clim-input.lisp and clim-menus.lisp
(in-package "SHAPES")

(defun run-view-tests (file)
  (setq clim::*looked* 0 clim::*failed* 0)
  (let ((to *trace-output*)) (kernel::process-run-function "Watch" #'(lambda () (kernel::process-sleep 45) (format to "WRONG, it hangs: see views.answer.bmp, after ~D~%" clim::*looked*) (finish-output to) (kernel::save-picture (concatenate 'string file ".bmp") kernel::*screen*) (kernel::quit))))
  (let* ((p (find-port)) (m (clim::port-properties p 'clim::frame-manager)) (f nil) (w nil) (speed nil))
    (labels ((front () (slot-value m 'clim::selected)) (is (a b c) (clim::is a b c))
	     (waits () (sleep 0.04) (clim::wait-for "it waits to be typed to" #'(lambda () (and (front) (equal (kernel::process-doing (slot-value (front) 'clim::process)) "User Input") (null (kernel::mailbox-first (slot-value (front) 'clim::queue)))))) (sleep 0.04))
	     (keys (&rest l) (dolist (x l) (if (stringp x) (map nil #'(lambda (c) (clim::distribute-event p (clim::key-event c))) x) (clim::distribute-event p (clim::key-event x)))) (waits))
	     (send-return () (clim::distribute-event p (clim::key-event #\Newline)))
	     (items () (scene-items w)) (item (kind) (find kind (items) :key #'(lambda (i) (shape-kind (item-object i)))))
	     (picture () (clim::with-sheets-held (kernel::surface-contents kernel::*screen*)))
	     (native (x y) (transform-position (sheet-native-transformation w) x y))
	     (pixel (v x y) (multiple-value-bind (a b) (native x y) (let ((k (clim::port-scale p))) (logand #xffffff (kernel::word-of v (+ (floor (* k a)) (* kernel::*screen-width* (floor (* k b)))))))))
	     (on (i) (multiple-value-bind (pw ph) (clim::picture-size w) (multiple-value-bind (x y) (kernel::on-picture (scene-camera w) pw ph (placed (item-place i) (if (eq (shape-kind (item-object i)) :torus) (xyz 0 0.3 0.75) (xyz 0 0 0)))) (let ((k (clim::port-scale p))) (multiple-value-bind (a b) (bounding-rectangle* (sheet-region w)) (list (+ a (/ x k)) (+ b (/ y k))))))))
	     (to (q &optional (modifiers 0) (what 'pointer-motion-event) (button nil))
	       (multiple-value-bind (a b) (native (first q) (second q)) (let ((pointer (clim::port-pointer p))) (setf (slot-value pointer 'clim::x) a (slot-value pointer 'clim::y) b (slot-value p 'clim::modifiers) modifiers) (if button (setf (slot-value pointer 'clim::buttons) (if (eq what 'pointer-button-press-event) button 0)))
		 (clim::distribute-event p (make-instance what :pointer pointer :button button :x a :y b :modifier-state modifiers :timestamp 0)))))
	     (click (q button &optional (modifiers 0)) (to q modifiers) (to q modifiers 'pointer-button-press-event button) (to q modifiers 'pointer-button-release-event button) (waits))
	     (drag (q button modifiers steps) (to q modifiers) (to q modifiers 'pointer-button-press-event button) (dolist (s steps) (setq q (list (+ (first q) (first s)) (+ (second q) (second s)))) (to q modifiers)) (to q modifiers 'pointer-button-release-event button) q)
	     (lit () (let ((p (slot-value w 'clim::highlighted))) (and p (presentation-object p))))
	     (help () (let ((h (slot-value (slot-value m 'clim::lines) 'clim::help))) (format nil "~{~A~^ / ~}" h)))
	     (says (what text) (is (list what (help)) (not (null (search text (help)))) t))
	     (drawn-right (what) (waits) (let ((a (picture))) (setf (slot-value w 'clim::stale) t) (clim::repaint-place (front-sheet)) (clim::medium-force-output (sheet-medium w)) (sleep 0.05) (let ((b (picture)) (n 0)) (dotimes (i (* kernel::*screen-width* (- kernel::*screen-height* 200))) (if (eql (aref a i) (aref b i)) nil (incf n))) (is (list "drawn" what) n 0))))
	     (front-sheet () w)
	     (same-camera (a b) (and (every #'(lambda (x y) (< (abs (- x y)) 1.0e-4)) (camera-eye a) (camera-eye b)) (every #'(lambda (x y) (< (abs (- x y)) 1.0e-4)) (camera-target a) (camera-target b)))))
      (handler-case
	  (progn
	    (waits) (clim::select-activity m 'shapes) (clim::wait-for "the shapes" #'(lambda () (typep (front) 'shapes))) (setq f (front)) (waits) (setq w (get-frame-pane f 'scene)) (is "four" (length (items)) 4) (drawn-right "at first")
	    ;; pointing at them
	    (dolist (k '(:cube :torus)) (to (on (item k))) (waits) (is (list "lit" k) (lit) (item-object (item k))) (says "left" "Choose this") (says "Shift" "Shift") (says "turning" "turns the scene"))
	    (drawn-right "lit") (let* ((q (on (item :cube))) (v (picture))) (is "its color" (> (ash (pixel v (first q) (second q)) -16) 100) t)) (to (list 5 5)) (waits) (is "no more" (lit) nil) (drawn-right "not lit")
	    ;; choosing
	    (click (on (item :cube)) +pointer-left-button+) (is "chosen" (and (item-chosen (item :cube)) t) t) (drawn-right "chosen") (click (on (item :cube)) +pointer-left-button+) (is "no more" (item-chosen (item :cube)) nil)
	    ;; a shape for a command that asks for one; the scene's turned as it does
	    (keys "paint ") (let ((q (list 300 30)) (was (kernel::copy-camera (scene-camera w)))) (drag q +pointer-middle-button+ 0 '((20 0) (20 5) (10 5))) (waits) (is "turned" (same-camera was (scene-camera w)) nil) (is "as far away" (< (abs (- (kernel::camera-distance was) (kernel::camera-distance (scene-camera w)))) 0.01) t))
	    (let ((q (on (item :torus)))) (to q) (waits) (is "found, turned" (lit) (item-object (item :torus))) (click q +pointer-left-button+)) (keys " blue" #\Newline) (is "painted" (item-color (item :torus)) (second (assoc "Blue" *paints* :test #'string=))) (drawn-right "painted")
	    ;; parts of shapes drawn over them, never pointed at, and where a place is seen
	    (to '(5 5)) (waits) (let* ((i (item :cube)) (at (item-place i)) (a (picture)) (q (multiple-value-list (seen-at w (placed at (xyz 0 0 0)))))) (is "where it's seen" (mapcar #'round q) (mapcar #'round (on i)))
	      (multiple-value-bind (from way) (ray-at w (first q) (second q)) (let ((to-it (minus (placed at (xyz 0 0 0)) from))) (is "and seen there" (< (size-of (cross to-it way)) 0.01) t) (is "its surface is hit" (and (where-hit (make-drawing (item-mesh i) :place at) from way) t) t)))
	      (setf (scene-over w) (list (make-item nil (item-mesh i) :place at :chosen t) (make-item nil (points-mesh (list (xyz 0 0 0) (xyz 0 2 0))) :color #x00a000))) (drawn-right "over") (is "it shows" (/= (pixel a (first q) (second q)) (pixel (picture) (first q) (second q))) t) (to q) (waits) (is "the shape itself is pointed at" (lit) (item-object i)) (to '(5 5)) (waits)
	      (setf (scene-over w) nil) (waits) (let ((b (picture)) (n 0)) (dotimes (i (* kernel::*screen-width* (- kernel::*screen-height* 200))) (if (eql (aref a i) (aref b i)) nil (incf n))) (is "nothing's left of it" n 0)))
	    ;; the ways to turn it
	    (let ((was (kernel::copy-camera (scene-camera w))) (c (scene-camera w)))
	      (drag '(300 30) +pointer-left-button+ +meta-key+ '((9 0) (30 0))) (is "Option turns" (same-camera was c) nil) (drag '(300 30) +pointer-left-button+ +meta-key+ '((-9 0) (-30 0))) (is "and back" (same-camera was c) t)
	      (let ((q (on (item :cube)))) (drag '(300 30) +pointer-middle-button+ +shift-key+ '((40 10))) (let ((n (on (item :cube)))) (is "it slides along" (list (< 25 (- (first n) (first q)) 60) (< 5 (- (second n) (second q)) 16)) '(t t)))) (drag '(300 30) +pointer-middle-button+ +shift-key+ '((-40 -10))) (is "back" (same-camera was c) t)
	      (drag '(300 30) +pointer-left-button+ (logior +meta-key+ +shift-key+) '((40 10))) (is "Option and Shift slide" (same-camera was c) nil) (drag '(300 30) +pointer-left-button+ (logior +meta-key+ +shift-key+) '((-40 -10))) (is "and back" (same-camera was c) t)
	      (let ((d (kernel::camera-distance c))) (clim::distribute-event p (make-instance 'clim::pointer-scroll-event :pointer (clim::port-pointer p) :delta-x 0 :delta-y 2 :x 100 :y 100 :modifier-state 0 :timestamp 0)) (is "nearer" (< (kernel::camera-distance c) d) t) (clim::distribute-event p (make-instance 'clim::pointer-scroll-event :pointer (clim::port-pointer p) :delta-x 0 :delta-y -2 :x 100 :y 100 :modifier-state 0 :timestamp 0)) (is "and away" (< (abs (- (kernel::camera-distance c) d)) 0.001) t))
	      (drag '(300 30) +pointer-middle-button+ 0 '((1 1))) (is "only touched" (same-camera was c) t) (waits) (drawn-right "turned"))
	    ;; moving one, where the pointer goes
	    (let ((q (on (item :ball)))) (drag q +pointer-left-button+ +shift-key+ '((10 5) (50 20) (20 -40))) (waits) (let ((n (on (item :ball)))) (is "it went along" (list (round (- (first n) (first q))) (round (- (second n) (second q)))) '(80 -15))))
	    (let ((q (on (item :ball)))) (click q +pointer-left-button+ +shift-key+) (to (list (+ (first q) 30) (second q))) (click (list (+ (first q) 40) (+ (second q) 10)) +pointer-left-button+) (is "put down by a click" (round (- (first (on (item :ball))) (first q))) 40)) (to '(5 5)) (waits) (drawn-right "moved")
	    ;; the styles, a picture that's right in each
	    (dolist (s '("edges" "all" "shaded with" "shaded")) (keys "show as " s #\Newline) (drawn-right s)) (keys "show corners cube" #\Newline) (drawn-right "corners") (keys "grid" #\Newline) (drawn-right "no grid") (keys "grid" #\Newline)
	    ;; a menu over it, and gone again
	    (to '(5 5)) (waits) (let ((a (picture)) (q (on (item :cube)))) (to q) (to q 0 'pointer-button-press-event +pointer-right-button+) (to q 0 'pointer-button-release-event +pointer-right-button+) (clim::wait-for "a menu" #'(lambda () (clim::popup p))) (click '(5 5) +pointer-left-button+) (let ((b (picture)) (n 0) (l nil)) (dotimes (i (* kernel::*screen-width* (- kernel::*screen-height* 640))) (if (eql (aref a i) (aref b i)) nil (progn (incf n) (push (list (mod i kernel::*screen-width*) (floor i kernel::*screen-width*)) l)))) (if l (kernel::save-picture (concatenate 'string file ".menu.bmp") kernel::*screen*)) (if l (format *trace-output* "WRONG from ~S to ~S~%" (list (reduce #'min l :key #'first) (reduce #'min l :key #'second)) (list (reduce #'max l :key #'first) (reduce #'max l :key #'second)))) (is "after a menu" n 0)))
	    ;; a million triangles, turned while the program's busy: what's told is told by who gives out the events, and the picture's done when it's counted
	    (keys "delete torus" #\Newline) (is "gone" (length (items)) 3) (keys "create million") (send-return) (dotimes (i 200) (if (item :million) (return) (sleep 0.1))) (waits) (keys "see all" #\Newline) (is "there" (length (mesh-triangles (item-mesh (item :million)))) 2994000)
	    (to (on (item :million))) (waits) (is "a big one's lit" (lit) (item-object (item :million)))
	    (let ((k 0) (start 0)) (setf (slot-value w 'clim::drawn) #'(lambda (s) (declare (ignore s)) (incf k)))
	      (to '(300 30)) (to '(300 30) 0 'pointer-button-press-event +pointer-middle-button+) (to '(310 30)) (kernel::surface-contents (slot-value w 'clim::picture)) (setq k 0 start (get-internal-real-time)) (dotimes (i 100) (to (list (+ 310 (* 3 i)) (+ 30 (floor i 5))))) (kernel::surface-contents (slot-value w 'clim::picture)) (setq speed (/ (- (get-internal-real-time) start) 100000.0)) (to '(610 50) 0 'pointer-button-release-event +pointer-middle-button+) (is "a picture for each step" (<= 99 k 103) t))
	    (waits) (drawn-right "a million") (kernel::save-picture (concatenate 'string file ".bmp") kernel::*screen*)
	    (keys "clear" #\Newline) (is "cleared" (items) nil) (drawn-right "nothing"))
	(error (e) (format *trace-output* "WRONG: ~A~%" e) (incf clim::*failed*) (kernel::save-picture (concatenate 'string file ".bmp") kernel::*screen*)))
      (with-open-file (s file :direction :output) (format s "3D views: ~:D checked, ~D wrong. ~@[A million triangles turned in ~,2F ms a picture~]~%" clim::*looked* clim::*failed* speed)))))
