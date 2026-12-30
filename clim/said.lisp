;;; -*- Mode: Lisp; Package: CLIM -*-
;;; What the system itself says in a window stays as how it's said, not only as the letters it came to: when another language is chosen, or more of it is known, it's written again where it stands, and what's below it, or beside it on its line, makes room. What's been typed is written again too, as its lines break elsewhere then. Ours; the records are chapter 16 of the CLIM 2 specification.
;;; (SAYING (stream) ...) for whatever the system writes; (TELL-USER "text" ...) for a message, which is looked up and written with FORMAT
(in-package "CLIM")

(defmacro saying ((stream) &body body) `(invoke-saying ,stream #'(lambda () ,@body)))	;BODY may be done again, much later: it shouldn't look at what won't be there then
(defun plainly-written-p (w) (and (typep w 'window-stream) (stream-recording-p w) (stream-drawing-p w) (eq (stream-current-output-record w) (stream-output-history w))))	;not within a table, a presentation, or something that's drawn anew anyway
(defun invoke-saying (stream f)
  (let ((w (ignore-errors (window-of stream))))
    (if (and w (plainly-written-p w))
	(multiple-value-bind (x y) (stream-cursor-position w)
	  (let ((r (invoke-with-new-output-record w #'(lambda (s r) (declare (ignore s r)) (funcall f)) 'said-record :again f)))
	    (multiple-value-bind (a b) (stream-cursor-position w) (with-slots (from-x from-y to-x to-y) r (setf from-x x from-y y to-x a to-y b)))))
	(funcall f))
    nil))
(defun tell-user (text &rest arguments) (saying (*standard-output*) (format *standard-output* "~?" (kernel:tr text :format) arguments)))

(defun said-anew (w r x)			;what R says, now, in a record of its own whose first line is at 0; and where the cursor is after it. NIL if it can't be said any more
  (if (null (slot-value r 'again)) (return-from said-anew nil))
  (handler-case
      (let* ((a 0) (b 0) (new (invoke-with-output-to-output-record w #'(lambda (s n) (declare (ignore n)) (set-stream-cursor-position s x 0) (funcall (slot-value r 'again)) (multiple-value-setq (a b) (stream-cursor-position s))) 'standard-sequence-output-record))) (values new a b))
    (error () nil)))
(defun grow-text (w)				;letters are of another size: what's written there goes apart, or together, as much. Its lines stay as they are
  (let ((by (/ *letter-size* (slot-value w 'letters))))
    (when (and (/= by 1) (plainly-written-p w))
      (with-sheets-held
	(let ((e (if (and *editing* (eq (encapsulated *editing*) w)) *editing* nil)))
	  (if e (erase-input-buffer e)) (stream-close-text-output-record w)
	  (labels ((grow (r)
		     (typecase r
		       (text-record
			(with-slots (x1 y1 x2 y2 baseline descent start-x start-y end-x end-y runs) r
			  (telling-parent (r)
			    (dolist (n runs) (setf (run-x n) (* by (run-x n)) (run-width n) (* by (run-width n))))
			    (setf baseline (* by baseline) descent (* by descent)) (if start-x (setf start-x (* by start-x) start-y (* by start-y))) (if end-x (setf end-x (* by end-x) end-y (* by end-y))) (if x2 (setf x1 (* by x1) y1 (* by y1) x2 (* by x2) y2 (* by y2))))))
		       (t (let ((l (output-record-children r)))
			    (if l (map nil #'grow (copy-seq l)) (multiple-value-bind (a b) (output-record-position r) (set-output-record-position r (* by a) (* by b))))
			    (if (typep r 'said-record) (with-slots (from-x from-y to-x to-y) r (setf from-x (* by from-x) from-y (* by from-y) to-x (* by to-x) to-y (* by to-y)))))))))
	    (map nil #'grow (copy-seq (output-record-children (stream-output-history w)))))
	  (setf (slot-value w 'letters) *letter-size*)
	  (multiple-value-bind (x y) (stream-cursor-position w) (set-stream-cursor-position w (up-to-pixel (* by x) w) (up-to-pixel (* by y) w)))
	  (if e (progn (here-now e) (show-input e))) (window-refresh w) (stream-finish-output w))))))
(defun say-again (w)				;all that's been said in W. In the process that writes there
  (grow-text w)
  (when (and (plainly-written-p w) (some #'(lambda (k) (typep k 'said-record)) (output-record-children (stream-output-history w))))
    (with-sheets-held
      (let ((e (if (and *editing* (eq (encapsulated *editing*) w)) *editing* nil)) (down 0) (line nil) (*standard-output* (kernel:behind w)))	;DOWN: how much lower everything is from here on. LINE: (y x by), where something that was said ended within a line, and how much further right what follows on it is
	(if e (erase-input-buffer e)) (stream-close-text-output-record w)
	(multiple-value-bind (cx cy) (stream-cursor-position w)
	  (let ((high (stream-line-height w)))
	    (flet ((aside (x y) (if (and line (<= (- (first line) 1) y) (< y (+ (first line) high -1)) (>= x (- (second line) 1))) (third line) 0))
		   (place (k) (if (typep k 'said-record) (cons (slot-value k 'from-y) (slot-value k 'from-x)) (multiple-value-bind (a b) (bounding-rectangle* k) (cons b a)))))
	      (dolist (p (stable-sort (mapcar #'(lambda (k) (cons (place k) k)) (output-record-children (stream-output-history w))) #'(lambda (p q) (let ((a (round (car p))) (b (round (car q)))) (or (< a b) (and (= a b) (< (cdr p) (cdr q)))))) :key #'car))
		(let* ((k (cdr p)) (y (car (car p))) (x (cdr (car p))) (right (aside x y)))
		  (multiple-value-bind (new a b) (if (typep k 'said-record) (said-anew w k (+ x right)) nil)
		    (if (null new) (if (and (eql right 0) (eql down 0)) nil (multiple-value-bind (a b) (output-record-position k) (set-output-record-position k (+ a right) (+ b down))))
			(let ((top (+ y down)) (children (output-record-children new)))
			  (clear-output-record new) (clear-output-record k)
			  (dolist (c children) (multiple-value-bind (a b) (output-record-position c) (set-output-record-position c a (+ b top))) (add-output-record c k))
			  (with-slots (from-x from-y to-x to-y) k
			    (setq line (if (> to-x 0) (list to-y to-x (- a to-x)) nil) down (- (+ top b) to-y)) (setf from-x (+ x right) from-y top to-x a to-y (+ top b))))))))
	      (set-stream-cursor-position w (+ cx (aside cx cy)) (+ cy down)))))
	(if e (progn (here-now e) (show-input e)))
	(window-refresh w) (stream-finish-output w))))
  nil)
