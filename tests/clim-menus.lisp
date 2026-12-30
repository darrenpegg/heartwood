;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Menus, with a hand at the pointer: another process that moves and presses it as the host would. What's chosen, how a menu's left, and that nothing of it stays on the screen. Uses clim-streams.lisp and clim-input.lisp, which are loaded first
(in-package "CLIM")

(defun point-to (p x y) (setf (slot-value (port-pointer p) 'x) x (slot-value (port-pointer p) 'y) y) (distribute-event p (make-instance 'pointer-motion-event :pointer (port-pointer p) :x x :y y)))
(defun press-at (p x y &optional (button +pointer-left-button+))
  (point-to p x y) (setf (slot-value (port-pointer p) 'buttons) button) (distribute-event p (make-instance 'pointer-button-press-event :pointer (port-pointer p) :button button :x x :y y))
  (setf (slot-value (port-pointer p) 'buttons) 0) (distribute-event p (make-instance 'pointer-button-release-event :pointer (port-pointer p) :button button :x x :y y)))
(defun popup (p) (car (slot-value p 'popups)))
(defun wait-for (what test) (dotimes (i 400 (progn (is what :never :came) nil)) (if (funcall test) (return t) (sleep 0.005))))
(defmacro with-hand ((p) (&rest does) &body body)	;DOES is done by the other process once a menu's up
  (let ((h (gensym))) `(let ((,h (kernel::process-run-function "A hand" #'(lambda () (handler-case (progn (wait-for "a menu" #'(lambda () (popup ,p))) ,@does) (error (e) (is "the hand" (princ-to-string e) nil))))))) (prog1 (progn ,@body) (wait-for "the hand's done" #'(lambda () (not (member (kernel::process-state ,h) '(:new :running)))))))))
(defun middle-in-graft (s r) (multiple-value-bind (a b c d) (bounding-rectangle* r) (transform-position (sheet-native-transformation s) (/ (+ a c) 2) (/ (+ b d) 2))))
(defun things-on (s) (let ((l nil)) (labels ((look (r) (if (presentationp r) (push r l) (mapc #'look (output-record-children r))))) (look (stream-output-history s))) (nreverse l)))
(defun press-item (p n &optional button) (let ((m (popup p))) (multiple-value-bind (x y) (middle-in-graft m (nth n (things-on m))) (if button (press-at p x y button) (press-at p x y)))))

(defun at-an-edge-p (m) (multiple-value-bind (a b c d) (bounding-rectangle* (transform-region (sheet-native-transformation m) (sheet-region m))) (or (<= a 0) (<= b 0) (>= c (graft-width (graft m))) (>= d (graft-height (graft m))))))	;it couldn't go where it should have
(defun check-menus (rounds)
  (let* ((s (a-window 460 320)) (p (port s)) (before nil)) (dotimes (i 14) (format s "~D what's under a menu has to come back as it was ~D~%" i i)) (stream-force-output s) (setq before (pixels s))
    (dotimes (round rounds)
      (let* ((n (1+ (chance 12))) (items nil) (good nil))
	(dotimes (i n)
	  (let ((name (some-words 9)))
	    (case (chance 7) ((0) (push (list name :active nil) items)) ((1) (push (list name :type :label) items)) ((2) (push (list "" :type :separator) items)) ((3) (push (cons name i) items) (push (cons i (car items)) good)) ((4) (push (list name :value (list i)) items) (push (cons (list i) (car items)) good)) (t (push name items) (push (cons name name) good)))))
	(setq items (nreverse items) good (nreverse good))
	(point-to p (chance 460) (chance 320))
	(if (null good) nil
	    (let* ((k (chance (length good))) (options (case (chance 4) ((0) (list :n-columns 2)) ((1) (list :label "Which?")) ((2) (list :default-item (cdr (nth k good)))) (t nil))) (lit nil))
	      (is (list "chosen" items options) (with-hand (p) ((if (eq (car options) :default-item) (progn (sleep 0.02) (setq lit (if (at-an-edge-p (popup p)) :edge (slot-value (popup p) 'highlighted))))) (is "what can be chosen" (mapcar #'presentation-object (things-on (popup p))) (mapcar #'cdr good)) (press-item p k)) (subseq (multiple-value-list (apply #'menu-choose items :associated-window s options)) 0 2)) (list (car (nth k good)) (cdr (nth k good))))
	      (if (and (eq (car options) :default-item) (not (eq lit :edge))) (is "the pointer's on the default" (and lit (presentation-object lit)) (cdr (nth k good)))) (is "it's gone" (differing before (pixels s)) nil)))))
    (point-to p 100 100) (is "left" (with-hand (p) ((point-to p 105 105) (point-to p 400 300)) (multiple-value-list (menu-choose '(1 2 3) :associated-window s))) '(nil)) (is "pressed outside" (progn (point-to p 100 100) (with-hand (p) ((setf (slot-value (port-pointer p) 'x) 5 (slot-value (port-pointer p) 'y) 5) (distribute-event p (make-instance 'pointer-button-press-event :pointer (port-pointer p) :button +pointer-left-button+ :x 5 :y 5)) (sleep 0.01) (distribute-event p (make-instance 'pointer-button-release-event :pointer (port-pointer p) :button +pointer-left-button+ :x 5 :y 5))) (multiple-value-list (menu-choose '(1 2 3) :associated-window s)))) '(nil))	;in one go: a hand that only moves out sends the menu away too, and then a press is the window's
    (is "the window under it wasn't pressed" (let ((l nil)) (loop (let ((e (event-read-no-hang s))) (if e (push e l) (return)))) (some #'(lambda (e) (typep e 'pointer-button-press-event)) l)) nil)
    (is "Escape" (with-hand (p) ((queue-event (popup p) (key-event #\Escape))) (multiple-value-list (menu-choose '(1 2 3) :associated-window s))) '(nil)) (is "Control-C" (with-hand (p) ((queue-event (popup p) (key-event '(#\c :control)))) (multiple-value-list (menu-choose '(1 2 3) :associated-window s))) '(nil))
    (is "by keys" (with-hand (p) ((dolist (k '(:down :down :up :up #\Newline)) (queue-event (popup p) (key-event k)))) (menu-choose '(1 2 3) :associated-window s)) 3)
    (is "a menu in a menu" (with-hand (p) ((let ((first (popup p))) (press-item p 1) (wait-for "the second" #'(lambda () (not (eq (popup p) first)))) (press-item p 0))) (menu-choose '("a" ("more" :items (("x" . 10) ("y" . 20)))) :associated-window s)) 10) (is "all gone" (list (slot-value p 'popups) (sheet-children (graft s)) (differing before (pixels s))) (list nil (list s) nil))
    (is "drawn by hand" (with-hand (p) ((press-item p 1)) (with-menu (m s) (menu-choose-from-drawer m 'integer #'(lambda (s type) (dotimes (i 3) (present (* i 7) type :stream s) (terpri s)))))) 7) (is "types and printers" (list (with-hand (p) ((press-item p 1)) (menu-choose '(5 6) :associated-window s :presentation-type 'integer)) (with-hand (p) ((press-item p 1)) (menu-choose '(5 6) :associated-window s :printer #'(lambda (i s) (format s "<~D>" i))))) '(6 6))
    (window-clear s) (let ((r (present 42 'integer :stream s)) (at nil)) (terpri s) (multiple-value-setq (at) (multiple-value-list (middle-in-graft s r)))
      (is "what may be done with it" (with-hand (p) ((is "what's in it" (mapcar #'(lambda (r) (menu-item-display (presentation-object r))) (things-on (popup p))) '("42")) (press-item p 0)) (kernel::process-run-function "Another hand" #'(lambda () (sleep 0.05) (press-at p (first at) (second at) +pointer-right-button+))) (accept 'integer :stream s)) 42))))
(defun run-menu-tests (file)
  (setq *looked* 0 *failed* 0 *package* (find-package "CLIM"))
  (handler-case (check-menus 120) (error (e) (incf *failed*) (format *trace-output* "WRONG: ~A~%" e))) (finish-output *trace-output*)
  (let* ((s (a-window 400 300)) (from (get-internal-real-time))) (dotimes (i 100) (let ((m (make-menu-window s))) (draw-standard-menu m 'menu-item '("Move" "Shape" "Expand" "Bury" "Refresh" "Kill") nil) (fit-and-show m nil nil) (put-away m)))
    (with-open-file (f file :direction :output) (format f "menus: ~:D checked, ~D wrong. A menu up and away in ~,2F ms~%" *looked* *failed* (/ (* 10.0 (- (get-internal-real-time) from)) internal-time-units-per-second)))))
