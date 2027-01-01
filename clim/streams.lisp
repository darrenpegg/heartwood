;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Streams that are windows: chapters 15 and 16.4 of the CLIM 2 specification, from which this was written, with the window functions of 28.
;;; What's printed on one is laid out in lines and remembered in records, so that it can be drawn again. A stream scrolls by moving its region in its own coordinates: the region is always what's to be seen, its viewport. Coordinates are units, and may be halves of them, where the specification has whole numbers.
;;; Records are put in their parents when they're begun, not when they're done, so that a window uncovered while something's printing shows all there is so far.
;;; Lisp's own functions (WRITE-CHAR, PRINT, FORMAT ...) take one as they do any stream: each has a stream of Lisp's behind it that writes on it, and knows its owner
(in-package "CLIM")

(define-protocol-class extended-output-stream () extended-output-stream-p) (define-protocol-class output-recording-stream () output-recording-stream-p)
(defclass standard-output-stream () ((behind :initform nil)))
(defclass standard-extended-output-stream (extended-output-stream standard-output-stream)
  ((cursor :initform nil :reader stream-text-cursor) (vertical-spacing :initarg :vertical-spacing :initform 1 :reader stream-vertical-spacing) (margin :initarg :text-margin :initform nil) (end-of-line-action :initarg :end-of-line-action :initform :wrap :accessor stream-end-of-line-action) (end-of-page-action :initarg :end-of-page-action :initform :scroll :accessor stream-end-of-page-action)
   (default-view :initarg :default-view :initform nil :accessor stream-default-view) (x :initform 0) (y :initform 0) (ascent :initform nil) (descent :initform 0) (shown :initform 0) (indentation :initform 0) (filling :initform nil) (origin :initform 0)))	;ASCENT and DESCENT: the line's so far, or NIL, if there's nothing on it. SHOWN: when the screen last was. INDENTATION: where lines begin; FILLING: see formatting.lisp; ORIGIN: where a table that's being laid out will begin
