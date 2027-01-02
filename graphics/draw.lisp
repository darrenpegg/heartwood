;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; The 2D layer: boxes, lines, ellipses, triangles, polygons, text and pictures, drawn in the order they're asked for. Each is sixteen numbers of 32 bits (as shaders/shapes.glisp tells) in a batch, which a graphics target
;;; (hal/gpu/interface.txt) draws all at once; without one plain.lisp does. What's drawn stays. X goes right and Y down, in pixels, and parts of pixels are fine. A color is #xRRGGBB, or NIL: turn over what's there
(in-package "KERNEL")

(defstruct (surface (:constructor new-surface (width height kind texture pixels))) width height kind texture pixels (from 1000000) (to 0) (layer nil))	;to draw in, or to draw. KIND 0: a byte a pixel, 1: four. TEXTURE is the target's, PIXELS an array: a surface has either or both. FROM, TO: rows of PIXELS that TEXTURE hasn't yet. LAYER: see MAKE-LAYER
(defglobal *draw-lock* (make-lock "drawing"))
(defglobal *screen* nil)			;the window's surface, or NIL: there's no window
(defglobal *screen-width* 2304) (defglobal *screen-height* 1824)	;two pixels to a point, on the displays Macs have
(defglobal *plain* t)				;true: the processor draws
(defconstant most-batched 4096)
(defglobal *batch* nil) (defglobal *batched* 0)	;shapes waiting, and how many. All are for
(defglobal *batch-into* nil) (defglobal *batch-from* nil) (defglobal *batch-over* nil)	;this surface, with this one as their texture, and turn it over or not
(defglobal *batch-buffer* 0) (defglobal *pipelines* nil)
(defvar *clip* nil)				;(left top right bottom), in whole pixels, or NIL
(defmacro with-clip ((left top right bottom) &body body) `(let ((*clip* (clip-within *clip* ,left ,top ,right ,bottom))) ,@body))
(defun clip-within (old left top right bottom) (if old (list (max left (first old)) (max top (second old)) (min right (third old)) (min bottom (fourth old))) (list left top right bottom)))

;;; ---- numbers of 32 bits in arrays of them
(defun new-words (n) (make-array n :element-type '(unsigned-byte 32) :initial-element 0))
(defmacro word-of (v i) `(%read-32 ,v (%+ 11 (%lsl ,i 2)))) (defmacro set-word-of (new v i) `(%write-32 ,new ,v (%+ 11 (%lsl ,i 2))))
(defmacro signed-word-of (v i) `(%- (%logxor (word-of ,v ,i) 2147483648) 2147483648))
(defmacro byte-of (v i) `(%read-8 ,v (%+ 11 ,i))) (defmacro set-byte-of (new v i) `(%write-8 ,new ,v (%+ 11 ,i)))

;;; ---- surfaces
(defglobal *shaders* '#.(with-open-file (s (concatenate 'string (symbol-value (find-symbol "*HW*" "COMMON-LISP-USER")) "graphics/shaders/shapes.shader")) (read s)))
(defglobal *spirv-shaders* '#.(with-open-file (s (concatenate 'string (symbol-value (find-symbol "*HW*" "COMMON-LISP-USER")) "graphics/shaders/shapes.spirv")) (read s)))	;the same for a GPU that takes SPIR-V, in hexadecimal
(defun hex-words (text)			;eight digits to a word
  (let* ((n (floor (length text) 8)) (v (new-words n)))
    (dotimes (i n v) (let ((x 0)) (dotimes (k 8) (setq x (+ (* x 16) (digit-char-p (char text (+ (* i 8) k)) 16)))) (setf (aref v i) x)))))
