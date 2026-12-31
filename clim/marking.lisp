;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Text marked with the mouse in any window, and copied to the host's clipboard. Ours; CLIM 2 has nothing of the kind
;;; A drag with the left button marks from where it began to where it is, line by line as an editor does. Where the press itself does something, as on a link or a command, Shift with it marks instead. Command-C
;;; copies what's marked, or if nothing is, all of the window the mouse is in. It's seen to as the events come, so it works while the window's own process is busy, or stopped
(in-package "CLIM")

(defstruct (piece-of-text (:conc-name text-) (:constructor new-text (string x1 y1 x2 y2 base style &optional at))) string x1 y1 x2 y2 base style at)	;where a STRING is seen, BASE its baseline. AT: a function from how many characters to how wide they are, or NIL: it's worked out from STYLE
(defstruct (marked (:constructor new-marked (window x y))) window x y (parts nil) (press nil))	;PARTS: for each line, a list of (text from to), from left to right. PRESS: one that's kept back till it's known whether it's a drag
(defvar *marked* nil)				;there's one at a time, in all of the screen
(defvar *beginning* nil)			;where the button went down: a MARKED that has nothing yet

(defgeneric marks-text-p (window)		;may what's written there be marked so?
  (:method (w) (declare (ignore w)) nil)
  (:method ((w clim-stream-pane)) (not (or (handles-its-events-p w) (typep w '(or command-menu-pane title-pane pointer-documentation-pane stage-pane plane-pane scene-pane))))))
(defgeneric copies-itself-p (sheet) (:method (s) (declare (ignore s)) nil))	;does it take Command-C for itself?
(defgeneric click-there-p (window x y) (:method (w x y) (declare (ignore x y)) (slot-value w 'highlighted)))	;does a press do something there?
(defgeneric where-written (window x y) (:method (w x y) (declare (ignore w)) (values x y)))	;a place of the window's, as WRITTEN-IN has them
(defgeneric where-seen (window x y) (:method (w x y) (declare (ignore w)) (values x y)))	;and back
(defgeneric mark-ink (window) (:method (w) (declare (ignore w)) (role :chosen)))
(defgeneric written-in (window y1 y2)		;all the texts that are partly between Y1 and Y2, or if they're NIL all there are
  (:method ((w window-stream) y1 y2)
    (let ((l nil) (region (if y1 (make-bounding-rectangle -100000 y1 1000000 (max (1+ y1) y2)) +everywhere+)))
      (labels ((look (r)
		 (typecase r
		   (text-record (with-slots (x1 y1 y2 baseline runs) r (dolist (n runs) (let ((x (+ x1 (run-x n)))) (push (new-text (coerce (run-characters n) 'simple-string) x y1 (+ x (run-width n)) y2 (+ y1 baseline) (run-style n)) l)))))
		   (drawn-record (with-slots (function arguments text-style) r
				   (if (eq function 'medium-draw-text*) (destructuring-bind (text x y start end &rest more) arguments (declare (ignore x y more)) (let ((text (string text))) (multiple-value-bind (a b c d) (bounding-rectangle* r) (push (new-text (coerce (subseq text (or start 0) end) 'simple-string) a b c d (- d (text-style-descent text-style w)) text-style) l)))))))
		   (t (map-over-output-records-overlapping-region #'look r region)))))
	(look (stream-output-history w)))
      l)))

(defun written-lines (window y1 y2)		;the same by lines, from the top, each from left to right
  (let ((lines nil) (base nil))
    (dolist (p (sort (delete 0 (written-in window y1 y2) :key #'(lambda (p) (length (text-string p)))) #'< :key #'text-base))
      (if (and base (< (- (text-base p) base) 3)) (push p (car lines)) (progn (push (list p) lines) (setq base (text-base p)))))
    (mapcar #'(lambda (l) (sort l #'< :key #'text-x1)) (nreverse lines))))
(defun line-top (line) (reduce #'min line :key #'text-y1)) (defun line-bottom (line) (reduce #'max line :key #'text-y2))
(defun width-of-first (window p n) (cond ((text-at p) (funcall (text-at p) n)) ((= n 0) 0) (t (multiple-value-bind (widest h x) (text-size window (text-string p) :end n :text-style (text-style p)) (declare (ignore widest h)) x))))
(defun character-at (window p x)		;before which character of it X is, the nearer edge
  (let ((n (length (text-string p))) (x (- x (text-x1 p))))
    (cond ((text-at p) (let ((best 0) (far nil)) (dotimes (k (1+ n) best) (let ((d (abs (- x (funcall (text-at p) k))))) (if (or (null far) (< d far)) (setq best k far d))))))	;it may run to the left
	  ((<= x 0) 0) ((>= x (- (text-x2 p) (text-x1 p))) n)
	  (t (let ((low 0) (high n)) (loop (if (<= (- high low) 1) (return)) (let ((k (floor (+ low high) 2))) (if (<= (width-of-first window p k) x) (setq low k) (setq high k)))) (if (< (- x (width-of-first window p low)) (- (width-of-first window p high) x)) low high))))))
(defun place-among (window lines x y)		;(line text character), as three values; after the last line that's the end
  (do ((l lines (cdr l)) (i 0 (1+ i))) ((null l) (values i 0 0))
    (cond ((< y (line-top (car l))) (return (values i 0 0)))
	  ((< y (line-bottom (car l))) (let ((k (or (position-if #'(lambda (p) (< x (text-x2 p))) (car l)) (1- (length (car l)))))) (return (values i k (character-at window (nth k (car l)) x))))))))
(defgeneric parts-between (window x1 y1 x2 y2))	;what's marked by a drag from there to there: for each line a list of (text from to)
(defmethod parts-between (window x1 y1 x2 y2)
  (let ((lines (written-lines window (min y1 y2) (max y1 y2))))
    (multiple-value-bind (i k c) (place-among window lines x1 y1)
      (multiple-value-bind (j n d) (place-among window lines x2 y2)
	(if (or (> i j) (and (= i j) (or (> k n) (and (= k n) (> c d))))) (progn (rotatef i j) (rotatef k n) (rotatef c d)))
	(let ((out nil) (at 0))
	  (dolist (line lines (nreverse out))
	    (if (<= i at j)
		(let ((q 0) (parts nil))
		  (dolist (p line) (let ((from (cond ((> at i) 0) ((< q k) nil) ((= q k) c) (t 0))) (to (cond ((< at j) (length (text-string p))) ((< q n) (length (text-string p))) ((= q n) d) (t nil)))) (if (and from to (< from to)) (push (list p from to) parts))) (incf q))
		  (if parts (push (nreverse parts) out))))
	    (incf at)))))))

(defgeneric all-parts (window) (:method (w) (mapcar #'(lambda (l) (mapcar #'(lambda (p) (list p 0 (length (text-string p)))) l)) (written-lines w nil nil))))
(defgeneric text-of-parts (window lines))
(defmethod text-of-parts (window lines)		;what goes to the clipboard: room between two texts is as many spaces as fit in it, and so is what's before the first one of a whole line
  (let* ((left (if lines (reduce #'min lines :key #'(lambda (l) (text-x1 (first (first l))))) 0)) (before nil) (out (make-string-output-stream)))
    (dolist (line lines)
      (let ((x left) (s (make-string-output-stream)) (first (first (first line))))
	(if before (let ((gap (- (text-base first) (text-base before))) (high (- (text-y2 before) (text-y1 before)))) (terpri out) (if (> gap (* 9/5 high)) (terpri out))))
	(dolist (part line)
	  (destructuring-bind (p from to) part
	    (let ((space (max 1 (text-size window " " :text-style (or (text-style p) (medium-merged-text-style (sheet-medium window)))))) (x1 (text-x1 p)))
	      (if (and (= from 0) (> (- x1 x) (/ space 3))) (dotimes (i (max 1 (round (- x1 x) space))) (write-char #\Space s)))
	      (write-string (text-string p) s :start from :end to) (setq x (text-x2 p)))))
	(write-string (string-right-trim " " (get-output-stream-string s)) out) (setq before first)))
    (get-output-stream-string out)))

(defun redraw-marked (window lines)		;the part of it that they're in
  (if (and lines (sheet-parent window))
      (multiple-value-bind (a b c d) (bounding-rectangle* (sheet-region window))
	(multiple-value-bind (x y1) (where-seen window 0 (reduce #'min lines :key #'(lambda (l) (line-top (mapcar #'first l))))) (declare (ignore x))
	  (multiple-value-bind (x y2) (where-seen window 0 (reduce #'max lines :key #'(lambda (l) (line-bottom (mapcar #'first l))))) (declare (ignore x))
	    (let ((y1 (max b (- y1 1))) (y2 (min d (+ y2 1)))) (if (< y1 y2) (redraw-part window a y1 c y2))))))))
(defun unmark () (with-sheets-held (let ((m *marked*)) (setq *marked* nil) (if m (progn (redraw-marked (marked-window m) (marked-parts m)) (medium-force-output (marked-window m)))))))
(defun mark-to (m x y)				;as the mouse moves
  (with-sheets-held
    (let ((old (marked-parts m)) (w (marked-window m)))
      (setf (marked-parts m) (parts-between w (marked-x m) (marked-y m) x y) *marked* m)
      (redraw-marked w old) (redraw-marked w (marked-parts m)) (medium-force-output w))))
(defmethod draw-marked ((w clim-stream-pane) m)
  (if (and *marked* (eq (marked-window *marked*) w))
      (with-drawing-state (m user +identity-transformation+ ink (mark-ink w))
	(dolist (line (marked-parts *marked*))
	  (let ((top (line-top (mapcar #'first line))) (bottom (line-bottom (mapcar #'first line))) (end nil))
	    (dolist (part line)
	      (destructuring-bind (p from to) part
		(let* ((a (+ (text-x1 p) (width-of-first w p from))) (b (if (and (null (text-at p)) (= to (length (text-string p)))) (text-x2 p) (+ (text-x1 p) (width-of-first w p to)))) (x1 (min a b)) (x2 (max a b)))
		  (if (and end (= from 0) (< end x1)) (setq x1 end)) (setq end x2)
		  (multiple-value-bind (a b) (where-seen w x1 top) (multiple-value-bind (c d) (where-seen w x2 bottom) (medium-draw-rectangle* m a b c d t)))))))))))
(defmethod forget-marked ((w clim-stream-pane)) (if (and *marked* (eq (marked-window *marked*) w)) (setq *marked* nil)) (if (and *beginning* (eq (marked-window *beginning*) w)) (setq *beginning* nil)))
(defmethod note-sheet-degrafted :after ((w clim-stream-pane)) (forget-marked w))

(defun text-there-p (w x y) (find-if #'(lambda (p) (and (<= (text-x1 p) x (text-x2 p)) (<= (text-y1 p) y (text-y2 p)))) (written-in w y (1+ y))))
(defvar *kept-back* nil)			;a press that comes now, though it was kept back
(defmethod dispatch-event :around ((w clim-stream-pane) (e pointer-button-press-event))
  (setq *beginning* nil) (if *marked* (unmark))
  (if (and (not *kept-back*) (eql (pointer-event-button e) +pointer-left-button+) (marks-text-p w) (member (event-modifier-state e) (list 0 +shift-key+)))
      (let ((shift (/= (event-modifier-state e) 0)) (px (pointer-event-x e)) (py (pointer-event-y e)))
	(multiple-value-bind (x y) (where-written w px py)
	  (cond ((and shift (with-sheets-held (text-there-p w x y))) (setq *beginning* (new-marked w x y)) (setf (marked-press *beginning*) e))
		((or shift (click-there-p w px py)) (call-next-method)) (t (setq *beginning* (new-marked w x y)) (call-next-method)))))
      (call-next-method)))
(defmethod dispatch-event :around ((w clim-stream-pane) (e pointer-motion-event))
  (let ((m *beginning*))
    (cond ((or (null m) (not (eq (marked-window m) w))) (call-next-method)) ((not (logtest +pointer-left-button+ (pointer-button-state (port-pointer (port w))))) (setq *beginning* nil) (call-next-method))
	  ((and (not (eq *marked* m)) (multiple-value-bind (x y) (where-written w (pointer-event-x e) (pointer-event-y e)) (<= (+ (abs (- x (marked-x m))) (abs (- y (marked-y m)))) 3))) (call-next-method))
	  (t (multiple-value-bind (a b c d) (bounding-rectangle* (sheet-region w)) (declare (ignore a c))	;beyond an edge: it goes on that way
	       (let ((by (cond ((< (pointer-event-y e) b) -1) ((> (pointer-event-y e) d) 1) (t 0))))
		 (if (and (/= by 0) (pane-scroller w)) (multiple-value-bind (p q x) (scroll-state w :x) (declare (ignore p q)) (multiple-value-bind (p q y) (scroll-state w :y) (declare (ignore p q)) (scroll-extent w x (+ y (* by (line-of w :y)))))))))
	     (multiple-value-bind (x y) (where-written w (pointer-event-x e) (pointer-event-y e))
	       (mark-to m x y))))))
(defmethod dispatch-event :around ((w clim-stream-pane) (e pointer-button-release-event)) 
  (let ((m *beginning*))
    (when (and m (eql (pointer-event-button e) +pointer-left-button+)) (setq *beginning* nil) (if (and (marked-press m) (eq (marked-window m) w) (not (eq *marked* m))) (let ((*kept-back* t)) (dispatch-event w (marked-press m))))))	;no drag: it was a click
  (call-next-method))

(defun copy-text (m)				;Command-C. NIL: it's for who's typed to
  (let* ((p (port m)) (f (slot-value m 'selected)) (marked (and *marked* (marked-parts *marked*) (eq (pane-frame (marked-window *marked*)) f) *marked*)) (focus (port-keyboard-input-focus p)) (under (slot-value p 'under)))
    (if (and (null marked) (copies-itself-p focus)) nil
	(let ((w (cond (marked (marked-window marked)) ((and under (marks-text-p under) (eq (pane-frame under) f)) under) ((and focus (marks-text-p focus)) focus) (t nil))))
	  (if (null w) nil
	      (let ((text (with-sheets-held (text-of-parts w (if marked (marked-parts marked) (all-parts w))))))
		(if (string= text "") nil
		    (progn (setf (kernel:clipboard) text)
			   (show-help (slot-value m 'lines) (list (format nil (kernel:tr (if marked "What's marked is in the clipboard. Lines: ~D" "All of this window's text is in the clipboard. Lines: ~D") :format) (1+ (count #\Newline text))) (if marked "" (kernel:tr "To copy a part of it, mark it first: drag over it, with Shift where a click would do something." :documentation)))) t))))))))
