;;; -*- Mode: Lisp; Package: CLIM -*-
;;; The input editor: sections 24.1 to 24.3 of the CLIM 2 specification, from which this was written.
;;; What's typed goes into a buffer, and what's reading it is run again from the start when something before its end changes. In the buffer are characters, prompts (noise strings) and things pointed at that couldn't be typed (accept results). What's to be seen of it is worked out only when there's nothing left to do but wait for the next key: so running the reader again draws nothing twice.
;;; Text to be read from a string is in the same buffer, with no window behind it
(in-package "CLIM")

(define-protocol-class input-editing-stream () input-editing-stream-p)
(defclass standard-input-editing-stream (input-editing-stream standard-output-stream)
  ((window :initarg :window :initform nil :reader encapsulated) (buffer :initform (make-array 40 :adjustable t :fill-pointer 0) :reader stream-input-buffer) (insertion :initform 0 :reader stream-insertion-pointer) (scan :initform 0 :reader stream-scan-pointer) (rescanning :initform nil :reader stream-rescanning-p) (queued :initform nil) (passes :initform 0) (ending :initform nil)	;ENDING: the activation gestures when it was last read from
   (activation :initform nil) (activated :initform nil) (changed :initform nil) (number :initform nil) (last :initform nil) (this :initform nil) (yanked :initform nil)	;ACTIVATION: the gesture that ends it all, to be read when all before it is. ACTIVATED: it was the last read
   (start-x :initform 0) (start-y :initform 0) (end-x :initform 0) (end-y :initform 0) (record :initform nil) (note-record :initform nil) (note :initform nil) (shown :initform nil) (prompt :initform nil)))	;SHOWN: the text on the window now. NOTE: what's said below it. PROMPT: shows the prompt again
(defstruct noise text) (defstruct accept-result object type)
(defmacro delegate (class reader &rest l)	;what's asked of a CLASS is asked of what READER gives
  `(progn ,@(mapcar #'(lambda (d) (let ((rest (position '&rest (cdr d)))) `(defmethod ,(car d) ((s ,class) ,@(cdr d)) ,(if rest `(apply #',(car d) (,reader s) ,@(subseq (cdr d) 0 rest) ,(cadr (member '&rest d))) `(,(car d) (,reader s) ,@(cdr d)))))) l)))
(delegate standard-input-editing-stream encapsulated
  (stream-write-char character) (stream-finish-output) (stream-cursor-position) (set-stream-cursor-position x y) (stream-increment-cursor-position dx dy) (stream-text-margin) (stream-vertical-spacing) (stream-text-cursor) (stream-baseline) (stream-start-line-p) (stream-close-text-output-record)
  (stream-line-column) (stream-character-width character &rest more &key &allow-other-keys) (stream-string-width string &rest more &key &allow-other-keys) (stream-line-height &rest more &key &allow-other-keys) (stream-recording-p) (stream-drawing-p) (stream-output-history) (stream-current-output-record) (stream-add-output-record record) (invoke-with-output-recording-options continuation record draw) (invoke-with-new-output-record continuation type &rest init-args &key &allow-other-keys) (invoke-with-output-to-output-record continuation type &rest init-args &key &allow-other-keys)
  (invoke-with-room-for-graphics continuation &rest options &key &allow-other-keys) (invoke-with-output-as-presentation continuation object type &rest options &key &allow-other-keys) (window-viewport) (window-clear) (stream-end-of-line-action) (stream-end-of-page-action) (sheet-medium) (medium-of) (port) (stream-pointer-position &rest more &key &allow-other-keys) (stream-set-input-focus) (stream-clear-input)
  (medium-draw-point* x y) (medium-draw-points* coords) (medium-draw-line* x1 y1 x2 y2) (medium-draw-lines* coords) (medium-draw-polygon* coords closed filled) (medium-draw-rectangle* x1 y1 x2 y2 filled) (medium-draw-rounded* x1 y1 x2 y2 radius filled fade) (medium-draw-ellipse* x y dx1 dy1 dx2 dy2 start end filled) (medium-draw-text* text x y start end align-x align-y toward-x toward-y transform-glyphs))