(defclass standard-output-recording-stream (output-recording-stream) ((history :initform (make-instance 'standard-tree-output-history) :reader stream-output-history) (current :initform nil) (recording :initform t :reader stream-recording-p) (drawing :initform t :accessor stream-drawing-p) (text :initform nil) (line :initform nil)))	;TEXT: the open text record. LINE: those done on this line
(defclass stream-output-history-mixin () ()) (defclass standard-tree-output-history (stream-output-history-mixin standard-tree-output-record) ())
(define-protocol-class extended-input-stream () extended-input-stream-p) (defclass standard-input-stream () ()) (defclass standard-extended-input-stream (extended-input-stream standard-input-stream) ((highlighted :initform nil)))	;HIGHLIGHTED: the presentation that is
(defclass window-stream (standard-extended-input-stream standard-output-recording-stream standard-extended-output-stream immediate-repainting-mixin standard-sheet-input-mixin permanent-medium-sheet-output-mixin sheet-multiple-child-mixin basic-sheet) ((letters :initform *letter-size*)))	;LETTERS: how large they were when what's in it was laid out

(defstruct (filling (:constructor new-filling (limit breaks after due))) limit breaks after due (word nil) (width 0) (glued nil) (empty t))	;WORD: pieces of the word that's waiting, (string style ink clip), the last first. DUE: AFTER is to come at the beginning of this line. GLUED: what's there ends within a word. EMPTY: nothing's on the line

;;; ---- the stream of Lisp's behind it
(defgeneric kernel:behind (x) (:method (x) x)) (setq kernel::*behind* #'kernel:behind)
(defmethod kernel:behind ((s standard-output-stream))
  (or (slot-value s 'behind)
      (let ((b (kernel:new-stream #'(lambda () (stream-read-char s)) #'(lambda (c) (stream-write-char s c)) #'(lambda () (stream-finish-output s)) nil "a window")))
	(setf (kernel::stream-strings b) #'(lambda (string start end) (stream-write-string s string start end)) (kernel::stream-listens b) #'(lambda () (stream-listen s)) (kernel::stream-owner b) s (slot-value s 'behind) b))))
(defun owner-of (s) (or (kernel::stream-owner s) (error "~S isn't a window's" s)))
(defmacro define-for-owners (&rest l)		;what's asked of the stream behind is asked of the window. Each: a function's name, and its other arguments
  `(progn ,@(mapcar #'(lambda (d) (let ((rest (position '&rest (cdr d)))) `(defmethod ,(car d) ((s kernel::stream) ,@(cdr d)) ,(if rest `(apply #',(car d) (owner-of s) ,@(subseq (cdr d) 0 rest) ,(car (last d))) `(,(car d) (owner-of s) ,@(cdr d)))))) l)))

;;; ---- where the text goes next
(define-protocol-class cursor () cursorp)
(defclass standard-text-cursor (cursor) ((sheet :initarg :sheet :reader cursor-sheet) (x :initform 0) (y :initform 0) (visibility :initform nil :reader cursor-visibility)))
(defgeneric cursor-position (cursor) (:method ((c standard-text-cursor)) (values (slot-value c 'x) (slot-value c 'y))))
(defun cursor-box (c) (let* ((*again* nil) (s (cursor-sheet c)) (m (sheet-medium s)) (style (medium-merged-text-style m)) (x (slot-value c 'x)) (y (slot-value c 'y))) (values x y (+ x (text-style-width style m)) (+ y (or (line-height-now s) (text-style-height style m))))))
(defgeneric display-cursor (cursor state)
  (:method ((c standard-text-cursor) state) (multiple-value-bind (x1 y1 x2 y2) (cursor-box c) (if (eq state :draw) (with-sheets-held (let ((m (medium-of (cursor-sheet c)))) (with-drawing-state (m user +identity-transformation+ clip +everywhere+ ink +foreground-ink+) (medium-draw-rectangle* m x1 y1 x2 y2 t)))) (redraw-part (cursor-sheet c) x1 y1 x2 y2)))))
(defgeneric set-cursor-position (cursor x y)
  (:method ((c standard-text-cursor) x y) (with-sheets-held (let ((on (eq (cursor-visibility c) :on))) (if on (progn (setf (slot-value c 'visibility) :off) (display-cursor c :erase))) (setf (slot-value c 'x) x (slot-value c 'y) y) (if on (progn (setf (slot-value c 'visibility) :on) (display-cursor c :draw))))) (values x y)))	;held: another process may draw the window again meanwhile
(defgeneric (setf cursor-visibility) (visibility cursor) (:method (new (c standard-text-cursor)) (with-sheets-held (let ((old (cursor-visibility c))) (setf (slot-value c 'visibility) new) (if (eq (eq old :on) (eq new :on)) nil (display-cursor c (if (eq new :on) :draw :erase))))) new))
(defmethod initialize-instance :after ((s standard-extended-output-stream) &key &allow-other-keys) (setf (slot-value s 'cursor) (make-instance 'standard-text-cursor :sheet s)))
(defgeneric (setf stream-text-cursor) (cursor stream) (:method (new (s standard-extended-output-stream)) (setf (slot-value s 'cursor) new)))
(defun put-cursor (s x y) (setf (slot-value s 'x) x (slot-value s 'y) y) (let ((c (slot-value s 'cursor))) (if (and c (stream-drawing-p s)) (set-cursor-position c x y))))
(defgeneric put-word (stream &optional ended) (:method (s &optional ended) (declare (ignore s ended)) nil)) (defgeneric write-words (stream string start end)) (defgeneric line-ended (stream))	;in formatting.lisp
(defgeneric stream-cursor-position (stream) (:method ((s standard-extended-output-stream)) (if (slot-value s 'filling) (put-word s)) (values (slot-value s 'x) (slot-value s 'y))))
(defgeneric set-stream-cursor-position (stream x y)
  (:method ((s standard-extended-output-stream) x y) (with-sheets-held (stream-close-text-output-record s) (if (= y (slot-value s 'y)) nil (new-line-state s)) (put-cursor s x y) (setf (kernel::stream-column (kernel:behind s)) (if (= x 0) 0 1)) (keep-in-view s)) (values x y)))
(defgeneric stream-increment-cursor-position (stream dx dy) (:method (s dx dy) (multiple-value-bind (x y) (stream-cursor-position s) (set-stream-cursor-position s (+ x (or dx 0)) (+ y (or dy 0))))))
(defun new-line-state (s) (setf (slot-value s 'ascent) nil (slot-value s 'descent) 0 (slot-value s 'line) nil))
(defun line-height-now (s) (if (slot-value s 'ascent) (+ (slot-value s 'ascent) (slot-value s 'descent)) nil))

;;; ---- text's sizes
(defgeneric window-edge (window) (:method (s) (declare (ignore s)) 0))	;how much there's to be round what's in it
(defun style-now (s text-style) (if text-style (merge-text-styles text-style (medium-merged-text-style (sheet-medium s))) (medium-merged-text-style (sheet-medium s))))
(defgeneric stream-character-width (stream character &key text-style) (:method (s c &key text-style) (values (text-size (sheet-medium s) (string c) :text-style (style-now s text-style)))))
(defgeneric stream-string-width (stream string &key start end text-style) (:method (s string &key (start 0) end text-style) (multiple-value-bind (widest h x) (text-size (sheet-medium s) string :start start :end end :text-style (style-now s text-style)) (declare (ignore h)) (values x widest))))
(defgeneric stream-line-height (stream &key text-style) (:method (s &key text-style) (text-style-height (style-now s text-style) (sheet-medium s))))
(defgeneric stream-baseline (stream) (:method ((s standard-extended-output-stream)) (or (slot-value s 'ascent) (text-style-ascent (style-now s nil) (sheet-medium s)))))
(defgeneric stream-text-margin (stream) (:method ((s standard-extended-output-stream)) (or (slot-value s 'margin) (- (bounding-rectangle-width (sheet-region s)) (* 2 (window-edge s)))))) (defgeneric (setf stream-text-margin) (margin stream) (:method (new (s standard-extended-output-stream)) (setf (slot-value s 'margin) new)))
(defmacro with-end-of-line-action ((stream action) &body body) (let ((s (gensym)) (old (gensym))) `(let* ((,s ,(stream-name stream)) (,old (stream-end-of-line-action ,s))) (unwind-protect (progn (setf (stream-end-of-line-action ,s) ,action) ,@body) (setf (stream-end-of-line-action ,s) ,old)))))
(defmacro with-end-of-page-action ((stream action) &body body) (let ((s (gensym)) (old (gensym))) `(let* ((,s ,(stream-name stream)) (,old (stream-end-of-page-action ,s))) (unwind-protect (progn (setf (stream-end-of-page-action ,s) ,action) ,@body) (setf (stream-end-of-page-action ,s) ,old)))))

;;; ---- writing
(defgeneric stream-write-char (stream character) (:method ((s standard-extended-output-stream) c) (stream-write-string s (string c)) c))
(defgeneric stream-write-string (stream string &optional start end)
  (:method ((s standard-extended-output-stream) string &optional (start 0) end)
    (with-sheets-held
      (let ((end (or end (length string))) (from start) (put (if (slot-value s 'filling) #'write-words #'write-piece)))
	(do ((i start (1+ i))) ((>= i end) (if (< from i) (funcall put s string from i)))
	  (let ((c (char string i)))
	    (when (or (char= c #\Newline) (char= c #\Tab))
	      (if (< from i) (funcall put s string from i)) (setq from (1+ i))
	      (if (slot-value s 'filling) (if (char= c #\Newline) (line-ended s) (put-word s t)))
	      (if (char= c #\Newline) (next-line s) (let ((w (* 8 (stream-character-width s #\Space)))) (stream-advance-to-column-at s (* w (1+ (floor (+ (slot-value s 'x) 0.01) w)))))))))))
    string))
(defun stream-advance-to-column-at (s x) (let* ((w (stream-character-width s #\Space)) (n (round (- x (slot-value s 'x)) w))) (if (> n 0) (write-piece s (make-string n :initial-element #\Space) 0 n))))
(defun next-line (s)
  (stream-close-text-output-record s)
  (let ((h (or (line-height-now s) (stream-line-height s)))) (new-line-state s) (put-cursor s (slot-value s 'indentation) (+ (slot-value s 'y) h (stream-vertical-spacing s))) (setf (kernel::stream-column (kernel:behind s)) 0) (keep-in-view s) (show-now-and-then s)))
(defun show-now-and-then (s) (let ((now (get-internal-real-time))) (when (> (- now (slot-value s 'shown)) (floor internal-time-units-per-second 60)) (setf (slot-value s 'shown) now) (when (stream-drawing-p s) (note-output-shown s) (medium-force-output s)))))
(defgeneric note-output-shown (stream) (:method (s) (declare (ignore s)) nil))
(defun write-piece (s string start end)		;no newlines in it
  (let* ((m (medium-of s)) (style (medium-merged-text-style m)) (font (font-of style m)) (k (port-scale (port m))) (margin (if (eq (stream-end-of-line-action s) :wrap) (+ (* k (stream-text-margin s)) 0.01) nil)) (from start) (x (* k (slot-value s 'x))) (w 0))
    (do ((i start (1+ i))) ((>= i end) (put-text s m string from i (/ w k) style))
      (let ((on (character-advance font (char-code (char string i)))))
	(when (and margin (> (+ x w on) margin) (> (+ x w) (* k (slot-value s 'indentation)))) (if (< from i) (put-text s m string from i (/ w k) style)) (next-line s) (setq from i x (* k (slot-value s 'x)) w 0))
	(setq w (+ w on))))))
(defun put-text (s m string start end width style)	;at the cursor: it fits
  (with-slots (x y ascent descent drawing recording) s
    (let* ((up (text-style-ascent style m)) (down (text-style-descent style m)) (lower (if (and ascent (> up ascent)) (- up ascent) 0)))
      (setf ascent (max up (or ascent 0)) descent (max down descent))
      (if (> lower 0) (lower-line s lower))
      (if recording (stream-add-string-output s string start end style width (+ up down) ascent))
      (if drawing (if (and recording (> lower 0)) (multiple-value-bind (a b c d) (line-box s) (redraw-part s a b (max c (+ x width)) d))
		      (with-drawing-state (m user +identity-transformation+) (medium-draw-text* m string x (+ y ascent) start end :left :baseline nil nil nil))))
      (put-cursor s (+ x width) y) (keep-in-view s))))
(defgeneric lower-line (stream by) (:method (s by) (declare (ignore s by)) nil))	;what's been written on this line goes down to make room: the open record does when it's told its baseline
(defgeneric line-box (stream) (:method (s) (with-slots (x y ascent descent) s (values 0 y x (+ y ascent descent)))))
(defgeneric stream-terpri (stream) (:method (s) (stream-write-char s #\Newline) nil)) (defgeneric stream-start-line-p (stream) (:method ((s standard-extended-output-stream)) (and (<= (slot-value s 'x) (slot-value s 'indentation)) (or (null (slot-value s 'filling)) (null (filling-word (slot-value s 'filling))))))) (defgeneric stream-fresh-line (stream) (:method (s) (if (stream-start-line-p s) nil (stream-terpri s))))
(defgeneric stream-line-column (stream) (:method ((s standard-extended-output-stream)) (round (slot-value s 'x) (stream-character-width s #\Space)))) (defgeneric stream-advance-to-column (stream column) (:method (s column) (stream-advance-to-column-at s (* column (stream-character-width s #\Space)))))
(defgeneric stream-finish-output (stream) (:method (s) (stream-close-text-output-record s) (when (stream-drawing-p s) (note-output-shown s) (medium-force-output s)) nil)) (defgeneric stream-force-output (stream) (:method (s) (stream-finish-output s))) (defgeneric stream-clear-output (stream) (:method (s) (declare (ignore s)) nil))
(defgeneric beep (&optional sheet) (:method (&optional sheet) (declare (ignore sheet)) nil))
(defgeneric medium-buffering-output-p (medium) (:method (m) (declare (ignore m)) t)) (defgeneric (setf medium-buffering-output-p) (buffer-p medium) (:method (new m) (declare (ignore m)) new))	;it always is
(defmacro with-output-buffered ((medium &optional (buffer-p t)) &body body) `(progn (if ,buffer-p nil (medium-force-output ,(stream-name medium))) ,@body))

;;; ---- what's to be seen of it
(defgeneric window-viewport (window) (:method ((s basic-sheet)) (sheet-region s))) (defgeneric window-viewport-position (window) (:method ((s basic-sheet)) (multiple-value-bind (a b) (bounding-rectangle* (sheet-region s)) (values a b))))
(defgeneric note-window-scrolled (window) (:method (s) (declare (ignore s)) nil))	;for what shows how far it is
(defgeneric set-window-viewport-position (window x y)
  (:method ((s basic-sheet) x y)
    (with-sheets-held
      (multiple-value-bind (a b c d) (bounding-rectangle* (sheet-region s))
	(let ((dx (- x a)) (dy (- y b)))
	  (when (not (and (= dx 0) (= dy 0)))
	    (let* ((m (medium-of s)) (before (visible-region s)))
	      (setf (slot-value s 'region) (make-bounding-rectangle x y (+ c dx) (+ d dy)) (slot-value s 'transformation) (compose-transformations (sheet-transformation s) (make-translation-transformation (- dx) (- dy)))) (things-moved s) (medium-of s)
	      (multiple-value-bind (p q) (transform-distance (slot-value m 'device) dx dy)
		(let ((whole (transform-region (sheet-native-transformation s) (plain-rectangle (sheet-region s)))) (w (- c a)) (h (- d b)))
		  (if (and (rectanglep before) (region-equal before whole) (< (abs dx) w) (< (abs dy) h) (= p (round p)) (= q (round q)))
		      (progn			;what was there and still is needn't be drawn, only moved
			(copy-area-in m (max x a) (max y b) (- w (abs dx)) (- h (abs dy)) dx dy)
			(if (= dy 0) nil (if (> dy 0) (redraw-part s x d (+ c dx) (+ d dy)) (redraw-part s x y (+ c dx) b))) (if (= dx 0) nil (if (> dx 0) (redraw-part s c y (+ c dx) (+ d dy)) (redraw-part s x y a (+ d dy)))))
		      (redraw-part s x y (+ c dx) (+ d dy))))))
	    (dolist (c (sheet-children s)) (if (sheet-enabled-p c) (repaint-place c)))	;gadgets in it went along
	    (note-window-scrolled s)))))
    (values x y)))
(defun copy-area-in (m x y w h dx dy)		;what's to be at X, Y was DX, DY nearer, where the window was before
  (multiple-value-bind (a b c d) (transform-rectangle* (slot-value m 'device) x y (+ x w) (+ y h)) (multiple-value-bind (p q) (transform-distance (slot-value m 'device) dx dy)
    (kernel::copy-box (slot-value m 'surface) (round (+ a p)) (round (+ b q)) (round (- c a)) (round (- d b)) (round a) (round b)))))
(defun keep-in-view (s)				;the cursor's line
  (multiple-value-bind (a b c d) (bounding-rectangle* (sheet-region s))
    (let* ((x (slot-value s 'x)) (y (slot-value s 'y)) (h (or (line-height-now s) (stream-line-height s))) (to-x a) (to-y b) (k (port-scale (port (sheet-medium s)))))
      (when (and (sheet-parent s) (stream-drawing-p s))
	(if (eq (stream-end-of-line-action s) :allow) nil (progn (if (> x c) (setq to-x (+ a (- x c)))) (if (< x a) (setq to-x (- x (window-edge s))))))
	(case (stream-end-of-page-action s) ((:scroll) (if (> (+ y h) d) (setq to-y (- (+ y h) (- d b)))) (if (< y b) (setq to-y (- y (window-edge s))))) ((:wrap) (if (> (+ y h) d) (progn (new-line-state s) (put-cursor s x b)))))
	(setq to-x (/ (ceiling (* to-x k)) k) to-y (/ (ceiling (* to-y k)) k))
	(if (and (= to-x a) (= to-y b)) nil (set-window-viewport-position s to-x to-y))))))
(defgeneric window-clear (window) (:method ((s window-stream)) (with-sheets-held (stream-clear s) (set-window-viewport-position s (- (window-edge s)) (- (window-edge s))) (window-refresh s)) nil))
(defgeneric forget-marked (window) (:method (s) (declare (ignore s)) nil))	;its text's gone: marking.lisp
(defun stream-clear (s) (forget-marked s) (with-slots (history text line current) s (clear-output-record history) (setf text nil line nil current nil)) (setf (slot-value s 'highlighted) nil) (new-line-state s) (put-cursor s 0 0) (setf (kernel::stream-column (kernel:behind s)) 0))
(defgeneric window-refresh (window) (:method ((s basic-sheet)) (repaint-place s) nil))
(defgeneric window-erase-viewport (window) (:method ((s window-stream)) (with-sheets-held (let ((view (window-viewport s)) (l nil)) (map-over-output-records-overlapping-region #'(lambda (r) (push r l)) (stream-output-history s) view) (dolist (r l) (delete-output-record r (stream-output-history s))) (window-refresh s))) nil))

;;; ---- drawing again what's been recorded
(defgeneric redraw-highlight (window))		;see presentations.lisp
(defgeneric fill-behind (window medium x1 y1 x2 y2) (:method (s m a b c d) (declare (ignore s)) (with-drawing-state (m ink +background-ink+) (medium-draw-rectangle* m a b c d t))))	;the ground of at least that part
(defgeneric highlight-box (window record) (:method (s r) (declare (ignore s)) (output-record-hit-detection-rectangle* r)))
(defgeneric draw-behind (window medium) (:method (s m) (declare (ignore s m)) nil))	;what's under all that's written there; it's clipped to what's wanted
(defgeneric draw-marked (window medium) (:method (s m) (declare (ignore s m)) nil))	;what's marked in it: marking.lisp
(defun redraw-part (s x1 y1 x2 y2)		;of a window, in its coordinates: from nothing. A little more, up to whole pixels and one beyond, as an edge isn't sharp
  (with-sheets-held
    (let* ((*again* t) (m (medium-of s)) (seen (slot-value m 'visible)) (device (slot-value m 'device)))
      (if (eq seen +nowhere+) nil
	  (multiple-value-bind (a b c d) (transform-rectangle* device x1 y1 x2 y2)
	    (let ((part (region-intersection seen (make-rectangle* (1- (floor a)) (1- (floor b)) (1+ (ceiling c)) (1+ (ceiling d))))))
	      (if (eq part +nowhere+) nil
		  (multiple-value-bind (a b c d) (multiple-value-call #'transform-rectangle* (invert-transformation device) (bounding-rectangle* part))
		    (unwind-protect
			 (progn (set-visible m part)
				(with-drawing-state (m user +identity-transformation+ clip +everywhere+) (fill-behind s m a b c d))
				(with-drawing-state (m user +identity-transformation+ clip +everywhere+) (draw-behind s m)) (draw-marked s m) (replay-on (stream-output-history s) m (- a 1) (- b 1) (+ c 1) (+ d 1)) (redraw-highlight s)
				(let ((cursor (stream-text-cursor s))) (if (and cursor (eq (cursor-visibility cursor) :on)) (multiple-value-bind (p q r u) (cursor-box cursor) (if (and (< p c) (< a r) (< q d) (< b u)) (display-cursor cursor :draw))))))
		      (set-visible m seen)))))))))
  nil)
(defmethod repaint-sheet ((s window-stream) region) (if (eq region +everywhere+) (multiple-value-call #'redraw-part s (bounding-rectangle* (sheet-region s))) (dolist (r (region-set-regions region)) (multiple-value-call #'redraw-part s (bounding-rectangle* r)))))
(defgeneric replay-output-record (record stream &optional region x-offset y-offset)
  (:method (r s &optional (region +everywhere+) x-offset y-offset)
    (declare (ignore x-offset y-offset))
    (with-sheets-held (let ((m (medium-of s))) (cond ((eq region +nowhere+) nil) ((eq region +everywhere+) (multiple-value-call #'replay-on r m (bounding-rectangle* r))) (t (if (apart-p r region) nil (multiple-value-call #'replay-on r m (bounding-rectangle* region))))))) nil))
(defun replay (record stream &optional region) (if (stream-drawing-p stream) (replay-output-record record stream (or region (window-viewport stream)))) nil)
(defgeneric stream-replay (stream &optional region) (:method (s &optional region) (replay (stream-output-history s) s region)))
(defgeneric erase-output-record (record stream &optional errorp)
  (:method (r s &optional (errorp t))
    (let ((parent (output-record-parent r)))
      (cond (parent (with-sheets-held (multiple-value-bind (a b c d) (bounding-rectangle* r) (if (eq r (slot-value s 'text)) (setf (slot-value s 'text) nil)) (setf (slot-value s 'line) (remove r (slot-value s 'line))) (delete-output-record r parent) (if (stream-drawing-p s) (redraw-part s a b c d))))) (errorp (error "~S isn't in a record" r))) nil)))
(defgeneric highlight-output-record (record stream state)
  (:method (r s state)
    (multiple-value-bind (a b c d) (highlight-box s r)
      (if (eq state :highlight) (with-sheets-held (let ((m (medium-of s))) (with-drawing-state (m user +identity-transformation+ clip +everywhere+ ink (if (trait :corner) (faded (role :lit) 0.16) (role :lit)) line-style +default-line-style+) (if (trait :corner) (medium-draw-rounded* m (- a 1) (- b 1) (+ c 1) (+ d 1) (trait :corner) t 0) (medium-draw-rectangle* m (- a 1) (- b 1) (+ c 1) (+ d 1) nil)))))
	  (redraw-part s (- a 2) (- b 2) (+ c 2) (+ d 2))))))

;;; ---- recording
(defgeneric stream-current-output-record (stream) (:method ((s standard-output-recording-stream)) (or (slot-value s 'current) (stream-output-history s)))) (defgeneric (setf stream-current-output-record) (record stream) (:method (new (s standard-output-recording-stream)) (stream-close-text-output-record s) (setf (slot-value s 'current) new)))
(defgeneric (setf stream-recording-p) (recording-p stream) (:method (new (s standard-output-recording-stream)) (stream-close-text-output-record s) (setf (slot-value s 'recording) new)))
(defgeneric stream-add-output-record (stream record) (:method ((s standard-output-recording-stream) r) (add-output-record r (stream-current-output-record s))))
(defgeneric stream-text-output-record (stream text-style)
  (:method ((s standard-output-recording-stream) style)
    (declare (ignore style))
    (or (slot-value s 'text)
	(multiple-value-bind (x y) (stream-cursor-position s) (let ((r (make-instance 'text-record :x-position x :y-position y :port (port (sheet-medium s))))) (set-output-record-start-cursor-position r x y) (stream-add-output-record s r) (setf (slot-value s 'text) r))))))
(defgeneric stream-close-text-output-record (stream)
  (:method (s) (declare (ignore s)) nil)
  (:method ((s standard-output-recording-stream)) (if (slot-value s 'filling) (put-word s)) (let ((r (slot-value s 'text))) (when r (multiple-value-call #'set-output-record-end-cursor-position r (stream-cursor-position s)) (push r (slot-value s 'line)) (setf (slot-value s 'text) nil))) nil))
(defgeneric stream-add-string-output (stream string start end text-style width height baseline)
  (:method ((s standard-output-recording-stream) string start end style width height baseline) (let* ((m (sheet-medium s)) (*text-ink* (slot-value m 'ink)) (*text-clip* (slot-value m 'clip))) (add-string-output-to-text-record (stream-text-output-record s style) string start end style width height baseline))))
(defgeneric stream-add-character-output (stream character text-style width height baseline) (:method (s c style width height baseline) (stream-add-string-output s (string c) 0 1 style width height baseline)))
(defmethod lower-line ((s standard-output-recording-stream) by) (dolist (r (slot-value s 'line)) (multiple-value-bind (x y) (output-record-position r) (set-output-record-position r x (+ y by)))))
(defmethod line-box :around ((s standard-output-recording-stream)) (multiple-value-bind (a b c d) (call-next-method) (dolist (r (slot-value s 'line)) (setq d (max d (bounding-rectangle-max-y r)))) (values a b c d)))
(defmacro define-recorded-drawing (&rest l)
  `(progn ,@(mapcar #'(lambda (d) `(defmethod ,(car d) :around ((s standard-output-recording-stream) ,@(cdr d)) (with-sheets-held (if (slot-value s 'recording) (let ((r (record-drawing (medium-of s) ',(car d) (list ,@(cdr d))))) (if r (stream-add-output-record s r)))) (if (slot-value s 'drawing) (call-next-method))) nil)) l)
	  (define-for-owners ,@l)))
(define-recorded-drawing (medium-draw-point* x y) (medium-draw-points* coords) (medium-draw-line* x1 y1 x2 y2) (medium-draw-lines* coords) (medium-draw-polygon* coords closed filled) (medium-draw-rectangle* x1 y1 x2 y2 filled) (medium-draw-rounded* x1 y1 x2 y2 radius filled fade) (medium-draw-ellipse* x y dx1 dy1 dx2 dy2 start end filled)
  (medium-draw-text* text x y start end align-x align-y toward-x toward-y transform-glyphs) (medium-draw-picture* picture x y) (medium-draw-drawing* drawing x y width height))

(defgeneric invoke-with-output-recording-options (stream continuation record draw)
  (:method ((s standard-output-recording-stream) continuation record draw)
    (let ((old-record (stream-recording-p s)) (old-draw (stream-drawing-p s))) (unwind-protect (progn (if (eq record old-record) nil (setf (stream-recording-p s) record)) (setf (stream-drawing-p s) draw) (funcall continuation s)) (if (eq (stream-recording-p s) old-record) nil (setf (stream-recording-p s) old-record)) (setf (stream-drawing-p s) old-draw)))))
(defmacro with-output-recording-options ((stream &key (record nil recordp) (draw nil drawp)) &body body)
  (let ((s (gensym)) (x (gensym))) `(let ((,s ,(stream-name stream))) (invoke-with-output-recording-options ,s #'(lambda (,x) (declare (ignore ,x)) ,@body) ,(if recordp record `(stream-recording-p ,s)) ,(if drawp draw `(stream-drawing-p ,s))))))
(defgeneric invoke-with-new-output-record (stream continuation record-type &rest init-args)
  (:method ((s standard-output-recording-stream) continuation type &rest init-args)
    (let ((r (apply #'make-instance type init-args)) (old (stream-current-output-record s)))
      (if (output-record-parent r) nil (with-sheets-held (stream-close-text-output-record s) (stream-add-output-record s r)))
      (unwind-protect (progn (setf (stream-current-output-record s) r) (funcall continuation s r)) (setf (stream-current-output-record s) old)) r)))
(defgeneric invoke-with-output-to-output-record (stream continuation record-type &rest init-args)
  (:method ((s window-stream) continuation type &rest init-args)
    (stream-close-text-output-record s)
    (let ((r (apply #'make-instance type init-args)))
      (with-slots (x y ascent descent line current recording drawing indentation filling) s
	(let ((old (list x y ascent descent line current recording drawing (kernel::stream-column (kernel:behind s)) indentation filling)))
	  (unwind-protect (progn (setf x 0 y 0 ascent nil descent 0 line nil current r recording t drawing nil (kernel::stream-column (kernel:behind s)) 0 indentation 0 filling nil) (funcall continuation s r) (stream-close-text-output-record s))
	    (setf (slot-value s 'text) nil) (destructuring-bind (a b c d e f g h i j k) old (setf x a y b ascent c descent d line e current f recording g drawing h (kernel::stream-column (kernel:behind s)) i indentation j filling k)))))
      r)))
(eval-when (:compile-toplevel :load-toplevel :execute)
  (defun recording-form (function stream type record init-args body)
    (let ((x (gensym)) (r (or record (gensym)))) `(,function ,(stream-name stream) #'(lambda (,x ,r) (declare (ignore ,x) (ignorable ,r)) ,@body) ,(or type ''standard-sequence-output-record) ,@init-args))))
(defmacro with-new-output-record ((stream &optional record-type record &rest init-args) &body body) (recording-form 'invoke-with-new-output-record stream record-type record init-args body))
(defmacro with-output-to-output-record ((stream &optional record-type record &rest init-args) &body body) (recording-form 'invoke-with-output-to-output-record stream record-type record init-args body))
(defgeneric invoke-with-room-for-graphics (stream continuation &key move-cursor height record-type)	;ours
  (:method ((s window-stream) continuation &key (move-cursor t) height (record-type 'standard-sequence-output-record))
    (stream-close-text-output-record s)
    (multiple-value-bind (x y) (stream-cursor-position s)
      (let* ((r (invoke-with-output-to-output-record s #'(lambda (s r) (declare (ignore r)) (let ((m (sheet-medium s))) (with-drawing-state (m user (make-scaling-transformation 1 -1)) (funcall continuation s)))) record-type))
	     (top (bounding-rectangle-min-y r)) (k (port-scale (port (sheet-medium s)))) (h (or height (/ (ceiling (* k (max 0 (- top)))) k))))
	(with-sheets-held (multiple-value-bind (a b) (output-record-position r) (set-output-record-position r (+ a x) (+ b y h))) (stream-add-output-record s r) (if (stream-drawing-p s) (replay-output-record r s)))
	(if move-cursor (set-stream-cursor-position s x (+ y h))) r))))
(defmacro with-room-for-graphics ((&optional (stream t) &rest options &key move-cursor height record-type) &body body) (declare (ignore move-cursor height record-type)) (let ((x (gensym))) `(invoke-with-room-for-graphics ,(stream-name stream) #'(lambda (,x) (declare (ignore ,x)) ,@body) ,@options)))

(defmethod medium-of ((s kernel::stream)) (medium-of (owner-of s))) (defmethod sheet-medium ((s kernel::stream)) (sheet-medium (owner-of s)))
(define-for-owners (stream-cursor-position) (set-stream-cursor-position x y) (stream-increment-cursor-position dx dy) (stream-text-margin) (stream-vertical-spacing) (stream-baseline) (stream-start-line-p) (stream-close-text-output-record) (stream-force-output) (stream-finish-output)
  (stream-recording-p) (stream-drawing-p) (stream-output-history) (stream-current-output-record) (stream-add-output-record record) (invoke-with-output-recording-options continuation record draw) (window-viewport) (window-clear) (stream-end-of-line-action) (stream-end-of-page-action)
  (invoke-with-new-output-record continuation type &rest init-args) (invoke-with-output-to-output-record continuation type &rest init-args) (invoke-with-room-for-graphics continuation &rest options))
