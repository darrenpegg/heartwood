;;; -*- Mode: Lisp; Package: EDITOR -*-
;;; The window a text's shown in. What's to be seen is worked out as rows; only those that aren't there already are drawn. The process that reads the host's events draws from the rows there are, and never looks at the text
(in-package "EDITOR")

(defstruct (buffer (:include text) (:print-function print-text) (:constructor new-buffer (name lisp))) point mark (active nil) top (top-row 0) (column nil) (aside nil))	;POINT, MARK: marks. ACTIVE: is there a region? :SHIFT, one that ends with the next move. TOP: a mark in the first line that's shown, and TOP-ROW which of its rows. COLUMN: the one that going up and down keeps to
(defun make-buffer (name &optional (lisp t)) (let ((b (new-buffer name lisp))) (setf (buffer-point b) (new-mark b '(0 . 0)) (buffer-mark b) (new-mark b '(0 . 0)) (buffer-top b) (new-mark b '(0 . 0))) b))
(defun point (b) (mark-place (buffer-point b))) (defun (setf point) (p b) (set-mark (buffer-point b) p))
(defun region (b) (if (buffer-active b) (in-order (point b) (mark-place (buffer-mark b))) nil))	;where it begins and ends

(defclass text-pane (clim::clim-stream-pane) ((buffer :initform nil :accessor pane-buffer) (rows :initform nil) (extent :initform (list 0 1 0 1)) (lit :initform nil)) (:default-initargs :text-cursor nil :end-of-line-action :allow :end-of-page-action :allow))	;ROWS: those that are shown, a vector. EXTENT: what the scroll bar says
(defmethod clim::pastes-itself-p ((s text-pane)) t) (defmethod clim::copies-itself-p ((s text-pane)) t) (defmethod clim::handles-its-events-p ((s text-pane)) t) (defmethod clim::handles-its-keys-p ((s text-pane)) nil)	;while something else is typed to, it still scrolls
(defun row-height (s) (+ (clim::stream-line-height s) (clim::stream-vertical-spacing s))) (defun column-width (s) (stream-character-width s #\Space))
(defun inside (s) (multiple-value-bind (a b c d) (bounding-rectangle* (sheet-region s)) (let ((e (clim::window-edge s))) (values (+ a e) (+ b e) (- c e) (- d e)))))
(defun pane-columns (s) (multiple-value-bind (a b c) (inside s) (declare (ignore b)) (max 10 (1- (floor (- c a) (column-width s))))))	;one's left for the mark that a line goes on
(defun pane-rows (s) (multiple-value-bind (a b c d) (inside s) (declare (ignore a c)) (max 1 (floor (- d b) (row-height s)))))

;;; ---- rows: a line that's too long goes on in the next
(defun shown-size (string) (column-of string (length string)))
(defun rows-in (b n columns) (max 1 (ceiling (shown-size (line b n)) columns)))
(defun row-of (b p columns) (floor (column-of (line b (car p)) (cdr p)) columns))	;of its line; and the column in it
(defun rows-on (b n row by columns)		;the line and the row that's so many on from there, or back
  (loop
    (cond ((= by 0) (return (values n row)))
	  ((> by 0) (let ((left (- (rows-in b n columns) row 1))) (cond ((<= by left) (return (values n (+ row by)))) ((= n (1- (text-count b))) (return (values n (+ row left)))) (t (setq by (- by left 1) n (1+ n) row 0)))))
	  (t (cond ((<= (- by) row) (return (values n (+ row by)))) ((= n 0) (return (values 0 0))) (t (setq by (+ by row 1) n (1- n) row (1- (rows-in b n columns)))))))))
(defun rows-between (b from-line from-row p columns most)	;how many rows P is on from there; NIL, if it's before that, or further than MOST
  (multiple-value-bind (row) (row-of b p columns)
    (cond ((or (< (car p) from-line) (and (= (car p) from-line) (< row from-row))) nil)
	  (t (let ((n (- from-row))) (do ((i from-line (1+ i))) ((= i (car p))) (incf n (rows-in b i columns)) (if (> n most) (return-from rows-between nil))) (let ((n (+ n row))) (if (> n most) nil n)))))))
(defun keep-in-window (b s)			;the point: a little way it's scrolled to, else the point's put in the middle
  (let* ((columns (pane-columns s)) (rows (pane-rows s)) (top (mark-line (buffer-top b))) (p (point b)))
    (setf (buffer-top-row b) (min (buffer-top-row b) (1- (rows-in b top columns))))
    (if (rows-between b top (buffer-top-row b) p columns (1- rows)) nil
	(let ((row (row-of b p columns)))
	  (flet ((put (back) (multiple-value-bind (n r) (rows-on b (car p) row (- back) columns) (set-mark (buffer-top b) (cons n 0)) (setf (buffer-top-row b) r))))
	    (cond ((rows-between b top (buffer-top-row b) p columns (+ rows 2)) (put (1- rows))) ((multiple-value-bind (n r) (rows-on b top (buffer-top-row b) -3 columns) (let ((k (rows-between b n r p columns 3))) (and k (< k 3)))) (put 0)) (t (put (floor rows 2)))))))))

(defun shown-line (string kinds)		;with its tabs as blanks, and what's to be seen in place of characters that can't be; and the kinds, as they go with those
  (if (every #'(lambda (c) (and (graphic-char-p c) (char/= c #\Tab))) string) (values string kinds)
      (let* ((n (shown-size string)) (s (make-string n :initial-element #\Space)) (v (make-array n :initial-element 0)) (at 0))
	(dotimes (i (length string) (values s v)) (let ((c (char string i)) (next (column-of string (1+ i)))) (if (char= c #\Tab) nil (setf (char s at) (if (graphic-char-p c) c (code-char 183)))) (fill v (svref kinds i) :start at :end next) (setq at next))))))
(defstruct row string from to runs lit boxes cursor on)	;FROM, TO: the part of STRING that's in it. RUNS: (start end face), columns of the row. LIT: (start end) in the region. BOXES: columns with a parenthesis that's shown. CURSOR: its column. ON: does the line go on?
(defun with-keywords (string kinds lisp)	;the same, with 4 for :THIS where it's code
  (if lisp (let ((i 0) (n (length string))) (flet ((ends-p (i) (or (>= i n) (not (eql (svref kinds i) 0)) (find (char string i) " ()'`,\"") (char= (char string i) #\Tab))))
	     (loop (if (>= i n) (return)) (if (and (char= (char string i) #\:) (not (ends-p i)) (or (= i 0) (ends-p (1- i))) (not (ends-p (1+ i)))) (loop (if (ends-p i) (return)) (setf (svref kinds i) 4) (incf i)) (incf i))))))
  kinds)
(defun line-rows (b n columns region-from region-to pair)	;all of them
  (multiple-value-bind (string kinds) (shown-line (line b n) (with-keywords (line b n) (line-kinds b n) (text-lisp b)))
    (let* ((size (length string)) (count (max 1 (ceiling size columns))) (p (point b)) (cursor (if (= (car p) n) (column-of (line b n) (cdr p)) nil)) (from nil) (to nil) (l nil))
      (if (and region-from (<= (car region-from) n (car region-to))) (setq from (if (= (car region-from) n) (column-of (line b n) (cdr region-from)) 0) to (if (= (car region-to) n) (column-of (line b n) (cdr region-to)) (1+ size))))
      (if (and cursor (= cursor size) (= (mod size columns) 0) (> size 0)) (incf count))	;after the last, that's in the last column
      (dotimes (r count (nreverse l))
	(let* ((a (* r columns)) (z (min size (+ a columns))) (runs nil) (i a))
	  (loop (if (>= i z) (return)) (let* ((kind (svref kinds i)) (e (or (position-if-not #'(lambda (k) (eql k kind)) kinds :start i :end z) z))) (push (list (- i a) (- e a) (case kind ((1) :italic) ((2) :string) ((4) :keyword) (t :roman))) runs) (setq i e)))
	  (push (make-row :string string :from a :to z :runs (nreverse runs) :lit (if (and from (< from (+ a columns)) (> to a)) (list (max 0 (- from a)) (- (min to (+ a columns)) a)) nil)
			  :boxes (mapcan #'(lambda (q) (if (= (car q) n) (let ((c (column-of (line b n) (cdr q)))) (if (<= a c (+ a columns -1)) (list (- c a)) nil)) nil)) pair)
			  :cursor (if (and cursor (<= a cursor (+ a columns -1))) (- cursor a) nil) :on (< (1+ r) count)) l))))))
(defun pair-shown (b)				;the parentheses to be shown: the one just before the point, or at it, and its other
  (if (not (text-lisp b)) nil
      (let* ((p (point b)) (q (last-place b p)))
	(cond ((and q (eql (code-char-at b q) #\))) (let ((o (opening b q (max 0 (- (car q) 300))))) (if o (list o q) nil))) ((eql (code-char-at b p) #\() (let ((o (closing b p (+ (car p) 300)))) (if o (list p o) nil))) (t nil)))))
(defun rows-to-show (b s)
  (let* ((columns (pane-columns s)) (rows (pane-rows s)) (v (make-array rows :initial-element nil)) (i (- (buffer-top-row b))) (n (mark-line (buffer-top b))) (pair (pair-shown b)))
    (multiple-value-bind (from to) (region b)
      (loop (if (or (>= i rows) (>= n (text-count b))) (return)) (dolist (r (line-rows b n columns from to pair)) (if (< -1 i rows) (setf (svref v i) r)) (incf i)) (incf n)))
    (values v n)))
(defun same-row-p (a b) (and (eq (null a) (null b)) (or (null a) (and (equal (row-runs a) (row-runs b)) (equal (row-lit a) (row-lit b)) (equal (row-boxes a) (row-boxes b)) (eql (row-cursor a) (row-cursor b)) (eq (row-on a) (row-on b)) (let ((n (- (row-to a) (row-from a)))) (and (= n (- (row-to b) (row-from b))) (string= (row-string a) (row-string b) :start1 (row-from a) :end1 (row-to a) :start2 (row-from b) :end2 (row-to b))))))))

;;; ---- drawing
(defvar *region-ink* (clim::role :chosen)) (defvar *comment-ink* (clim::role :comment))
(defun draw-row (s r i)
  (multiple-value-bind (a b c) (inside s)
    (let* ((h (row-height s)) (w (column-width s)) (y (+ b (* i h))) (style (medium-default-text-style s)) (base (+ y (text-style-ascent style (port s)))))
      (draw-rectangle* s (- a (clim::window-edge s)) y (+ c (clim::window-edge s)) (+ y h) :ink +background-ink+)
      (when r
	(if (row-lit r) (draw-rectangle* s (+ a (* w (first (row-lit r)))) y (+ a (* w (second (row-lit r)))) (+ y h) :ink *region-ink*))
	(dolist (k (row-boxes r)) (draw-rectangle* s (+ a (* w k)) y (+ a (* w (1+ k))) (+ y h) :ink *region-ink*))
	(dolist (run (row-runs r)) (destructuring-bind (from to face) run (draw-text* s (row-string r) (+ a (* w from)) base :start (+ (row-from r) from) :end (+ (row-from r) to) :text-style (make-text-style nil (if (eq face :italic) face :roman) nil) :ink (case face ((:italic) *comment-ink*) ((:string) (clim::role :string)) ((:keyword) (clim::role :keyword)) (t +foreground-ink+)))))
	(if (row-on r) (draw-text* s "\\" (+ a (* w (pane-columns s))) base :ink *comment-ink*))
	(let ((k (row-cursor r)))
	  (if k (let ((x (+ a (* w k))) (at (+ (row-from r) k)))
		  (if (slot-value s 'lit) (progn (draw-rectangle* s x y (+ x w) (+ y h -1)) (if (< at (row-to r)) (draw-text* s (row-string r) x base :start at :end (1+ at) :ink +background-ink+))) (draw-rectangle* s x y (+ x w) (+ y h -1) :filled nil)))))))))
(defmacro without-records ((s) &body body) `(clim::with-output-recording-options (,s :record nil :draw t) ,@body))
(defmethod clim::repaint-sheet ((s text-pane) region)
  (multiple-value-bind (a b c d) (bounding-rectangle* (if (eq region +everywhere+) (sheet-region s) region))
    (without-records (s) (let ((top (nth-value 1 (inside s))) (h (row-height s)) (rows (slot-value s 'rows))) (draw-rectangle* s a b c d :ink +background-ink+) (dotimes (i (length rows)) (let ((y (+ top (* i h)))) (if (and (< y d) (> (+ y h) b)) (draw-row s (svref rows i) i))))))))
(defun show-text (s)				;as it is now; done by the process whose text it is
  (let ((b (pane-buffer s)))
    (multiple-value-bind (rows end) (rows-to-show b s)
      (clim::with-sheets-held
	(let ((old (slot-value s 'rows)))
	  (setf (slot-value s 'rows) rows (slot-value s 'extent) (list 0 (text-count b) (mark-line (buffer-top b)) end))
	  (if (= (length old) (length rows)) (if (sheet-viewable-p s) (without-records (s) (dotimes (i (length rows)) (if (same-row-p (svref old i) (svref rows i)) nil (draw-row s (svref rows i) i))))) (clim::repaint-place s))))
      (clim::show-bars s) (clim::medium-force-output (sheet-medium s)))))
(defun light (s on) (if (eq (slot-value s 'lit) on) nil (progn (setf (slot-value s 'lit) on) (clim::repaint-place s) (clim::medium-force-output (sheet-medium s)))))	;is it typed to?

;;; ---- scrolling, by the bar and the wheel: asked for in the process that reads the events, done by the text's own
(defclass scroll-request (clim::window-event) ((by :initarg :by :initform nil) (to :initarg :to :initform nil)) (:default-initargs :region +nowhere+))	;BY: rows. TO: a line
(defclass size-change (clim::window-event) () (:default-initargs :region +nowhere+))
(defmethod clim::scroll-state ((s text-pane) way) (destructuring-bind (low high from to) (slot-value s 'extent) (if (eq way :y) (let ((h (row-height s))) (values low (* h high) (* h from) (* h to))) (values 0 1 0 1))))
(defmethod clim::line-of ((s text-pane) way) (declare (ignore way)) (row-height s))
(defmethod clim::scroll-extent ((s text-pane) x y)
  (declare (ignore x))
  (let* ((h (row-height s)) (from (third (slot-value s 'extent))) (by (round (- y (* h from)) h)))
    (cond ((= by 0) nil) ((<= (abs by) (pane-rows s)) (clim::queue-event s (make-instance 'scroll-request :sheet s :by by))) (t (clim::queue-event s (make-instance 'scroll-request :sheet s :to (max 0 (+ from by))))))))
(defun scroll-rows (b s by)			;the point goes along, if it would be out of sight
  (let ((columns (pane-columns s)) (rows (pane-rows s)))
    (multiple-value-bind (n r) (rows-on b (mark-line (buffer-top b)) (buffer-top-row b) by columns) (set-mark (buffer-top b) (cons n 0)) (setf (buffer-top-row b) r)
      (if (rows-between b n r (point b) columns (1- rows)) nil
	  (let ((k (if (before-p (point b) (cons n (index-at (line b n) (* r columns)))) 0 (1- rows)))) (multiple-value-bind (n r) (rows-on b n r k columns) (setf (point b) (cons n (index-at (line b n) (* r columns))))))))))
(defmethod handle-event ((s text-pane) (e scroll-request))
  (let ((b (pane-buffer s))) (with-slots (by to) e (if by (scroll-rows b s by) (let ((n (min to (1- (text-count b))))) (set-mark (buffer-top b) (cons n 0)) (setf (buffer-top-row b) 0) (scroll-rows b s 0)))) (show-text s)))
(defmethod handle-event ((s text-pane) (e size-change)) (if (pane-buffer s) (progn (keep-in-window (pane-buffer s) s) (show-text s))))
(defmethod clim::note-sheet-region-changed :after ((s text-pane)) (clim::queue-event s (make-instance 'size-change :sheet s)))

;;; ---- the pointer
(defun place-under (s x y)			;the place nearest
  (let ((b (pane-buffer s)) (columns (pane-columns s)))
    (multiple-value-bind (a top) (inside s)
      (let* ((row (max 0 (min (1- (pane-rows s)) (floor (- y top) (row-height s))))) (column (max 0 (min columns (floor (- x a) (column-width s))))))
	(multiple-value-bind (n r) (rows-on b (mark-line (buffer-top b)) (buffer-top-row b) row columns) (cons n (index-at (line b n) (+ column (* r columns)))))))))
(defmethod clim::pointer-help ((s text-pane) x y) (declare (ignore x y)) '((:left "Type here, or drag; twice, a word") (:middle "Mark this form") (:right "Menu")))
(defmethod clim::queue-event :before ((s text-pane) (e pointer-motion-event)) (clim::show-pointer-help s e))