(defmethod stream-write-string ((e standard-input-editing-stream) string &optional (start 0) end) (stream-write-string (encapsulated e) string start end))
(defmethod stream-default-view ((e standard-input-editing-stream)) (if (encapsulated e) (stream-default-view (encapsulated e)) +textual-view+))

;;; ---- which gestures end what's typed
(defvar *activation-gestures* nil) (defvar *standard-activation-gestures* '(#\Newline)) (defvar *delimiter-gestures* nil) (defvar *completion-gestures* '(:complete)) (defvar *help-gestures* '(:help)) (defvar *possibilities-gestures* '(:possibilities))
(defvar *ended-by* nil)				;the gesture that ended the last thing typed
(defun as-gestures (x) (if (listp x) x (list x)))
(defmacro with-activation-gestures ((gestures &key override) &body body) `(let ((*activation-gestures* (append (as-gestures ,gestures) (if ,override nil *activation-gestures*)))) ,@body))
(defmacro with-delimiter-gestures ((gestures &key override) &body body) `(let ((*delimiter-gestures* (append (as-gestures ,gestures) (if ,override nil *delimiter-gestures*)))) ,@body))
(defun activation-gesture-p (gesture) (gesture-named-p gesture *activation-gestures*)) (defun delimiter-gesture-p (gesture) (gesture-named-p gesture *delimiter-gestures*))