(defun shader-code (text) (if (eq (%hal 37 0) 2) (hex-words text) (ascii-bytes text)))	;as the GPU wants it
(defun ascii-bytes (string) (let ((v (make-array (length string) :element-type '(unsigned-byte 8)))) (dotimes (i (length string) v) (setf (aref v i) (char-code (aref string i))))))
(defun make-pipeline (vertex fragment blending &optional (how 0))
  (let* ((v (shader-code vertex)) (f (shader-code fragment)) (unit (if (eq (%hal 37 0) 2) 4 1)) (n (* unit (length v))) (m (* unit (length f))) (d (new-words 16)))
    (labels ((put (i bytes) (set-word-of bytes d i)))
      (put 2 n) (put 6 m) (put 8 blending) (put 10 how)
      (%write-raw (data-address v) d 11) (%write-raw (data-address f) d 27)	;(nothing's called between here and the use of them, so they stay where they are)
      (%hal 42 (data-address d)))))
(defun open-screen (title)
  (when (eq (%hal 13 *screen-width* *screen-height* (data-address (c-string title))) 1)
    (setq *batch* (new-words (* 16 most-batched)) *plain* (or (eq (%hal 37 0) 0) (environment-variable "HEARTWOOD_PLAIN")))
    (if *plain* nil
	(let* ((l (if (eq (%hal 37 0) 2) *spirv-shaders* *shaders*)) (over (make-pipeline (second l) (third l) 1)) (turn (make-pipeline (second l) (third l) 2)) (layer (make-pipeline (second l) (third l) 3)) (within (make-pipeline (second l) (third l) 4)))
	  (setq *batch-buffer* (%hal 40 (* 64 most-batched)) *pipelines* (list over turn layer within))	;the last two are graphics/vector.lisp's: what's put together before it goes on the screen
	  (if (or (member 0 *pipelines*) (eq *batch-buffer* 0)) (setq *plain* t))))
    (setq *glyphs* (make-surface-of 1024 1024 0 t) *glyph-x* 0 *glyph-y* 0 *glyph-row* 0)
    (setq *screen* (make-surface-of *screen-width* *screen-height* 1 *plain*))
    (if (eq (surface-texture *screen*) 0) (progn (setq *screen* nil) nil) t)))
(defun make-surface-of (width height kind pixels)	;PIXELS: with an array of its own
  (if (and (typep width '(integer 1 16384)) (typep height '(integer 1 16384))) nil (error "A picture can't be ~S by ~S" width height))	;the machine layer takes numbers as they are: a fraction would be nonsense there
  (new-surface width height kind (%hal 38 width height kind) (if pixels (if (eq kind 0) (make-array (* width height) :element-type '(unsigned-byte 8) :initial-element 0) (new-words (* width height))) nil)))
(defun make-layer (width height)		;a surface to put a picture together on that's then laid over another by DRAW-LAYER: what's drawn on it covers as much of it as it should, where other surfaces' alpha is left alone. NIL without a GPU
  (if *plain* nil (let ((s (make-surface-of width height 1 nil))) (if (eq (surface-texture s) 0) nil (progn (setf (surface-layer s) t) s)))))
(defun solid-surface (width height color)	;all of COLOR, and nothing seen through it. One that's just made is clear, and what's drawn on it leaves it so: drawing changes colors, never alpha
  (let ((s (make-surface-of width height 1 *plain*))) (if *plain* nil (with-lock (*draw-lock*) (%hal 44 (surface-texture s) (logand color #xffffff)))) s))
(defun part-picture (s x y width height) (let ((p (make-surface-of width height 1 *plain*))) (draw-picture p s (- x) (- y) 1 t) p))	;what's there now, in one of its own
(defun picture-of (width height pixels)		;a surface to draw, from an array of alpha, red, green and blue in one number each
  (let ((s (new-surface width height 1 (if *plain* 0 (%hal 38 width height 1)) pixels))) (if *plain* nil (fill-texture (surface-texture s) 0 0 width height pixels)) s))
(defun fill-texture (texture x y width height v) (%hal 39 texture x y width height (data-address v)))

(defun free-surface (s) (with-lock (*draw-lock*) (if (or (eq s *batch-into*) (eq s *batch-from*)) (flush-shapes)) (let ((texture (surface-texture s))) (if (eq texture 0) nil (%hal 49 texture))) (setf (surface-texture s) 0)) nil)
(defun resize-screen (width height)		;the window has so many pixels now: a new surface for them, empty
  (with-lock (*draw-lock*) (let ((old *screen*)) (setq *screen-width* width *screen-height* height *screen* (make-surface-of width height 1 *plain*)) (if *plain* nil (%hal 44 (surface-texture *screen*) #xffffff)) (if (eq *batch-into* old) (flush-shapes)) (free-surface old) *screen*)))

;;; ---- what's done with the keyboard, the mouse and the window (hal/gpu/interface.txt says what the numbers are). One process at a time asks
(defstruct (event (:constructor new-event (kind what character x y modifiers time more &optional (window 0)))) kind what character x y modifiers time more window)
(defun next-event (wait)			;what's done in other windows goes to them
  (loop (let* ((kind (%hal 15 (if wait 1 0))) (e (if (eq kind 0) nil (new-event kind (%hal 47 1) (%hal 47 2) (/ (%hal 47 3) 256) (/ (%hal 47 4) 256) (%hal 47 5) (%hal 47 6) (%hal 47 7) (%hal 47 8)))) (w (if e (find (event-window e) *windows* :key #'window-number) nil)))
	  (cond ((and e (eql (event-window e) 0)) (return e)) (w (if (window-handler w) (funcall (window-handler w) w e))) ((and e wait)) (t (return nil))))))
;;; Other windows than the system's own: each shows a surface, and has a function of itself and an event for what's done in it, which is called by whoever asks for events and mustn't take long
(defstruct (window (:constructor new-window (number width height handler))) number width height handler)
(defvar *windows* nil)
(defun open-window (title width height &optional handler) (let ((n (%hal 66 width height (data-address (c-string title))))) (if (eql n 0) nil (let ((w (new-window n width height handler))) (push w *windows*) w))))
(defun show-in-window (w surface) (with-lock (*draw-lock*) (flush-shapes) (%hal 67 (window-number w) (surface-texture surface))) nil)
(defun hold-pointer (on) (%hal 100 (if on 1 0)) nil)	;it isn't seen, and events of kind 10 say how the mouse is moved
(defun next-frame (&optional (due 0) (most 60))	;for what moves: waits till what was last shown is on the screen, so whoever draws, shows and calls this goes along with the display. And no more than MOST times a second, whatever the display does. Gives when the next is due, for the next call
  (%hal 99 0 100)
  (let* ((step (floor internal-time-units-per-second most)) (slack (floor step 8)) (now (get-internal-real-time)) (left (- due now slack)))	;SLACK: what's nearly due is done now, or a display that turns as often would be waited for twice
    (if (> left 0) (process-sleep (/ left (float internal-time-units-per-second))))
    (let ((now (get-internal-real-time))) (if (> (- now due) step) (+ now step) (+ due step)))))
(defun look-of-pointer (n) (%hal 90 n))		;by hal/gpu/interface.txt's numbers
(defun close-window (w) (setq *windows* (remove w *windows*)) (%hal 68 (window-number w)) nil)
(defun put-pixels (surface pixels)		;all of its pixels: alpha, red, green and blue in words of 32 bits, a row after another
  (with-lock (*draw-lock*) (flush-shapes) (fill-texture (surface-texture surface) 0 0 (surface-width surface) (surface-height surface) pixels)) nil)
(defun put-some-pixels (surface x y width height pixels)	;those of a part of it, all of which is on it
  (if (eq (surface-texture surface) 0) nil (with-lock (*draw-lock*) (flush-shapes) (fill-texture (surface-texture surface) x y width height pixels))) nil)
(defun clipboard ()				;what's in the host's, or a hidden window's own
  (let ((most 65536))
    (loop (let* ((buffer (new-string most)) (n (%hal 55 (data-address buffer) most)))
	    (if (> n most) (setq most (* 2 n)) (let* ((i 0) (next (character-reader #'(lambda () (if (< i n) (prog1 (char-code (char buffer i)) (setq i (1+ i))) nil)))) (l nil)) (loop (let ((c (funcall next))) (if c (if (eql c #\Return) nil (push c l)) (return-from clipboard (coerce (nreverse l) 'simple-string)))))))))))
(defun (setf clipboard) (string) (%hal 54 (data-address (c-string string))) string)
;;; Pixels to a unit, as the system the window's in has it: 2 on a Mac, 1, 5/4, 3/2 ... elsewhere. A unit's always whole pixels, so that nothing lies between two; the second value is how much larger letters are for the rest
(defun screen-scale () (let ((n (%hal 37 1))) (if (eq n 0) (values 2 1) (let ((whole (floor (1+ n) 4))) (values whole (/ n 4 whole))))))
(defun make-event-happen (kind &key (what 0) (x 0) (y 0) (modifiers 0) (more 0)) (%hal 48 kind what x y modifiers more))	;for tests

;;; ---- shapes
(defun new-batch () (setq *batch* (new-words (* 16 most-batched))))	;when there's no window, one's made with the first shape
(defun flush-shapes ()				;draw those that wait
  (with-lock (*draw-lock*)
    (let ((n *batched*) (into *batch-into*) (from (or *batch-from* *glyphs*)) (batch *batch*))
      (when (> n 0)
	(setq *batched* 0)
	(if (and (surface-pixels into) *plain*) (dotimes (i n) (plain-shape into batch (* 16 i) from *batch-over*))
	    (let ((pipeline (case *batch-over* ((nil) (first *pipelines*)) (:layer (third *pipelines*)) (:within (fourth *pipelines*)) (t (second *pipelines*)))) (bytes (* 64 n)) (buffer *batch-buffer*)) (%hal 41 buffer (data-address batch) bytes) (%hal 43 pipeline (surface-texture into) buffer (surface-texture from) 0 n)))))
    nil))
(defun add-shape (into kind ax ay bx by cx cy color how from)	;places in 256ths
  (with-lock (*draw-lock*)
    (let ((over (if (null color) t (if (surface-layer into) :layer nil))) (clip *clip*) (w (surface-width into)) (h (surface-height into)))
      (if (and (< 0 *batched* most-batched) (eq into *batch-into*) (eq over *batch-over*) (or (null from) (null *batch-from*) (eq from *batch-from*))) nil (progn (flush-shapes) (setq *batch-into* into *batch-over* over *batch-from* nil)))
      (if from (setq *batch-from* from))
      (let ((v (or *batch* (new-batch))) (at (* 16 *batched*)))
	(macrolet ((put (&rest l) (let ((i -1)) (cons 'progn (mapcar #'(lambda (x) (incf i) `(set-word-of ,x v (%+ at ,i))) l)))))
	  (put ax ay bx by cx cy 0 0 (if clip (max 0 (first clip)) 0) (if clip (max 0 (second clip)) 0) (if clip (min w (third clip)) w) (if clip (min h (fourth clip)) h) kind (if color (logxor color #xff000000) #xffffffff) how 0)))
      (setq *batched* (1+ *batched*)) nil)))
(defun in-256ths (x) (if (fixnump x) (* x 256) (round (* x 256))))
(defun faint-color (color part) (logior (logand color #xffffff) (ash (- 255 (round (* part 255))) 24)))	;only PART of it covers what's behind: 1 is all
(defun draw-box (into left top right bottom color) (add-shape into 0 (in-256ths left) (in-256ths top) (in-256ths right) (in-256ths bottom) 0 0 color 0 nil))
(defun draw-line (into x0 y0 x1 y1 width color &optional round) (add-shape into 2 (in-256ths x0) (in-256ths y0) (in-256ths x1) (in-256ths y1) (in-256ths width) 0 color (if round 1 0) nil))
;; many lines at once: V has x y x y for each, whole numbers or not, and they're put where the matrix has them. As DRAW-LINE for each would, but the lock's taken once, and places are worked out here
(defun draw-lines (into v mxx mxy myx myy tx ty width color)
  (declare (simple-vector v))
  (let ((a (* 256.0 mxx)) (b (* 256.0 mxy)) (c (* 256.0 myx)) (d (* 256.0 myy)) (e (* 256.0 tx)) (f (* 256.0 ty)) (n (length v)) (i 0) (over (if (null color) t (if (surface-layer into) :layer nil))) (bits (if color (logxor color #xff000000) #xffffffff)) (wide (in-256ths width))
	(left (if *clip* (max 0 (first *clip*)) 0)) (top (if *clip* (max 0 (second *clip*)) 0)) (right (if *clip* (min (surface-width into) (third *clip*)) (surface-width into))) (bottom (if *clip* (min (surface-height into) (fourth *clip*)) (surface-height into))))
    (declare (single-float a b c d e f) (fixnum n i bits wide left top right bottom))
    (with-lock (*draw-lock*)
      (loop
	(if (> (+ i 4) n) (return nil))
	(if (and (< 0 *batched* most-batched) (eq into *batch-into*) (eq over *batch-over*)) nil (progn (flush-shapes) (setq *batch-into* into *batch-over* over *batch-from* nil)))
	(let* ((batch (or *batch* (new-batch))) (done *batched*) (at (* 16 done)))
	  (declare (fixnum done at))
	  (macrolet ((put (&rest l) (let ((i -1)) (cons 'progn (mapcar #'(lambda (x) (incf i) `(set-word-of ,x batch (%+ at ,i))) l))))
		     (place (p q r x y) `(%round-single (the single-float (+ (* ,p ,x) (* ,q ,y) ,r)))))
	    (loop
	      (if (or (>= done most-batched) (> (+ i 4) n)) (return nil))
	      (let ((x0 (float (svref v i) 1.0)) (y0 (float (svref v (+ i 1)) 1.0)) (x1 (float (svref v (+ i 2)) 1.0)) (y1 (float (svref v (+ i 3)) 1.0)))
		(declare (single-float x0 y0 x1 y1))
		(put (place a b e x0 y0) (place c d f x0 y0) (place a b e x1 y1) (place c d f x1 y1) wide 0 0 0 left top right bottom 2 bits 0 0))
	      (setq i (+ i 4) at (+ at 16) done (+ done 1))))
	  (setq *batched* done))))))
(defun draw-ellipse (into x y rx ry color &optional width)	;WIDTH: its line's, half of it outside of RX and RY, or NIL to fill it
  (add-shape into 3 (in-256ths (- x rx)) (in-256ths (- y ry)) (in-256ths (+ x rx)) (in-256ths (+ y ry)) (if width (in-256ths width) 0) 0 color 0 nil))
(defun draw-rounded (into left top right bottom round color &optional width (fade 0))	;a box with round corners. WIDTH: its line's, or NIL to fill it. FADE: over how much its edge goes from all to nothing, as a shadow's
  (add-shape into 6 (in-256ths left) (in-256ths top) (in-256ths right) (in-256ths bottom) (if width (in-256ths width) 0) (in-256ths round) color (in-256ths fade) nil))
(defun draw-triangle (into x0 y0 x1 y1 x2 y2 color &optional (inner 0)) (add-shape into 4 (in-256ths x0) (in-256ths y0) (in-256ths x1) (in-256ths y1) (in-256ths x2) (in-256ths y2) color inner nil))
(defun draw-polygon (into points color)		;POINTS: x y x y ... It mayn't cross itself. In triangles, cutting off a corner that has nothing in it, again and again
  (let* ((n (floor (length points) 2)) (v (coerce points 'simple-vector)) (left (loop for i below n collect i)) (area 0))
    (labels ((x (i) (aref v (* 2 i))) (y (i) (aref v (1+ (* 2 i)))) (turn (a b c) (- (* (- (x b) (x a)) (- (y c) (y a))) (* (- (y b) (y a)) (- (x c) (x a)))))
	     (next-p (i j) (or (= j (rem (1+ i) n)) (= i (rem (1+ j) n))))
	     (cut (a b c) (draw-triangle into (x a) (y a) (x b) (y b) (x c) (y c) color (+ (if (next-p a b) 0 1) (if (next-p b c) 0 2) (if (next-p c a) 0 4)))))
      (dotimes (i n) (let ((j (rem (1+ i) n))) (setq area (+ area (- (* (x i) (y j)) (* (x j) (y i)))))))
      (if (< area 0) (setq left (reverse left)))
      (loop
	(if (< (length left) 3) (return))
	(let ((found nil))
	  (do ((k 0 (1+ k)) (m (length left))) ((or found (= k m)))
	    (let ((a (nth k left)) (b (nth (rem (+ k 1) m) left)) (c (nth (rem (+ k 2) m) left)))
	      (when (and (> (turn a b c) 0) (notany #'(lambda (p) (and (not (eql p a)) (not (eql p b)) (not (eql p c)) (>= (turn a b p) 0) (>= (turn b c p) 0) (>= (turn c a p) 0))) left)) (cut a b c) (setq found b))))
	  (setq left (remove (or found (second left)) left)))))))	;(three in a row have no corner)
(defun draw-picture (into from x y &optional (part 1) solid)	;SOLID: as if its alpha were all 255, as that of what's copied from the screen isn't
  (add-shape into 5 (in-256ths x) (in-256ths y) (in-256ths (+ x (surface-width from))) (in-256ths (+ y (surface-height from))) 0 0 (faint-color 0 part) (if solid 1 0) from))
(defun copy-box (into x y width height to-x to-y)	;what of it is within INTO, and would be there too: a GPU may stop altogether at a copy that goes over the edge
  (let ((before (max 0 (- x) (- to-x))) (above (max 0 (- y) (- to-y))))
    (setq x (+ x before) to-x (+ to-x before) width (min (- width before) (- (surface-width into) (max x to-x))) y (+ y above) to-y (+ to-y above) height (min (- height above) (- (surface-height into) (max y to-y))))
    (if (and (> width 0) (> height 0))
	(with-lock (*draw-lock*)
	  (flush-shapes)
	  (if (and (surface-pixels into) *plain*) (plain-copy into x y width height to-x to-y) (let ((texture (surface-texture into))) (%hal 45 texture x y width height to-x to-y)))))
    nil))
;;; What's put over the picture only as it's shown, as windows' shadows and round corners: *SCREEN* itself never has it, so what's drawn there and moved about knows nothing of it
(defglobal *finish* nil)			;(left top right bottom round color part width fade clip) for each, as DRAW-ROUNDED has them, in the order they're drawn. PART: of 1, how much of it covers. A new list each time, never changed
(defglobal *finished* nil)			;two surfaces, in turn: the one that's being shown isn't drawn on
(defun finished-screen ()			;whoever calls it has the lock, and no shapes wait
  (let ((s *screen*) (l *finish*))
    (if (or (null l) *plain*) s
	(let ((into (second *finished*)))
	  (if (and into (eql (surface-width into) (surface-width s)) (eql (surface-height into) (surface-height s))) nil
	      (progn (mapc #'free-surface *finished*) (setq *finished* (list (make-surface-of (surface-width s) (surface-height s) 1 nil) (make-surface-of (surface-width s) (surface-height s) 1 nil)) into (second *finished*))))
	  (if (eq (surface-texture into) 0) s	;there's no room for it: without, then
	      (let ((*clip* nil))
		(draw-picture into s 0 0 1 t)
		(dolist (x l) (destructuring-bind (left top right bottom round color part width fade clip) x (setq *clip* clip) (draw-rounded into left top right bottom round (faint-color color part) width fade)))
		(flush-shapes) (setq *finished* (list into (first *finished*))) into))))))
(defun show-changes ()				;what's been drawn, in the window
  (when *screen*
    (with-lock (*draw-lock*)
      (flush-shapes)
      (let* ((s *screen*) (texture (surface-texture (finished-screen))) (from (surface-from s)) (to (surface-to s)) (w (surface-width s)))
	(when (and *plain* (< from to)) (let ((n (- to from)) (v (surface-pixels s)) (skip (* 4 w from))) (%hal 39 texture 0 from w n (%move (data-address v) skip))) (setf (surface-from s) 1000000) (setf (surface-to s) 0))
	(%hal 14 texture)))) nil)
(defun surface-contents (s)			;an array of what's in it
  (with-lock (*draw-lock*) (flush-shapes) (if (and *plain* (surface-pixels s)) (copy-seq (surface-pixels s)) (let ((v (new-words (* (surface-width s) (surface-height s)))) (texture (surface-texture s))) (%hal 46 texture (data-address v)) v))))
(defun mix-colors (a b part)			;PART of 256 of B, the rest of A
  (flet ((one (by) (%lsl (%logand (%lsr (%+ (%* (%logand (%lsr a by) 255) (%- 256 part)) (%* (%logand (%lsr b by) 255) part)) 8) 255) by))) (%logior (one 16) (%logior (one 8) (one 0)))))


;;; ---- fonts: of one width, their characters' rows as numbers
(defglobal *fonts* nil)				;(name width height ascent (code row ...) ...), as in assets/fonts
(defmacro include-font (path) `(setq *fonts* (cons ',(with-open-file (s (concatenate 'string (symbol-value (find-symbol "*HW*" "COMMON-LISP-USER")) path)) (read s)) *fonts*)))
(include-font "assets/fonts/10x20.font")
(include-font "assets/fonts/9x15.font")
(include-font "assets/fonts/9x15B.font")
(defstruct (font (:constructor new-font (width height glyphs))) width height glyphs (places (make-hash-table)) (age 0))	;GLYPHS: a table, by code, of vectors of rows. PLACES: where each is in *GLYPHS*, once it's been drawn
(defun twice-as-large (rows w)			;each pixel to four, a corner taking its neighbors' color where an edge goes through it: Andrea Mazzoleni's Scale2x, as he describes it
  (let* ((h (length rows)) (out (make-vector (* 2 h) 0)))
    (labels ((at (x y) (if (and (<= 0 x) (< x w) (<= 0 y) (< y h)) (logand (ash (aref rows y) (- x (1- w))) 1) 0)))
      (dotimes (y h out)
	(let ((one 0) (two 0))
	  (dotimes (x w)
	    (let* ((e (at x y)) (b (at x (1- y))) (d (at (1- x) y)) (f (at (1+ x) y)) (g (at x (1+ y))) (edge (and (/= b g) (/= d f))))
	      (setq one (+ (* 4 one) (* 2 (if (and edge (= d b)) d e)) (if (and edge (= b f)) f e)) two (+ (* 4 two) (* 2 (if (and edge (= d g)) d e)) (if (and edge (= g f)) f e)))))
	  (setf (aref out (* 2 y)) one) (setf (aref out (1+ (* 2 y))) two))))))
(defun make-font (name doublings &optional only)	;ONLY: a string of the characters wanted
  (let* ((f (or (find name *fonts* :key #'car :test #'string=) (error "There's no font ~A" name))) (w (second f)) (h (third f)) (table (make-hash-table)))
    (dolist (g (nthcdr 4 f))
      (when (or (null only) (find (code-char (car g)) only))
	(let ((rows (coerce (cdr g) 'simple-vector)) (width w)) (dotimes (i doublings) (setq rows (twice-as-large rows width) width (* 2 width))) (setf (gethash (car g) table) rows))))
    (new-font (ash w doublings) (ash h doublings) table)))
;;; those drawn are kept in one texture, in rows, each as high as the highest in it. When it's full it's begun anew: a font's places are good only while its AGE is *GLYPH-AGE*
(defglobal *glyph-age* 0)
(defglobal *glyphs* nil) (defglobal *glyph-x* 0) (defglobal *glyph-y* 0) (defglobal *glyph-row* 0)
(defun keep-glyph (v w h)				;W * H bytes, how much of each pixel is covered: where they are now, x + 65536 * y. *DRAW-LOCK* is held
  (let ((all *glyphs*))
    (if (> (+ *glyph-x* w) (surface-width all)) (setq *glyph-x* 0 *glyph-y* (+ *glyph-y* *glyph-row*) *glyph-row* 0))
    (when (> (+ *glyph-y* h) (surface-height all))
      (if (or (> w (surface-width all)) (> h (surface-height all))) (error "A character of ~D by ~D pixels is too large" w h))
      (flush-shapes) (setq *glyph-age* (1+ *glyph-age*) *glyph-x* 0 *glyph-y* 0 *glyph-row* 0))
    (let ((x *glyph-x*) (y *glyph-y*) (pixels (surface-pixels all)) (across (surface-width all)))
      (dotimes (j h) (dotimes (i w) (setf (aref pixels (+ x i (* (+ y j) across))) (aref v (+ i (* j w))))))
      (if *plain* nil (fill-texture (surface-texture all) x y w h v))
      (setq *glyph-x* (+ x w) *glyph-row* (max *glyph-row* h)) (+ x (* 65536 y)))))
(defun glyph-place (font code)			;*DRAW-LOCK* is held
  (if (eq (font-age font) *glyph-age*) nil (progn (clrhash (font-places font)) (setf (font-age font) *glyph-age*)))
  (or (gethash code (font-places font))
      (let ((rows (or (gethash code (font-glyphs font)) (gethash 63 (font-glyphs font)))) (w (font-width font)) (h (font-height font)))
	(when rows
	  (let ((v (make-array (* w h) :element-type '(unsigned-byte 8) :initial-element 0)))
	    (dotimes (j h) (dotimes (i w) (if (logbitp (- w i 1) (aref rows j)) (setf (aref v (+ i (* j w))) 255))))
	    (let ((place (keep-glyph v w h))) (if (eq (font-age font) *glyph-age*) nil (progn (clrhash (font-places font)) (setf (font-age font) *glyph-age*))) (setf (gethash code (font-places font)) place)))))))
(defun whole-dot (x) (if (integerp x) x (values (floor (+ x 0.5)))))	;where a letter goes. Not ROUND: that takes a half to an even number, so a window's letters would stand differently when it has moved by one
(defun draw-character (into code x y font color &optional back)	;X, Y: its left top corner. BACK: the color behind, or NIL to leave what's there
  (with-lock (*draw-lock*)
    (let ((w (font-width font)) (h (font-height font)))
      (if back (draw-box into x y (+ x w) (+ y h) back))
      (let ((place (glyph-place font code))) (if place (let ((x (* 256 (whole-dot x))) (y (* 256 (whole-dot y)))) (add-shape into 1 x y (+ x (* 256 w)) (+ y (* 256 h)) (logand place 65535) (ash place -16) color 0 *glyphs*)))) nil)))
(defun draw-text (into string x y font color &optional back) (dotimes (i (length string) x) (draw-character into (char-code (aref string i)) x y font color back) (setq x (+ x (font-width font)))))

(defun save-picture (name &optional (s *screen*))	;as a BMP file, by Microsoft's published description of it
  (let ((v (surface-contents (if (and s (eq s *screen*)) (with-lock (*draw-lock*) (flush-shapes) (finished-screen)) s))) (w (surface-width s)) (h (surface-height s)))	;the screen, as it's shown
    (with-open-file (s name :direction :output :element-type '(unsigned-byte 8))
      (flet ((n (value bytes) (dotimes (i bytes) (write-byte (logand (ash value (* -8 i)) 255) s))))
	(n #x4d42 2) (n (+ 54 (* 4 w h)) 4) (n 0 4) (n 54 4) (n 40 4) (n w 4) (n (- 4294967296 h) 4) (n 1 2) (n 32 2) (n 0 4) (n (* 4 w h) 4) (n 5669 4) (n 5669 4) (n 0 4) (n 0 4)
	(let ((put (stream-writes s))) (dotimes (i (* w h)) (let ((p (word-of v i))) (funcall put (%logand p 255)) (funcall put (%logand (%lsr p 8) 255)) (funcall put (%logand (%lsr p 16) 255)) (funcall put 0)))))))
  name)
