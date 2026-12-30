;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Tables and lists of items: chapter 17 of the CLIM 2 specification, from which this was written.
;;; Each cell is recorded on a plane of its own, from 0, 0; when all are there they're measured, moved to where they go, and the whole is put at the cursor and drawn. Everything's placed on whole pixels, so that text in a cell looks as it does anywhere else.
;;; After a table the cursor is behind its last cell and on that cell's baseline, so what follows is on the last row's line, and the next line is below the table
(in-package "CLIM")

(define-protocol-class table-output-record (output-record) table-output-record-p) (define-protocol-class row-output-record (output-record) row-output-record-p) (define-protocol-class column-output-record (output-record) column-output-record-p)
(define-protocol-class cell-output-record (output-record) cell-output-record-p) (define-protocol-class item-list-output-record (output-record) item-list-output-record-p)
(defclass laid-out () ((x-spacing :initarg :x-spacing :initform nil) (y-spacing :initarg :y-spacing :initform nil) (equalize :initarg :equalize-column-widths :initform nil) (last :initform (list 0 0 0 0))))	;LAST: where the cursor goes, and that line's ascent and descent
(defclass standard-table-output-record (laid-out standard-sequence-output-record table-output-record) ((multiple :initarg :multiple-columns :initform nil) (multiple-spacing :initarg :multiple-columns-x-spacing :initform nil) (layout :initform nil)))	;LAYOUT: the rows, their tops, heights and baselines, and how wide it all is
(defclass standard-row-output-record (standard-sequence-output-record row-output-record) ()) (defclass standard-column-output-record (standard-sequence-output-record column-output-record) ())
(defclass standard-cell-output-record (standard-sequence-output-record cell-output-record) ((align-x :initarg :align-x :initform :left :reader cell-align-x) (align-y :initarg :align-y :initform :baseline :reader cell-align-y) (min-width :initarg :min-width :initform nil :reader cell-min-width) (min-height :initarg :min-height :initform nil :reader cell-min-height)))
(defclass standard-item-list-output-record (laid-out standard-sequence-output-record item-list-output-record)
  ((initial-spacing :initarg :initial-spacing :initform nil) (n-rows :initarg :n-rows :initform nil) (n-columns :initarg :n-columns :initform nil) (max-width :initarg :max-width :initform nil) (max-height :initarg :max-height :initform nil) (stream-width :initarg :stream-width :initform nil) (stream-height :initarg :stream-height :initform nil)))

