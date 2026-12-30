;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Borders, lists in words, indented and filled text: chapters 19 and 20 of the CLIM 2 specification, from which this was written.
;;; What's in a border stands on the line as text does, on its first line's baseline. Indenting and filling are states of the window, not streams round it: so all that takes a window works inside them. While text's filled, the word being written waits till it's known whether it fits on the line
(in-package "CLIM")

;;; ---- borders
(eval-when (:compile-toplevel :load-toplevel :execute) (defvar *border-types* nil))
(defmacro define-border-type (shape arglist &body body)
  (let ((names (mapcar #'(lambda (a) (if (consp a) (car a) a)) (remove-if #'(lambda (a) (member a lambda-list-keywords)) arglist))))
    (dolist (n names) (if (member n '("STREAM" "RECORD" "LEFT" "TOP" "RIGHT" "BOTTOM") :test #'string-equal) nil (error "~S isn't something a border is told" n)))
    `(progn (setf (getf *border-types* ',shape) #'(lambda (&key ,@names &allow-other-keys) (declare (ignorable ,@names)) ,@body)) ',shape)))
(define-border-type :rectangle (&key stream left top right bottom) (draw-rectangle* stream (- left 3) (- top 2) (+ right 3) (+ bottom 2) :filled nil))
(define-border-type :drop-shadow (&key stream left top right bottom)
  (let ((a (- left 3)) (b (- top 2)) (c (+ right 3)) (d (+ bottom 2))) (draw-rectangle* stream a b c d :filled nil) (draw-rectangle* stream (+ c 1/2) (+ b 3) (+ c 3) (+ d 3)) (draw-rectangle* stream (+ a 3) (+ d 1/2) (+ c 3) (+ d 3))))
(define-border-type :oval (&key stream left top right bottom)	;round ends, outside the output
  (let* ((b (- top 2)) (d (+ bottom 2)) (r (/ (- d b) 2)) (y (+ b r)) (q (/ pi 2))) (draw-line* stream left b right b) (draw-line* stream left d right d) (draw-circle* stream left y r :filled nil :start-angle q :end-angle (* 3 q)) (draw-circle* stream right y r :filled nil :start-angle (- q) :end-angle q)))
(define-border-type :underline (&key stream record)
  (labels ((look (r) (if (typep r 'text-record) (multiple-value-bind (a b c) (bounding-rectangle* r) (declare (ignore b)) (let ((y (+ (first-baseline r) 3/2))) (if (> c a) (draw-line* stream a y c y)))) (mapc #'look (output-record-children r))))) (look record)))
(defun stand-on-line (s r baseline)		;the record's put at the cursor, that place in it on the line's baseline. How far it went to the right, and where its right edge is
  (multiple-value-bind (a b c d) (bounding-rectangle* r)
    (with-slots (x y ascent descent) s
      (let* ((up (up-to-pixel (- (or baseline d) b) s)) (down (up-to-pixel (- d (or baseline d)) s)) (left (+ (up-to-pixel x s) (up-to-pixel (- a) s))) (lower (if (and ascent (> up ascent)) (- up ascent) 0)))
	(setf ascent (max up (or ascent 0)) descent (max down descent))
	(when (> lower 0) (lower-line s lower) (if (stream-drawing-p s) (multiple-value-call #'redraw-part s (line-box s))))
	(place-record s r left (up-to-pixel (- (+ y ascent) (or baseline d)) s)) (push r (slot-value s 'line)) (values left (up-to-pixel (+ left c) s))))))
(defun invoke-surrounding-output-with-border (stream continuation &key (shape :rectangle) (move-cursor t))
  (let* ((s (window-of stream)) (border (or (getf *border-types* shape) (error "~S isn't a kind of border" shape))) (baseline nil))
    (stream-close-text-output-record s)
    (let* ((state (with-slots (x y ascent descent) s (list x y ascent descent)))
	   (r (invoke-with-output-to-output-record s #'(lambda (s r)
							 (let ((inner (invoke-with-new-output-record s #'(lambda (s r) (declare (ignore r)) (funcall continuation s)) 'standard-sequence-output-record)))
							   (stream-close-text-output-record s) (setq baseline (first-baseline inner))
							   (multiple-value-bind (a b c d) (bounding-rectangle* inner) (declare (ignorable r)) (with-drawing-state ((medium-of s) user +identity-transformation+ line-style +default-line-style+) (funcall border :stream s :record inner :left a :top b :right c :bottom d)))))
	       'standard-sequence-output-record)))
      (multiple-value-bind (left right) (stand-on-line s r baseline)
	(declare (ignore left)) (if move-cursor (progn (put-cursor s right (slot-value s 'y)) (setf (kernel::stream-column (kernel:behind s)) 1) (keep-in-view s)) (destructuring-bind (a b c d) state (declare (ignore c d)) (put-cursor s a b))))
      r)))
(defmacro surrounding-output-with-border ((&optional (stream t) &rest options &key shape move-cursor) &body body) (declare (ignore shape move-cursor)) `(invoke-surrounding-output-with-border ,(stream-name stream) ,(continuation-form body) ,@options))

;;; ---- a list in words
(defun format-textual-list (sequence printer &key (stream *standard-output*) (separator ", ") conjunction)
  (let* ((l (coerce sequence 'list)) (n (length l)) (i 0))
    (dolist (x l nil)
      (when (> i 0)
	(if (and (= n 2) conjunction) (write-char #\Space stream) (write-string separator stream))	;1 and 2, but 1, 2, and 3
	(when (and conjunction (= i (1- n))) (write-string conjunction stream) (write-char #\Space stream)))
      (funcall printer x stream) (setq i (1+ i)))))

;;; ---- further in
(defun lines-begin (s) (slot-value s 'indentation))
(defun invoke-indenting-output (stream indentation continuation move-cursor)
  (let* ((s (window-of stream)) (old (lines-begin s)) (new (+ old (space-of indentation s :x))))
    (stream-close-text-output-record s)
    (multiple-value-bind (from-x from-y) (stream-cursor-position s)
      (unwind-protect (progn (setf (slot-value s 'indentation) new) (if (= from-x old) (set-stream-cursor-position s new from-y)) (funcall continuation s))
	(stream-close-text-output-record s) (setf (slot-value s 'indentation) old)
	(multiple-value-bind (x y) (stream-cursor-position s) (cond ((null move-cursor) (set-stream-cursor-position s from-x from-y)) ((and (= x new) (null (slot-value s 'ascent))) (set-stream-cursor-position s old y))))))))
(defmacro indenting-output ((stream indentation &key (move-cursor t)) &body body) `(invoke-indenting-output ,(stream-name stream) ,indentation ,(continuation-form body) ,move-cursor))

;;; ---- filled
(defun invoke-filling-output (stream continuation &key (fill-width '(80 :character)) (break-characters '(#\Space)) after-line-break after-line-break-initially)
  (let* ((s (window-of stream)) (old (slot-value s 'filling)) (width (space-of fill-width s :x)))
    (stream-close-text-output-record s)
    (let ((new (new-filling (+ (lines-begin s) (if (consp fill-width) (min width (- (stream-text-margin s) (lines-begin s))) width)) break-characters after-line-break (and after-line-break after-line-break-initially t))))
      (setf (filling-empty new) (stream-start-line-p s)) (setf (slot-value s 'filling) new)
      (unwind-protect (multiple-value-prog1 (funcall continuation s) (put-word s)) (setf (slot-value s 'filling) old)))))
(defmacro filling-output ((stream &rest options &key fill-width break-characters after-line-break after-line-break-initially) &body body) (declare (ignore fill-width break-characters after-line-break after-line-break-initially)) `(invoke-filling-output ,(stream-name stream) ,(continuation-form body) ,@options))
(defmethod put-word ((s standard-extended-output-stream) &optional ended)	;what's waited goes on this line or the next. ENDED: a word ends there
  (let ((f (slot-value s 'filling)))
    (when f
      (let ((l (nreverse (filling-word f))) (w (filling-width f)))
	(setf (filling-word f) nil (filling-width f) 0)
	(when l
	  (if (and (not (filling-glued f)) (not (filling-empty f)) (> (+ (slot-value s 'x) w) (+ (filling-limit f) 1/100))) (progn (next-line s) (setf (filling-due f) (filling-after f))))
	  (put-prefix s f)
	  (dolist (p l) (destructuring-bind (string style ink clip) p (with-drawing-state ((medium-of s) ink ink text-style style clip clip) (write-piece s string 0 (length string)))))
	  (setf (filling-empty f) nil (filling-glued f) t))
	(if ended (setf (filling-glued f) nil)))) nil))
(defun put-prefix (s f) (when (filling-due f) (setf (filling-due f) nil) (write-piece s (filling-after f) 0 (length (filling-after f)))))
(defmethod write-words ((s standard-extended-output-stream) string start end)	;no newlines in it
  (let* ((f (slot-value s 'filling)) (m (medium-of s)) (from start))
    (flet ((more (i) (if (< from i) (let ((part (subseq string from i))) (push (list part (medium-merged-text-style m) (slot-value m 'ink) (slot-value m 'clip)) (filling-word f)) (setf (filling-width f) (+ (filling-width f) (stream-string-width s part)))))))
      (do ((i start (1+ i))) ((>= i end) (more i))
	(when (member (char string i) (filling-breaks f))
	  (let ((space (char= (char string i) #\Space)))
	    (more (if space i (1+ i))) (put-word s t) (setq from (1+ i))	;what isn't a space stays at the end of its word
	    (if space (if (and (filling-empty f) (filling-after f) (filling-due f)) nil (progn (write-piece s string i (1+ i)) (setf (filling-empty f) nil))))))))))
(defmethod line-ended ((s standard-extended-output-stream)) (let ((f (slot-value s 'filling))) (when f (put-word s t) (setf (filling-due f) (filling-after f) (filling-empty f) t))))	;by a newline that was written