;;; ---- the buffer
(defun buffer-end (e) (fill-pointer (stream-input-buffer e)))
(defgeneric (setf stream-insertion-pointer) (pointer stream) (:method (new (e standard-input-editing-stream)) (setf (slot-value e 'insertion) (max 0 (min new (buffer-end e))))))
(defgeneric (setf stream-scan-pointer) (pointer stream) (:method (new (e standard-input-editing-stream)) (setf (slot-value e 'scan) (max 0 (min new (buffer-end e))))))
(defun change-buffer (e start end new)		;NEW, a string or a list of gestures, is there now instead; the pointers after it stay with what they were at, and what's put in just where one is comes after it
  (let* ((b (stream-input-buffer e)) (old (fill-pointer b)) (n (length new)) (by (- n (- end start))) (tail (subseq b end old)))
    (setf (fill-pointer b) start) (map nil #'(lambda (g) (vector-push-extend g b)) new) (map nil #'(lambda (g) (vector-push-extend g b)) tail)
    (flet ((moved (p) (cond ((or (> p end) (and (= p end) (> end start))) (+ p by)) ((> p start) (+ start n)) (t p)))) (with-slots (insertion scan) e (setf insertion (moved insertion) scan (moved scan)))) b))
(defun insert-gestures (e new) (let ((at (stream-insertion-pointer e))) (change-buffer e at at new) (setf (stream-insertion-pointer e) (+ at (length new)) (slot-value e 'changed) t)))
(defun delete-gestures (e start end) (change-buffer e start end nil) (setf (stream-insertion-pointer e) start (slot-value e 'changed) t))
(defgeneric reset-scan-pointer (stream &optional scan-pointer)
  (:method ((e standard-input-editing-stream) &optional (at 0))
    (let ((b (stream-input-buffer e))) (if (find-if #'noise-p b) (do ((i (1- (fill-pointer b)) (1- i))) ((< i at)) (if (noise-p (aref b i)) (change-buffer e i (1+ i) nil)))))	;whatever prompts will do so again
    (with-slots (scan rescanning queued changed activation activated passes) e (setf passes (1+ passes) scan at rescanning t queued nil changed nil activated nil)) nil))
(defgeneric immediate-rescan (stream) (:method ((e standard-input-editing-stream)) (throw e nil)))
(defgeneric queue-rescan (stream) (:method ((e standard-input-editing-stream)) (setf (slot-value e 'queued) t)))
(defgeneric rescan-if-necessary (stream) (:method (s) (declare (ignore s)) nil) (:method ((e standard-input-editing-stream)) (if (slot-value e 'queued) (progn (setf (slot-value e 'queued) nil) (immediate-rescan e)))))
(defmethod stream-rescanning-p (s) (declare (ignore s)) nil)
(defun put-noise (e string)			;a prompt, where it's being read
  (let* ((at (stream-scan-pointer e)) (before (if (> at 0) (aref (stream-input-buffer e) (1- at)) nil)) (string (if (and (not (equal string "")) (or (accept-result-p before) (and (characterp before) (graphic-char-p before) (char/= before #\Space)))) (concatenate 'string " " string) string))) (if (equal string "") nil (progn (change-buffer e at at (list (make-noise :text string))) (setf (slot-value e 'scan) (1+ at)) (if (<= (stream-insertion-pointer e) at) (setf (slot-value e 'insertion) (if (= (1+ at) (buffer-end e)) (1+ at) (stream-insertion-pointer e)))))) nil))

;;; ---- reading from it
(define-condition simple-parse-error (parse-error) ((format-string :initarg :format-string) (format-arguments :initarg :format-arguments :initform nil)) (:report (lambda (c s) (apply #'format s (slot-value c 'format-string) (slot-value c 'format-arguments)))))
(defun simple-parse-error (format-string &rest format-arguments) (error 'simple-parse-error :format-string format-string :format-arguments format-arguments))
(define-condition input-not-of-required-type (parse-error) ((object :initarg :object) (type :initarg :type)) (:report (lambda (c s) (let ((o (slot-value c 'object))) (if (equal o "") (format s "It has to be ~A" (describe-presentation-type (slot-value c 'type) nil)) (format s "~A isn't ~A" (if (stringp o) o (handler-case (present-to-string o) (error () "That"))) (describe-presentation-type (slot-value c 'type) nil)))))))
(defun input-not-of-required-type (object type) (error 'input-not-of-required-type :object object :type type))
(defmethod stream-read-gesture ((e standard-input-editing-stream) &rest options &key timeout peek-p input-wait-test input-wait-handler pointer-button-press-handler)
  (declare (ignore timeout input-wait-test input-wait-handler pointer-button-press-handler))
  (with-slots (window buffer scan insertion rescanning activation activated changed ending) e
    (setf ending *activation-gestures*)
    (loop
      (rescan-if-necessary e)
      (cond ((< scan (fill-pointer buffer)) (let ((g (aref buffer scan))) (if (noise-p g) (setf scan (1+ scan)) (progn (setf activated nil) (if peek-p nil (setf scan (1+ scan))) (return g)))))
	    (activation (setf activated t) (return (if peek-p activation (prog1 activation (setf activation nil)))))
	    ((null window) (simple-parse-error "There's more to come"))
	    (t (setf rescanning nil) (show-input e)
	       (multiple-value-bind (g why) (apply #'stream-read-gesture window (without '(:peek-p) options))
		 (if (null g) (return (values nil why)))
		 (multiple-value-bind (real type) (stream-process-gesture e g t)
		   (declare (ignore type))
		   (cond (changed (immediate-rescan e)) ((null real))
			 ((activation-gesture-p real) (setq *ended-by* real) (setf insertion (fill-pointer buffer) activation real))
			 ((and (characterp real) (or (graphic-char-p real) (char= real #\Newline))) (let ((end (= insertion (fill-pointer buffer)))) (insert-gestures e (list real)) (setf changed nil) (if end nil (immediate-rescan e))))
			 (peek-p (stream-unread-gesture window real) (return real)) (t (return real))))))))))
(defmethod stream-unread-gesture ((e standard-input-editing-stream) g)
  (with-slots (scan buffer activation activated window) e (cond (activated (setf activation g)) ((and (> scan 0) (eql (aref buffer (1- scan)) g)) (setf scan (1- scan))) (window (stream-unread-gesture window g))) nil))
(defmethod stream-input-wait ((e standard-input-editing-stream) &rest options &key &allow-other-keys) (with-slots (scan buffer activation window) e (if (or (< scan (fill-pointer buffer)) activation (null window)) t (progn (show-input e) (apply #'stream-input-wait window options)))))
(defgeneric replace-input (stream new-input &key start end buffer-start rescan)
  (:method ((e standard-input-editing-stream) new &key (start 0) end buffer-start rescan)
    (let* ((at (or buffer-start (stream-scan-pointer e))) (scan (max at (stream-scan-pointer e))) (new (coerce (subseq new start end) 'list)) (old (coerce (subseq (stream-input-buffer e) at scan) 'list)))
      (if (or (equal new old) (null (encapsulated e))) nil (let ((last (= (stream-insertion-pointer e) (buffer-end e)))) (change-buffer e at scan new) (setf (slot-value e 'scan) (+ at (length new))) (if last (setf (slot-value e 'insertion) (buffer-end e)))))
      (if rescan (queue-rescan e)) at)))	;what's reading has asked for it, and knows: so it's only run again if it says so
(defgeneric presentation-replace-input (stream object type view &key buffer-start rescan query-identifier for-context-type)
  (:method ((e standard-input-editing-stream) object type view &key buffer-start rescan query-identifier (for-context-type type))
    (declare (ignore query-identifier))
    (let ((text (handler-case (present-to-string object type :view view :acceptably t :for-context-type for-context-type) (error () nil))))
      (if (and text (handler-case (equal (accept-from-string for-context-type text :view view) object) (error () nil))) (replace-input e text :buffer-start buffer-start :rescan rescan) (replace-input e (list (make-accept-result :object object :type type)) :buffer-start buffer-start :rescan rescan)))))	;is it what's read when that's typed?

;;; ---- what's to be seen
(defun gesture-text (g) (cond ((characterp g) (string g)) ((noise-p g) (noise-text g)) (t (handler-case (present-to-string (accept-result-object g) (accept-result-type g)) (error () "something")))))
(defun write-gestures (e start end) (write-gestures-on (encapsulated e) (stream-input-buffer e) start end))
(defun write-gestures-on (w b start end)
  (let ((l nil))
    (flet ((out () (if l (progn (stream-write-string w (coerce (nreverse l) 'string)) (setq l nil)))))
      (do ((i start (1+ i))) ((>= i end) (out)) (let ((g (aref b i))) (cond ((characterp g) (push g l)) ((noise-p g) (out) (with-text-face (w :italic) (stream-write-string w (noise-text g)))) (t (out) (if (partial-command-p (accept-result-object g)) nil (present (accept-result-object g) (accept-result-type g) :stream w)))))))))
(defun take-away (e slot) (let ((r (slot-value e slot)) (w (encapsulated e))) (when r (stream-close-text-output-record w) (setf (slot-value e slot) nil) (erase-output-record r w nil))))
(defgeneric erase-input-buffer (stream &optional start-position) (:method ((e standard-input-editing-stream) &optional (start 0)) (declare (ignore start)) (take-away e 'record) (take-away e 'note-record) (setf (slot-value e 'shown) nil) (set-stream-cursor-position (encapsulated e) (slot-value e 'start-x) (slot-value e 'start-y)) nil))
(defgeneric redraw-input-buffer (stream &optional start-position) (:method ((e standard-input-editing-stream) &optional (start 0)) (declare (ignore start)) (setf (slot-value e 'shown) nil) (show-input e) nil))
(defmacro into-record ((e slot) &body body)	;what's written goes into that one
  (let ((old (gensym)) (w (gensym))) `(let* ((,w (encapsulated ,e)) (,old (stream-current-output-record ,w)))
     (if (slot-value ,e ',slot) nil (progn (setf (slot-value ,e ',slot) (make-instance ',(if (eq slot 'record) 'said-record 'standard-sequence-output-record))) (stream-close-text-output-record ,w) (stream-add-output-record ,w (slot-value ,e ',slot))))
     (unwind-protect (progn (setf (stream-current-output-record ,w) (slot-value ,e ',slot)) ,@body (stream-close-text-output-record ,w)) (setf (stream-current-output-record ,w) ,old)))))
(defun leave-input (e)				;what's been typed is done with, or goes on below: it can be written again without E
  (with-slots (window record buffer start-x start-y end-x end-y) e
    (if record (let ((b (subseq buffer 0 (fill-pointer buffer))) (w window)) (with-slots (again from-x from-y to-x to-y) record (setf again #'(lambda () (write-gestures-on w b 0 (length b))) from-x start-x from-y start-y to-x end-x to-y end-y))))))
(defun show-input (e)
  (with-slots (buffer insertion shown note note-record end-x end-y) e
    (let* ((w (encapsulated e)) (all (coerce buffer 'list)) (n (length shown)))
      (if (and (equal all shown) (eql insertion (length all)) (null note) (null note-record)) nil
	  (with-sheets-held
	    (if (or note note-record (< (length all) n) (null shown) (/= insertion (length all)) (do ((a shown (cdr a)) (b all (cdr b))) ((null a) nil) (if (eql (car a) (car b)) nil (return t)))) (progn (erase-input-buffer e) (setq n 0)) nil)
	    (into-record (e record) (write-gestures e n insertion))
	    (multiple-value-bind (x y) (stream-cursor-position w)
	      (into-record (e record) (write-gestures e insertion (length all)))
	      (setf shown all) (multiple-value-setq (end-x end-y) (stream-cursor-position w))
	      (if note (let ((text note)) (setq note nil) (into-record (e note-record) (stream-fresh-line w) (with-text-face (w :italic) (stream-write-string w text))) (set-stream-cursor-position w end-x end-y)))
	      (if (= insertion (length all)) nil (set-cursor-position (stream-text-cursor w) x y))))))))
;;; ---- commands: what keys do besides being typed. N is how often, or how many
(defvar *editing-commands* nil)			;(key modifiers function), the first that fits
(defvar *kill-ring* nil)			;what's been taken out, the last first
(defmacro define-editing-command (name keys (e n) &body body) `(progn (defun ,name (,e ,n) (declare (ignorable ,n)) ,@body) (setq *editing-commands* (append (list ,@(mapcar #'(lambda (k) `(list ,(car k) (modifier-bits ',(cdr k)) #',name)) keys)) *editing-commands*))))
(defun char-near (e i) (let ((g (aref (stream-input-buffer e) i))) (if (characterp g) g (if (noise-p g) nil #\a))))	;something pointed at is like a letter; a prompt isn't there
(defun moved-by (e at n)			;so many gestures on, or back, prompts not counted
  (let ((end (buffer-end e)) (step (if (< n 0) -1 1))) (dotimes (i (abs n) at) (loop (let ((next (+ at step))) (if (or (< next 0) (> next end)) (return)) (let ((c (char-near e (min at next)))) (setq at next) (if c (return))))))))
(defun word-by (e at n)
  (flet ((in-word (i) (let ((c (char-near e i))) (or (null c) (alphanumericp c)))))
    (dotimes (i (abs n) at) (if (> n 0) (let ((end (buffer-end e))) (loop (if (and (< at end) (not (in-word at))) (incf at) (return))) (loop (if (and (< at end) (in-word at)) (incf at) (return)))) (progn (loop (if (and (> at 0) (not (in-word (1- at)))) (decf at) (return))) (loop (if (and (> at 0) (in-word (1- at))) (decf at) (return))))))))
(defun line-start (e at) (loop (if (or (= at 0) (eql (char-near e (1- at)) #\Newline)) (return at)) (decf at))) (defun line-end (e at) (loop (if (or (= at (buffer-end e)) (eql (char-near e at) #\Newline)) (return at)) (incf at)))
(defmacro at-point ((var e) form) `(let ((,var (stream-insertion-pointer ,e))) (setf (stream-insertion-pointer ,e) ,form)))
(defun kill (e start end) (if (= start end) nil (let ((taken (remove-if #'noise-p (coerce (subseq (stream-input-buffer e) start end) 'list))) (before (< start (stream-insertion-pointer e)))) (delete-gestures e start end) (if (eq (slot-value e 'last) :kill) (setf (car *kill-ring*) (if before (append taken (car *kill-ring*)) (append (car *kill-ring*) taken))) (push taken *kill-ring*)) (setf (slot-value e 'this) :kill))))
(define-editing-command forward-character ((#\f :control) (:right)) (e n) (at-point (p e) (moved-by e p n))) (define-editing-command backward-character ((#\b :control) (:left)) (e n) (at-point (p e) (moved-by e p (- n))))
(define-editing-command forward-a-word ((#\f :meta) (:right :meta)) (e n) (at-point (p e) (word-by e p n))) (define-editing-command backward-a-word ((#\b :meta) (:left :meta)) (e n) (at-point (p e) (word-by e p (- n))))
(define-editing-command to-line-start ((#\a :control) (:home) (:left :super)) (e n) (at-point (p e) (line-start e p))) (define-editing-command to-line-end ((#\e :control) (:end) (:right :super)) (e n) (at-point (p e) (line-end e p)))
(define-editing-command to-start ((#\< :meta) (:up :super)) (e n) (at-point (p e) 0)) (define-editing-command to-end ((#\> :meta) (:down :super)) (e n) (at-point (p e) (buffer-end e)))
(define-editing-command next-line-down ((#\n :control) (:down)) (e n) (let* ((p (stream-insertion-pointer e)) (column (- p (line-start e p))) (end (line-end e p))) (if (= end (buffer-end e)) (from-history e -1) (setf (stream-insertion-pointer e) (min (+ end 1 column) (line-end e (1+ end)))))))
(define-editing-command previous-line-up ((#\p :control) (:up)) (e n) (let* ((p (stream-insertion-pointer e)) (start (line-start e p))) (if (= start 0) (from-history e 1) (let ((above (line-start e (1- start)))) (setf (stream-insertion-pointer e) (min (+ above (- p start)) (1- start)))))))	;where there's no line above, what was typed before
(define-editing-command delete-character ((#\d :control) (:delete)) (e n) (let* ((p (stream-insertion-pointer e)) (q (moved-by e p n))) (if (= p q) nil (delete-gestures e p q)))) (define-editing-command rub-out ((:backspace) (:backspace :shift)) (e n) (let* ((p (stream-insertion-pointer e)) (q (moved-by e p (- n)))) (if (= p q) nil (delete-gestures e q p))))
(define-editing-command delete-a-word ((#\d :meta) (:delete :meta)) (e n) (let ((p (stream-insertion-pointer e))) (kill e p (word-by e p n)))) (define-editing-command rub-out-a-word ((:backspace :meta)) (e n) (let ((p (stream-insertion-pointer e))) (kill e (word-by e p (- n)) p)))
(define-editing-command kill-line ((#\k :control)) (e n) (let* ((p (stream-insertion-pointer e)) (q (line-end e p))) (kill e p (if (and (= p q) (< q (buffer-end e))) (1+ q) q)))) (define-editing-command clear-all ((#\u :control) (:backspace :super)) (e n) (kill e 0 (buffer-end e)))
(define-editing-command open-line ((#\o :control)) (e n) (let ((p (stream-insertion-pointer e))) (insert-gestures e (make-list n :initial-element #\Newline)) (setf (stream-insertion-pointer e) p)))
(define-editing-command another-line ((#\Newline :shift) (#\Newline :meta)) (e n) (insert-gestures e (make-list n :initial-element #\Newline)))	;where Return alone ends it
(define-editing-command paste ((#\v :super)) (e n) (let ((text (kernel:clipboard))) (if (and text (> (length text) 0)) (insert-gestures e (coerce text (quote list))))))	;for windows that take it whole: see PASTES-ITSELF-P
(define-editing-command swap-characters ((#\t :control)) (e n) (let* ((b (stream-input-buffer e)) (p (stream-insertion-pointer e)) (p (if (and (= p (fill-pointer b)) (> p 1)) (1- p) p))) (if (< 0 p (fill-pointer b)) (let ((two (list (aref b p) (aref b (1- p))))) (change-buffer e (1- p) (1+ p) two) (setf (stream-insertion-pointer e) (1+ p) (slot-value e 'changed) t)))))
(define-editing-command swap-words ((#\t :meta)) (e n)
  (let* ((b (stream-input-buffer e)) (end (word-by e (stream-insertion-pointer e) 1)) (start (word-by e end -1)) (start0 (word-by e start -1)) (end0 (word-by e start0 1))) (if (and (< start0 start) (<= end0 start)) (let ((new (concatenate 'list (subseq b start end) (subseq b end0 start) (subseq b start0 end0)))) (change-buffer e start0 end new) (setf (stream-insertion-pointer e) end (slot-value e 'changed) t)))))
(defun yank (e what kind) (let ((p (stream-insertion-pointer e))) (insert-gestures e what) (setf (slot-value e 'yanked) (list p (+ p (length what)) kind 0) (slot-value e 'this) :yank)))
(define-editing-command yank-killed ((#\y :control)) (e n) (if *kill-ring* (yank e (car *kill-ring*) :killed)))
(define-editing-command yank-next ((#\y :meta)) (e n)
  (if (eq (slot-value e 'last) :yank) (destructuring-bind (start end kind i) (slot-value e 'yanked) (let* ((all (if (eq kind :killed) *kill-ring* (history-gestures e))) (i (mod (+ i n) (max 1 (length all))))) (delete-gestures e start end) (yank e (nth i all) kind) (setf (fourth (slot-value e 'yanked)) i)))))
(defun history-now (e) (declare (ignore e)) (dolist (c (reverse *input-context*) nil) (let ((h (history-of (car c)))) (if h (return h)))))	;of what the outermost asks for
(defun history-gestures (e) (mapcar #'(lambda (x) (let ((text (handler-case (present-to-string (car x) (cadr x) :acceptably t) (error () nil)))) (if (and text (not (and (> (length text) 1) (string= "#<" text :end2 2)))) (coerce text 'list) (list (make-accept-result :object (car x) :type (cadr x)))))) (history-now e)))
(define-editing-command yank-history ((#\y :control :meta)) (e n) (let ((all (history-gestures e))) (if all (yank e (nth (min (1- n) (1- (length all))) all) :history))))
(defun from-history (e by)			;the whole of it, instead of what's here
  (let* ((all (history-gestures e)) (old (slot-value e 'yanked)) (i (+ (if (and old (eq (slot-value e 'last) :yank) (eq (third old) :history)) (fourth old) -1) by)))
    (if (and all (< -2 i (length all))) (progn (delete-gestures e 0 (buffer-end e)) (yank e (if (< i 0) nil (nth i all)) :history) (setf (fourth (slot-value e 'yanked)) i)))))
(defun scroll-page (e by) (let ((w (encapsulated e))) (multiple-value-bind (a b c d) (bounding-rectangle* (window-viewport w)) (declare (ignore c)) (let ((h (stream-line-height w)) (last (bounding-rectangle-max-y (stream-output-history w)))) (set-window-viewport-position w a (max 0 (min (max 0 (- last h)) (+ b (* by (- d b h))))))))))
(define-editing-command page-on ((#\v :control) (:page-down)) (e n) (scroll-page e n)) (define-editing-command page-back ((#\v :meta) (:page-up)) (e n) (scroll-page e (- n)))
(defun digit-of (g) (let ((m (event-modifier-state g)) (c (keyboard-event-character g))) (if (and c (member m (list +control-key+ +meta-key+ (logior +control-key+ +meta-key+)))) (or (digit-char-p c) (if (char= c #\-) :minus nil)) nil)))
(defgeneric stream-process-gesture (stream gesture type)
  (:method ((e standard-input-editing-stream) g type)
    (with-slots (number last this) e
      (let* ((digit (if (typep g 'key-press-event) (digit-of g) nil)) (command (if (or (typep g 'key-press-event) (and (characterp g) (not (graphic-char-p g)) (char/= g #\Newline))) (third (find-if #'(lambda (c) (key-fits-p (first c) (second c) g)) *editing-commands*)) nil)))
	(cond (digit (setf number (cond ((eq digit :minus) -1) ((null number) digit) ((eql number -1) (- digit)) ((< number 0) (- (* 10 number) digit)) (t (+ (* 10 number) digit)))) nil)
	      ((or (gesture-named-p g *completion-gestures*) (gesture-named-p g *help-gestures*) (gesture-named-p g *possibilities-gestures*) (null command)) (setf last nil number nil) (values g type))
	      (t (setf this nil) (funcall command e (or number 1)) (setf last this number nil) nil))))))

;;; ---- a place to type in
(defvar *prompt-again* nil)			;shows what stands before it, after something was written in between
(defun complain (e c)				;it couldn't be read: say why, and wait till it's changed
  (let ((said (handler-case (princ-to-string c) (error () "That can't be read"))) (*activation-gestures* (slot-value e 'ending)))
    (setf (slot-value e 'activation) nil (slot-value e 'activated) nil (slot-value e 'queued) nil (slot-value e 'scan) (buffer-end e) (slot-value e 'note) said) (beep (encapsulated e))
    (loop (let ((g (stream-read-gesture e))) (cond ((characterp g) (if (activation-gesture-p g) (setf (slot-value e 'note) said) (immediate-rescan e))) ((accept-result-p g) (immediate-rescan e)))))))
(defvar *editing* nil)				;the innermost of them
(defgeneric invoke-with-input-editing (stream continuation &key input-sensitizer initial-contents)
  (:method (s continuation &key &allow-other-keys) (funcall continuation s)) (:method ((s kernel::stream) continuation &rest options &key &allow-other-keys) (if (kernel::stream-owner s) (apply #'invoke-with-input-editing (kernel::stream-owner s) continuation options) (funcall continuation s)))
  (:method ((w window-stream) continuation &key input-sensitizer initial-contents)
    (let ((e (make-instance 'standard-input-editing-stream :window w)))
      (stream-close-text-output-record w) (setf (slot-value e 'prompt) *prompt-again*) (here-now e)
      (cond ((stringp initial-contents) (replace-input e initial-contents)) (initial-contents (presentation-replace-input e (first initial-contents) (second initial-contents) (stream-default-view w))))
      (unwind-protect
	   (loop (block again (catch e (reset-scan-pointer e) (return (handler-case (let ((*editing* e)) (funcall continuation e)) (parse-error (c) (complain e c)))))))
	(setf (slot-value e 'note) nil (stream-insertion-pointer e) (buffer-end e)) (show-input e) (leave-input e)
	(if input-sensitizer (progn (erase-input-buffer e) (funcall input-sensitizer w #'(lambda (&optional s) (declare (ignore s)) (write-gestures e 0 (buffer-end e))))))
	(stream-finish-output w)))))
(defun here-now (e) (with-slots (window start-x start-y) e (multiple-value-setq (start-x start-y) (stream-cursor-position window))))
(defmacro with-input-editing ((&optional (stream t) &rest options &key input-sensitizer initial-contents) &body body) (declare (ignore input-sensitizer initial-contents)) (let ((s (if (eq stream t) '*query-io* stream))) `(invoke-with-input-editing ,s #'(lambda (,s) ,@body) ,@options)))
(defgeneric invoke-with-input-editor-typeout (stream continuation)
  (:method (s continuation) (fresh-line s) (funcall continuation s) (fresh-line s) nil)
  (:method ((e standard-input-editing-stream) continuation)	;what's been typed stays where it is, and comes again below
    (let ((w (encapsulated e)))
      (if (null w) nil
	  (progn (show-input e) (leave-input e) (stream-fresh-line w) (funcall continuation e) (stream-fresh-line w) (if (slot-value e 'prompt) (funcall (slot-value e 'prompt) w)) (stream-close-text-output-record w) (setf (slot-value e 'record) nil (slot-value e 'shown) nil) (here-now e))) nil)))
(defmacro with-input-editor-typeout ((&optional (stream t)) &body body) (let ((s (if (eq stream t) '*query-io* stream))) `(invoke-with-input-editor-typeout ,s #'(lambda (,s) (declare (ignorable ,s)) ,@body))))
