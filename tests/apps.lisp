;;; -*- Mode: Lisp; Package: APPS -*-
;;; Apps: made, broken in every way that CHECK-APP looks for, loaded, listed and opened. And COMPUTE: kernels, their pictures, work on all cores; and planes, by the wheel and a hand. In a folder of its own, FOLDER, that only looks like the sources
(in-package "APPS")
(defun looked-at (what is should) (clim::is what is should))
(defun there-in (what l) (looked-at (list "it's told" what) (and (some #'(lambda (s) (search what s)) l) t) t) (looked-at (list "and nothing else" what) (length l) 1))
(defun put-instead (file old new) (let* ((f (app-place file)) (s (kernel::read-whole-file f)) (i (search old s))) (looked-at (list "there to be changed" old) (and i t) t) (write-text f (put-together (subseq s 0 i) new (subseq s (+ i (length old)))))))
(defun spoiled (name file old new told) (let* ((f (app-place file)) (s (kernel::read-whole-file f))) (put-instead file old new) (there-in told (check-app name)) (write-text f s)))

(defun test-compute ()
  (let* ((form '(kernel (group 8 8 1) (uniforms (width exact) (height exact) (left real) (n bits)) (buffers (a real) (out bits written))
		 (let* ((i (exact (+ (* (group-at 0) 8) (local-at 0)))) (j (exact (+ (* (group-at 1) 8) (local-at 1))))) (when (and (< i width) (< j height)) (store! out (+ (* j width) i) (+ n (bits (+ (a i) (+ left (real j))))))))))
	 (k (compute:compile-kernel form)) (w 301) (h 77) (a (compute:make-storage w 'single-float (loop for i below w collect (* 2 i)))))
    (dolist (more '(0 5 0)) (let ((v (compute:picture k (+ w more) h :a a :left 5 :n 7)) (bad 0)) (dotimes (j h) (dotimes (i w) (if (/= (aref v (+ (* j (+ w more)) i)) (+ 12 j (* 2 i))) (incf bad)))) (looked-at (list "a picture" more) (list (length v) bad) (list (* (+ w more) h) 0))))
    (looked-at "a part" (coerce (compute:contents a 3 5) 'list) '(10.0 12.0 14.0)) (setf (compute:contents a) '(1 2)) (looked-at "changed" (coerce (compute:contents a 3) 'list) '(1.0 2.0 4.0))
    (flet ((told (what function text) (looked-at (list "refused" what) (handler-case (progn (funcall function) :done) (error (c) (and (search text (condition-text c)) t))) t)))
      (told "no buffer" #'(lambda () (compute:run k 5 :width 1)) "wants A") (told "not glisp" #'(lambda () (compute:compile-kernel '(kernel (group 8 8 1) (uniforms) (buffers (out real written)) (store! out 0 (nothing 1))))) "NOTHING") (told "too much" #'(lambda () (setf (compute:contents a) (make-list 400 :initial-element 0))) "room")
      (compute:release a) (told "released" #'(lambda () (compute:contents a)) "released") (told "in one of them" #'(lambda () (compute:in-parallel (i 100) (if (= i 50) (error "fifty")))) "fifty"))
    (dolist (x '(0.0 1.0 -2.5 3.14159 1e-10 123456.0)) (let ((b (compute:make-storage 1 'single-float (list x)))) (looked-at (list "bits" x) (let ((c (compute:compile-kernel '(kernel (group 1 1 1) (uniforms (x real)) (buffers (out real written)) (store! out 0 x))))) (compute:run c 1 :x x :out b) (aref (compute:contents b) 0)) x) (compute:release b)))
    (let ((v (make-array 1000 :initial-element 0))) (compute:in-parallel (i 1000) (incf (aref v i) (* i i))) (looked-at "each once" (loop for i below 1000 always (= (aref v i) (* i i))) t))))

;;; a plane painted in squares: each dot has a color of its place, so what's seen can be compared with what should be, wherever the plane's been
(defun place-color (i j) (logior #xff000000 (logand #xffffff (+ (* 7919 i) (* 104729 j)))))	;I, J: dots from 0, 0 of the plane
(defun check-squares (p)
  (let* ((lock (kernel:make-lock "calls")) (calls nil) (slow 0) (at-once 0) (most 0)
	 (s (clim::make-clim-stream-pane :type 'clim::plane-pane :scroll-bars nil :across 0.5d0 :squares 64
	      :painter #'(lambda (pane w h left top step) (declare (ignore pane))
			   (kernel:with-lock (lock) (push (list (round left step) (round top step) step) calls) (setq most (max most (incf at-once)))) (if (> slow 0) (sleep slow))
			   (let ((v (make-array (* w h) :element-type '(unsigned-byte 32)))) (let ((i0 (round left step)) (j0 (round top step))) (dotimes (j h) (dotimes (i w) (setf (aref v (+ (* j w) i)) (place-color (+ i0 i) (- j0 j)))))) (kernel:with-lock (lock) (decf at-once)) v)))))
    (flet ((ready () (let ((from (get-internal-real-time))) (loop (if (null (slot-value s 'clim::worker)) (return (clim::plane-trouble s))) (if (> (- (get-internal-real-time) from) (* 15 internal-time-units-per-second)) (return "too long")) (sleep 0.005))))
	   (wrong () (destructuring-bind (x y step w h) (slot-value s 'clim::shown) (let ((v (slot-value s 'clim::colors)) (n 0) (i0 (round x step)) (j0 (round y step))) (dotimes (j h n) (dotimes (i w) (if (= (aref v (+ (* j w) i)) (place-color (+ i0 i) (- j0 j))) nil (incf n)))))))
	   (dots (n) (* n (clim::plane-step s))) (x () (first (clim::plane-middle s))) (y () (second (clim::plane-middle s)))
	   (again () (kernel:with-lock (lock) (length (remove-duplicates calls :test #'equal)))) (none () (kernel:with-lock (lock) (setq calls nil))))
      (setf (clim::sheet-region s) (clim::make-bounding-rectangle 0 0 512 256)) (clim::sheet-adopt-child (clim::find-graft :port p) s) (clim::show-plane s)
      (looked-at "squares, no trouble" (ready) nil) (looked-at "all as it should be" (wrong) 0) (looked-at "several at once" (> most 1) t)
      (multiple-value-bind (w h) (clim::picture-size s)
	(let ((all (* (ceiling w 64) (ceiling h 64))))
	  (looked-at "each once" (list (length calls) (again)) (list all all))
	  ;; moved by 100 dots to the right: two new columns; back: none; the least bit: one more column
	  (none) (clim::show-plane s :x (+ (x) (dots 100))) (looked-at "moved" (list (ready) (wrong)) '(nil 0)) (looked-at "only the new ones" (length calls) (* (ceiling h 64) (- (ceiling (+ w 100) 64) (ceiling w 64))))
	  (none) (clim::show-plane s :x (- (x) (dots 100))) (looked-at "back" (list (ready) (wrong) (length calls)) '(nil 0 0))
	  (none) (dotimes (i 40) (clim::show-plane s :x (+ (x) (dots (- (random 90) 45))) :y (+ (y) (dots (- (random 90) 45)))) (if (zerop (mod i 5)) (sleep 0.01))) (looked-at "moved about fast" (list (ready) (wrong)) '(nil 0)) (looked-at "none painted twice" (length calls) (again))
	  ;; each is seen when it's done; another scale meanwhile, and the rest of the old ones are left
	  (setq slow 0.3) (clim::plane-nearer s 0.8) (none) (sleep 0.4) (let ((bad (wrong))) (looked-at "it's still at it" (and (slot-value s 'clim::worker) t) t) (looked-at "some are seen before the last" (list (< (length calls) all) (< 0 bad (* 0.95 w h))) '(t t)))
	  (let ((old (clim::plane-step s))) (clim::plane-nearer s 0.5) (setq slow 0.002) (looked-at "nearer" (list (ready) (wrong)) '(nil 0)) (if (<= all (* 4 (kernel:machine-number 2))) nil (looked-at "the old ones were left" (< (count old calls :key #'third) all) t)) (looked-at "the new ones all painted, once" (let ((l (remove old calls :key #'third))) (list (length l) (length (remove-duplicates l :test #'equal)))) (list all all)))
	  (setq slow 0) (looked-at "nobody's left at work" (progn (sleep 0.1) (count "Squares" (kernel:all-processes) :key #'kernel:process-name :test #'string=)) 0)
	  ;; one that's stopped: that's told, and it's painted when asked again
	  (none) (setq slow 0.05) (clim::show-plane s) (sleep 0.08) (kernel:process-abort (find "Squares" (kernel:all-processes) :key #'kernel:process-name :test #'string=)) (looked-at "told" (and (ready) t) t) (setq slow 0) (clim::show-plane s) (looked-at "and mended" (list (ready) (wrong)) '(nil 0))
	  (none) (clim::show-plane s) (looked-at "anew" (list (ready) (wrong) (length calls)) (list nil 0 all))
	  ;; far about: what's kept has a limit
	  (dotimes (i 12) (clim::show-plane s :x (+ (x) (dots w))) (ready)) (looked-at "not too many are kept" (< (hash-table-count (clim::mosaic-done (slot-value s 'clim::mosaic))) (* 8 all)) t) (looked-at "and it's right" (wrong) 0)
	  ;; by a function of the scale: all at once from far
	  (setf (clim::plane-squares s) #'(lambda (step) (if (> step (* 1.5 (dots 1))) nil 32))) (none) (clim::plane-nearer s 0.99) (looked-at "smaller squares" (list (ready) (wrong)) '(nil 0))
	  (setf (clim::plane-squares s) #'(lambda (step) (declare (ignore step)) nil)) (none) (clim::plane-nearer s 2) (looked-at "all at once" (list (ready) (wrong) (length calls)) '(nil 0 1))
	  (setf (clim::plane-squares s) 64 (clim::plane-painter s) #'(lambda (&rest l) (declare (ignore l)) (error "no paint"))) (clim::show-plane s) (looked-at "what's wrong is told" (let ((c (ready))) (and (typep c 'condition) (condition-text c))) "no paint"))))
    (clim::sheet-disown-child (clim::sheet-parent s) s)))

(defun run-apps-tests (file folder)
  (setq clim::*looked* 0 clim::*failed* 0)
  (let ((to *trace-output*)) (kernel::process-run-function "Watch" #'(lambda () (kernel::process-sleep 45) (format to "WRONG, it hangs, after ~D~%" clim::*looked*) (finish-output to) (kernel::quit))))
  (handler-case
      (let* ((p (clim::find-port)) (m (clim::port-properties p 'clim::frame-manager)))
	(looked-at "only this folder's touched" (search folder (sources)) 0)
	(test-compute)
	;; made, whole, and broken
	(looked-at "none yet" (apps-there) nil) (looked-at "what's made" (start-app "Ring Map" "Ring Map" "Shows rings" :kind "picture") '("apps/ring-map/app.lisp" "apps/ring-map/ring-map.lisp" "apps/ring-map/test.lisp" "apps/ring-map/README.md"))
	(start-app "hello" "Hello" "Greets" :letter "C")
	(looked-at "not twice" (handler-case (progn (start-app "hello" "x" "y") :made) (error () :refused)) :refused) (dolist (bad '("../x" "" "9a" "kernel" "a/b/..")) (looked-at (list "no name for one" bad) (handler-case (let ((n (name-from bad))) (if (and (good-name-p n) (null (find-package (string-upcase n)))) :fine :refused)) (error () :refused)) (if (member bad '("../x" "a/b/..") :test #'string=) :fine :refused)))
	(dolist (n '("ring-map" "hello")) (looked-at (list "only what nobody could know is missing" n) (mapcar #'(lambda (s) (and (search *unwritten* s) t)) (check-app n)) '(t t)) (put-instead (put-together "apps/" n "/" n ".lisp") *unwritten* "Written") (put-instead (put-together "apps/" n "/README.md") *unwritten* "Written") (looked-at (list "whole" n) (check-app n) nil))
	(looked-at "its letter was taken" (letter-now "hello") #\H)
	(let ((f "apps/hello/hello.lisp") (call "(greeting (its-name frame))"))
	  (spoiled "hello" f (format nil "name))~%") (format nil "name)~%") "line 7: a closing parenthesis is missing") (spoiled "hello" f (format nil "name))~%") (format nil "name)))~%") "line 7: a closing parenthesis too many") (spoiled "hello" f call "(greetin (its-name frame))" "function greetin is used")
	  (spoiled "hello" f call "(greeting *nobody*)" "variable *nobody* is used") (spoiled "hello" f call "(greeting (car 5))" "Its window has an error") (spoiled "hello" f call "(foo:bar 1)" "no package FOO") (spoiled "hello" f call "(greeting 1 2 3)" "GREETING")
	  (spoiled "hello" "apps/hello/test.lisp" "Hello, you" "Bye" "gave \"Hello, you\", not \"Bye\"") (spoiled "hello" "apps/hello/app.lisp" "(apps:define-app" "(list" "It has to be (apps:define-app") (spoiled "hello" "apps/hello/app.lisp" ":package \"HELLO\"" ":package \"CLIM\"" "isn't this app's") (spoiled "hello" "apps/hello/app.lisp" ":version" ":virsion" "doesn't say its version")
	  (let* ((f (app-place "apps/ring-map/ring-map.lisp")) (s (kernel::read-whole-file f))) (put-instead "apps/ring-map/ring-map.lisp" "(declare (ignore pane))" "(declare (ignore pane)) (car width)") (looked-at "its test and its plane" (mapcar #'(lambda (l) (cond ((search "test.lisp" l) :test) ((search "plane-pane" l) :plane))) (check-app "ring-map")) '(:test :plane)) (write-text f s)))
	;; a function that's gone from its file is gone, as at the next start
	(let ((f (app-place "apps/hello/test.lisp"))) (let ((s (kernel::read-whole-file f))) (write-text f (put-together s (format nil "~%(apps:expect \"true\" (= 1 1))"))) (looked-at "true without saying so" (check-app "hello") nil) (write-text f (put-together s (format nil "~%(apps:expect \"false\" (= 1 2))"))) (there-in "false: (= 1 2) gave NIL, not T" (check-app "hello")) (write-text f s)))
	(write-text (app-place "apps/hello/more.lisp") (format nil "(in-package \"HELLO\")~%(defun more () (greeting \"more\"))~%")) (there-in "more.lisp isn't among" (check-app "hello"))
	(let ((was (kernel::read-whole-file (app-place "apps/hello/app.lisp")))) (put-instead "apps/hello/app.lisp" "\"hello.lisp\"" "\"hello.lisp\" \"more.lisp\"") (looked-at "two files" (check-app "hello") nil) (looked-at "it's there" (and (fboundp (find-symbol "MORE" "HELLO")) t) t)
	  (write-text (app-place "apps/hello/app.lisp") was) (delete-file (app-place "apps/hello/more.lisp")) (looked-at "one again" (check-app "hello") nil) (looked-at "it's gone" (find-symbol "MORE" "HELLO") nil))
	;; as one who can't see it is told
	(let ((s (look-at-app "hello"))) (looked-at "what's written" (list (and (search "Hello, world" s) t) (and (search "Command:" s) t)) '(t t))) (let ((s (look-at-app "ring-map" :x 0 :y 0 :across 3))) (looked-at "a picture" (list (and (search "colors" s) t) (> (count #\Newline s) 24)) '(t t)))
	;; which files are its own
	(dolist (x '(("apps/hello/a.lisp" t) ("apps/hello/" nil) ("apps/hello/../x" nil) ("apps/hellos/a" nil) ("/etc/hosts" nil) ("kernel/gc.lisp" nil))) (looked-at (list "its own" (first x)) (and (within-app-p (first x) "hello") t) (second x)))
	;; listed, and opened; one that's broken is listed too, and holds up nothing
	(write-text (app-place "apps/ring-map/ring-map.lisp") "(oh") (load-apps) (let ((l (all-listed))) (looked-at "all of them" (subsetp '("Chat" "Hello" "Ring Map" "Shapes") (mapcar #'listed-title l) :test #'string=) t) (looked-at "what's wrong" (mapcar #'(lambda (x) (and (listed-wrong x) t)) (remove nil l :key #'listed-name)) '(nil t)))
	(clim::select-activity m 'applications) (sleep 0.5) (looked-at "the list" (type-of (slot-value m 'clim::selected)) 'applications) (kernel::save-picture (put-together file ".bmp") kernel::*screen*)
	(clim::select-activity m (class-of-app (about-app "hello"))) (sleep 0.4) (looked-at "the app" (clim::frame-pretty-name (slot-value m 'clim::selected)) "Hello")
	;; a plane: nearer at a place that stays, dragged, and never painted twice at once
	(let* ((at nil) (painted 0) (now 0) (s (clim::make-clim-stream-pane :type 'clim::plane-pane :scroll-bars nil :painter #'(lambda (pane w h left top step) (declare (ignore pane)) (incf now) (if (> now 1) (looked-at "one at a time" now 1)) (sleep 0.02) (setq at (list w h left top step)) (incf painted) (decf now) (make-array (* w h) :element-type '(unsigned-byte 32) :initial-element #xff00ff00)) :across 2d0)))
	  (setf (clim::sheet-region s) (clim::make-bounding-rectangle 0 0 200 100)) (clim::sheet-adopt-child (clim::find-graft :port p) s) (looked-at "painted" (clim::plane-painted s) nil) (looked-at "left, top" (list (third at) (fourth at)) '(-1d0 0.5d0))
	  (multiple-value-bind (x0 y0) (clim::plane-place s 50 20) (clim::plane-nearer s 0.5 50 20) (multiple-value-bind (x1 y1) (clim::plane-place s 50 20) (looked-at "it stays" (< (+ (abs (- x0 x1)) (abs (- y0 y1))) 1d-12) t))) (looked-at "half as wide" (clim::plane-across s) 1d0)
	  (dotimes (i 30) (clim::plane-nearer s 0.9)) (looked-at "the last is painted" (progn (clim::plane-painted s) (< (abs (- (* (first at) (fifth at)) (clim::plane-across s))) 1d-12)) t)
	  (setf (clim::plane-painter s) #'(lambda (&rest l) (declare (ignore l)) (error "no paint"))) (looked-at "what's wrong is told" (condition-text (clim::plane-painted s)) "no paint") (clim::sheet-disown-child (clim::sheet-parent s) s))
	(check-squares p)
	(with-open-file (s file :direction :output :if-exists :supersede) (format s "apps: ~D looked at, ~D wrong~%" clim::*looked* clim::*failed*)))
    (error (c) (format *trace-output* "WRONG ~A~%" (condition-text c)))))