;;; ---- sizes
(defun window-of (s) (if (typep s 'kernel::stream) (owner-of s) s))
(defun up-to-pixel (n s) (let ((k (port-scale (port (sheet-medium s))))) (/ (ceiling (- (* n k) 1/100)) k)))
(defun space-of (x s way)			;X as :X-SPACING and :Y-SPACING are given; WAY :X or :Y
  (up-to-pixel
   (etypecase x
     (real x) (character (if (eq way :x) (stream-character-width s x) (stream-line-height s))) (string (multiple-value-bind (w h) (text-size (sheet-medium s) x) (if (eq way :x) w h)))
     (function (let ((r (invoke-with-output-to-output-record s #'(lambda (s r) (declare (ignore r)) (funcall x s)) 'standard-sequence-output-record))) (if (eq way :x) (bounding-rectangle-width r) (bounding-rectangle-height r))))
     (cons (destructuring-bind (n unit) x (ecase unit ((:point) n) ((:pixel) (/ n (port-scale (port (sheet-medium s))))) ((:mm) (/ (* n 720) 254)) ((:character) (* n (stream-character-width s #\M))) ((:line) (* n (stream-line-height s)))))))
   s))
(defun first-baseline (r)			;of the first text in it, in its stream's coordinates; NIL if there's none
  (if (typep r 'text-record) (+ (slot-value r 'y1) (slot-value r 'baseline)) (some #'first-baseline (output-record-children r))))
(defstruct (measured (:constructor new-measured (cell w h up wide high))) cell w h up wide high)	;UP: from its top to its baseline, if it's to be on the row's. WIDE, HIGH: what it takes up
(defun measure-cell (c s)
  (multiple-value-bind (a b x y) (bounding-rectangle* c)
    (let* ((w (up-to-pixel (- x a) s)) (h (up-to-pixel (- y b) s)) (base (if (eq (cell-align-y c) :baseline) (first-baseline c) nil)))
      (new-measured c w h (if (eq (cell-align-y c) :baseline) (if base (up-to-pixel (- base b) s) h) nil) (if (cell-min-width c) (max w (space-of (cell-min-width c) s :x)) w) (if (cell-min-height c) (max h (space-of (cell-min-height c) s :y)) h)))))
(defun lay-out (rows x-gap y-gap equal s &key (left 0) fill)	;ROWS: lists of MEASURED, or NIL for no cell. FILL: so wide, by larger gaps. The columns' widths, the rows' tops, heights and baselines, and the width of it all
  (let* ((n (reduce #'max rows :key #'length :initial-value 0)) (widths (make-array n :initial-element 0)) (lefts (make-array n :initial-element 0)) (tops nil) (heights nil) (ups nil) (y 0))
    (dolist (row rows) (let ((i 0)) (dolist (m row) (if m (setf (aref widths i) (max (aref widths i) (measured-wide m)))) (setq i (1+ i)))))
    (if equal (fill widths (reduce #'max widths :initial-value 0)))
    (if (and fill (> n 1)) (let ((room (- fill left (reduce #'+ widths)))) (setq x-gap (max x-gap (/ (floor (* room (port-scale (port (sheet-medium s)))) (1- n)) (port-scale (port (sheet-medium s))))))))
    (let ((x left)) (dotimes (i n) (setf (aref lefts i) x) (setq x (+ x (aref widths i) x-gap))))
    (dolist (row rows)
      (let ((up 0) (down 0) (high 0) (i 0))
	(dolist (m row) (when m (setq high (max high (measured-high m))) (if (measured-up m) (setq up (max up (measured-up m)) down (max down (- (measured-h m) (measured-up m)))))))
	(setq high (max high (+ up down)))
	(dolist (m row)
	  (when m
	    (let ((c (measured-cell m)) (dx (- (aref widths i) (measured-w m))) (dy (- high (measured-h m))))
	      (set-output-record-position c (+ (aref lefts i) (ecase (cell-align-x c) ((:left) 0) ((:right) dx) ((:center) (up-to-pixel (/ dx 2) s)))) (+ y (ecase (cell-align-y c) ((:top) 0) ((:bottom) dy) ((:center) (up-to-pixel (/ dy 2) s)) ((:baseline) (- up (measured-up m))))))))
	  (setq i (1+ i)))
	(push y tops) (push high heights) (push (if (> up 0) up high) ups) (setq y (+ y high y-gap))))
    (values widths (nreverse tops) (nreverse heights) (nreverse ups) (if (= n 0) 0 (+ (aref lefts (1- n)) (aref widths (1- n)))) lefts)))

;;; ---- what's in a table
(defun map-over-inner (function record inner outer)	;those of class INNER in it, whatever else is round them; none of class OUTER may be on the way
  (dolist (k (output-record-children record)) (cond ((typep k inner) (funcall function k)) ((typep k outer) (error "~S can't be directly in ~S" k record)) (t (map-over-inner function k inner outer)))))
(defgeneric map-over-table-elements (function table-record type)
  (:method (function (r table-output-record) type) (map-over-inner function r (ecase type ((:row) 'row-output-record) ((:column) 'column-output-record) ((:row-or-column) '(or row-output-record column-output-record))) 'cell-output-record)))
(defgeneric map-over-row-cells (function row-record) (:method (function (r row-output-record)) (map-over-inner function r 'cell-output-record '(or row-output-record column-output-record))) (:method (function (r column-output-record)) (map-over-inner function r 'cell-output-record '(or row-output-record column-output-record))))
(defgeneric map-over-column-cells (function column-record) (:method (function r) (map-over-row-cells function r)))
(defgeneric map-over-item-list-cells (function item-list-record) (:method (function (r item-list-output-record)) (map-over-inner function r 'cell-output-record '(or row-output-record column-output-record))))
(defmacro those-of ((map &rest arguments)) (let ((l (gensym)) (x (gensym))) `(let ((,l nil)) (,map #'(lambda (,x) (push ,x ,l)) ,@arguments) (nreverse ,l))))
(defun inside-of (s class allowed)		;the record begun now goes in one of ALLOWED, or it's a mistake
  (do ((r (stream-current-output-record s) (output-record-parent r))) ((null r) (error "A ~(~A~) isn't in ~{~A~^ or ~}" class allowed)) (if (some #'(lambda (a) (typep r a)) allowed) (return t)) (if (typep r '(or table-output-record row-output-record column-output-record cell-output-record item-list-output-record)) (error "A ~(~A~) can't be directly in ~S" class r))))

(defgeneric adjust-table-cells (table-record stream)
  (:method ((r standard-table-output-record) s)
    (with-slots (x-spacing y-spacing equalize layout last) r
      (let* ((elements (those-of (map-over-table-elements r :row-or-column))) (columns (and elements (column-output-record-p (car elements)))) (lines (mapcar #'(lambda (e) (mapcar #'(lambda (c) (measure-cell c s)) (those-of (map-over-row-cells e)))) elements)))
	(if (notevery #'(lambda (e) (eq (column-output-record-p e) columns)) elements) (error "A table has rows or columns, not both"))
	(if columns (let ((n (reduce #'max lines :key #'length))) (setq lines (let ((l nil)) (dotimes (i n (nreverse l)) (push (mapcar #'(lambda (line) (nth i line)) lines) l))))))
	(multiple-value-bind (widths tops heights ups width lefts) (lay-out lines (space-of (or x-spacing #\Space) s :x) (space-of (or y-spacing (stream-vertical-spacing s)) s :y) equalize s)
	  (setf layout (list (if columns nil elements) tops heights ups width))
	  (if lines (let* ((n (length (car (last lines)))) (h (car (last heights))) (up (car (last ups)))) (setf last (list (if (= n 0) 0 (+ (aref lefts (1- n)) (aref widths (1- n)))) (car (last tops)) up (- h up)))))))) nil))
(defgeneric adjust-multiple-columns (table-record stream)
  (:method ((r standard-table-output-record) s)
    (with-slots (x-spacing y-spacing multiple multiple-spacing layout last) r
      (destructuring-bind (rows tops heights ups width) layout
	(let* ((n (length rows)) (gap (space-of (or multiple-spacing x-spacing #\Space) s :x)) (y-gap (space-of (or y-spacing (stream-vertical-spacing s)) s :y)) (columns (if (integerp multiple) multiple (if multiple (floor (+ (- (stream-text-margin s) (slot-value s 'origin)) gap) (max 1 (+ width gap))) 1))) (columns (max 1 (min n columns))) (lines (if (= n 0) 0 (ceiling n columns))))
	  (when (> lines 0)
	    (if (< lines n)
		(let ((y 0) (rows (coerce rows 'vector)) (tops (coerce tops 'vector)) (heights (coerce heights 'vector)) (ups (coerce ups 'vector)))
		  (dotimes (line lines)
		    (let ((up 0) (down 0)) (do ((i line (+ i lines))) ((>= i n)) (setq up (max up (aref ups i)) down (max down (- (aref heights i) (aref ups i)))))
		      (do ((i line (+ i lines)) (column 0 (1+ column))) ((>= i n)) (let ((dx (* column (+ width gap))) (dy (- (+ y (- up (aref ups i))) (aref tops i)))) (multiple-value-bind (a b) (output-record-position (aref rows i)) (set-output-record-position (aref rows i) (+ a dx) (+ b dy))) (if (= i (1- n)) (setf last (list (+ (car last) dx) 0 0 0))))) (setf last (list (car last) y up down))
		      (setq y (+ y up down y-gap)))))))))) nil))

;;; ---- lists of items
(defun columns-that-fit (sizes n x-gap width equal)	;the most columns of SIZES, one below the other, for which it's no wider than that
  (let* ((sizes (coerce sizes 'vector)) (narrow (reduce #'min sizes)) (wide (reduce #'max sizes)))
    (do ((columns (max 1 (min n (floor (+ width x-gap) (max 1/100 (+ narrow x-gap))))) (1- columns))) ((<= columns 1) 1)
      (let ((lines (ceiling n columns)) (sum 0))
	(if equal (setq sum (* (ceiling n lines) wide)) (do ((i 0 (+ i lines))) ((>= i n)) (setq sum (+ sum (reduce #'max sizes :start i :end (min n (+ i lines)))))))
	(if (<= (+ sum (* x-gap (1- (ceiling n lines)))) (+ width 1/100)) (return columns))))))
(defgeneric adjust-item-list-cells (item-list-record stream)
  (:method ((r standard-item-list-output-record) s)
    (with-slots (x-spacing y-spacing equalize last initial-spacing n-rows n-columns max-width max-height stream-width) r
      (let* ((l (mapcar #'(lambda (c) (measure-cell c s)) (those-of (map-over-item-list-cells r)))) (n (length l)))
	(when (> n 0)
	  (let* ((x-gap (space-of (or x-spacing #\Space) s :x)) (y-gap (space-of (or y-spacing (stream-vertical-spacing s)) s :y)) (width (- (or max-width stream-width (- (stream-text-margin s) (slot-value s 'origin))) (if initial-spacing (/ x-gap 2) 0)))
		 (columns (cond (n-columns n-columns) (n-rows (ceiling n n-rows))
				(t (let ((fit (columns-that-fit (mapcar #'measured-wide l) n x-gap width equalize))) (if max-height (min fit (ceiling n (max 1 (floor (+ max-height y-gap) (+ (reduce #'max l :key #'measured-high) y-gap))))) fit)))))
		 (columns (max 1 (min n columns))) (lines (if (and n-rows (null n-columns)) (min n n-rows) (ceiling n columns))) (v (coerce l 'vector)) (rows (let ((l nil)) (dotimes (i lines (nreverse l)) (push (do ((j i (+ j lines)) (row nil (cons (aref v j) row))) ((>= j n) (nreverse row))) l))))
		 (spread (and (null n-columns) (null n-rows) (null x-spacing) (null max-width) (null max-height) (> lines 1))))
	    (multiple-value-bind (widths tops heights ups all lefts) (lay-out rows x-gap y-gap equalize s :left (if initial-spacing (up-to-pixel (/ x-gap 2) s) 0) :fill (if spread width nil))
	      (declare (ignore all))
	      (let ((c (1- (length widths))) (line (1- lines))) (setf last (list (+ (aref lefts c) (aref widths c)) (nth line tops) (nth line ups) (- (nth line heights) (nth line ups)))))))))) nil))

;;; ---- asking for them
(defun follow (s x y up down)			;the cursor there, on a line that has something so high on it already
  (let ((same (= y (slot-value s 'y))))
    (with-end-of-line-action (s :allow)		;something wide doesn't move the window sideways
      (set-stream-cursor-position s x y) (with-slots (ascent descent) s (setf ascent (max up (or (if same ascent nil) 0)) descent (max down (if same descent 0)))) (keep-in-view s))))
(defun place-record (s r x y)			;what was recorded from 0, 0: there, in the window's record, and drawn
  (with-sheets-held (multiple-value-bind (a b) (output-record-position r) (set-output-record-position r (+ a x) (+ b y))) (stream-add-output-record s r) (if (stream-drawing-p s) (replay-output-record r s)) r))
(defun invoke-laid-out (s continuation type move-cursor adjust init-args)
  (let ((s (window-of s)))
    (stream-close-text-output-record s)
    (multiple-value-bind (x y) (stream-cursor-position s)
      (let* ((x (up-to-pixel x s)) (r (apply #'invoke-with-output-to-output-record s #'(lambda (s r) (funcall continuation s) (let ((old (slot-value s 'origin))) (setf (slot-value s 'origin) x) (unwind-protect (funcall adjust r s) (setf (slot-value s 'origin) old)))) type init-args)))
	(place-record s r x y) (if move-cursor (destructuring-bind (a b up down) (slot-value r 'last) (follow s (+ x a) (+ y b) up down))) r))))
(defun invoke-formatting-table (s continuation &rest options &key (move-cursor t) (record-type 'standard-table-output-record) &allow-other-keys)
  (invoke-laid-out s continuation record-type move-cursor #'(lambda (r s) (adjust-table-cells r s) (adjust-multiple-columns r s)) (without-options options :move-cursor :record-type)))
(defun invoke-formatting-item-list (s continuation &rest options &key (move-cursor t) (record-type 'standard-item-list-output-record) &allow-other-keys)
  (invoke-laid-out s continuation record-type move-cursor #'adjust-item-list-cells (without-options options :move-cursor :record-type)))
(defun without-options (l &rest names) (let ((out nil)) (do ((p l (cddr p))) ((null p) (nreverse out)) (if (member (car p) names) nil (progn (push (car p) out) (push (cadr p) out))))))
(defun invoke-formatting-line (s continuation record-type name) (let ((s (window-of s))) (inside-of s name '(table-output-record)) (invoke-with-new-output-record s #'(lambda (s r) (declare (ignore r)) (funcall continuation s)) record-type)))
(defun invoke-formatting-cell (s continuation &rest options &key (record-type 'standard-cell-output-record) &allow-other-keys)
  (let ((s (window-of s))) (inside-of s "cell" '(row-output-record column-output-record item-list-output-record))
    (let ((r (apply #'invoke-with-output-to-output-record s #'(lambda (s r) (declare (ignore r)) (funcall continuation s)) record-type (without-options options :record-type)))) (stream-add-output-record s r) r)))
(eval-when (:compile-toplevel :load-toplevel :execute)
  (defun continuation-form (body) (let ((x (gensym))) `#'(lambda (,x) (declare (ignore ,x)) ,@body))))
(defmacro formatting-table ((&optional (stream t) &rest options &key x-spacing y-spacing multiple-columns multiple-columns-x-spacing equalize-column-widths move-cursor record-type) &body body)
  (declare (ignore x-spacing y-spacing multiple-columns multiple-columns-x-spacing equalize-column-widths move-cursor record-type)) `(invoke-formatting-table ,(stream-name stream) ,(continuation-form body) ,@options))
(defmacro formatting-row ((&optional (stream t) &key (record-type ''standard-row-output-record)) &body body) `(invoke-formatting-line ,(stream-name stream) ,(continuation-form body) ,record-type "row"))
(defmacro formatting-column ((&optional (stream t) &key (record-type ''standard-column-output-record)) &body body) `(invoke-formatting-line ,(stream-name stream) ,(continuation-form body) ,record-type "column"))
(defmacro formatting-cell ((&optional (stream t) &rest options &key align-x align-y min-width min-height record-type) &body body) (declare (ignore align-x align-y min-width min-height record-type)) `(invoke-formatting-cell ,(stream-name stream) ,(continuation-form body) ,@options))
(defmacro formatting-item-list ((&optional (stream t) &rest options &key x-spacing y-spacing equalize-column-widths n-columns n-rows stream-width stream-height max-width max-height initial-spacing move-cursor record-type) &body body)
  (declare (ignore x-spacing y-spacing equalize-column-widths n-columns n-rows stream-width stream-height max-width max-height initial-spacing move-cursor record-type)) `(invoke-formatting-item-list ,(stream-name stream) ,(continuation-form body) ,@options))
(defun format-items (items &rest options &key (stream *standard-output*) printer presentation-type (cell-align-x :left) (cell-align-y :baseline) &allow-other-keys)
  (apply #'invoke-formatting-item-list stream
	 #'(lambda (s) (map nil #'(lambda (item) (formatting-cell (s :align-x cell-align-x :align-y cell-align-y) (cond ((null presentation-type) (funcall (or printer #'prin1) item s)) (printer (with-output-as-presentation (s item presentation-type) (funcall printer item s))) (t (present item presentation-type :stream s))))) items))
	 (without-options options :stream :printer :presentation-type :cell-align-x :cell-align-y)))
