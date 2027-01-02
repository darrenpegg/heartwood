;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; The texts of drawings (formats/vector/): each becomes outlines, by the system's fonts, so it's drawn as everything else there. Written from chapter 11 of SVG 2, which the names here follow. What isn't done: text from top to bottom, and fonts whose letters have colors of their own. Ours
(in-package "KERNEL")

(defstruct (letter (:constructor new-letter (character chain path))) character chain path (x nil) (y nil) (dx 0.0) (dy 0.0) (turn 0.0))	;CHAIN: the element it's in and those around it. PATH: what it runs along, a TRACK
(defstruct (track (:constructor new-track (pieces long start side))) pieces long start side)	;PIECES: (from x y to-x to-y long) in turn
(defstruct (cell (:constructor new-cell (chain at face slanted glyph k x y dx dy wide bare turn))) chain at face slanted glyph k x y dx dy wide bare turn (broad 1.0) (path nil) (base nil))	;a glyph in its place. AT: which letter it's of. K: from the font's units. DX, DY: how far off it's drawn. BARE: WIDE without the spacing. BROAD: made wider. BASE: a mark's letter
(defvar *most-letters* 50000)

;;;; Fonts
(defvar *drawing-faces* nil)			;a function of the families' names, the weight and if it's slanted: as DRAWING-FACES. For who has fonts of their own, as a page
(defparameter *drawing-families*
  '(("DejaVuSerif" "DejaVuSerif-Bold" "DejaVuSerif-Italic" "DejaVuSerif-BoldItalic" "serif" "times" "times new roman" "georgia" "cambria" "palatino" "noto serif" "dejavu serif" "liberation serif" "garamond")
    ("DejaVuSansMono" "DejaVuSansMono-Bold" "DejaVuSansMono-Oblique" "DejaVuSansMono-BoldOblique" "monospace" "menlo" "monaco" "courier" "courier new" "dejavu sans mono" "liberation mono" "noto mono")
    ("CascadiaMono-Regular" "CascadiaMono-Bold" "CascadiaMono-Italic" "CascadiaMono-BoldItalic" "consolas" "cascadia mono" "cascadia code") ("DejaVuSans" "DejaVuSans-Bold" "DejaVuSans-Oblique" "DejaVuSans-BoldOblique" "verdana" "tahoma" "geneva" "dejavu sans")
    ("Inter-Regular" "Inter-Bold" "Inter-Italic" "Inter-BoldItalic" "sans-serif" "arial" "helvetica" "helvetica neue" "inter" "system-ui" "roboto" "open sans" "noto sans" "segoe ui" "ubuntu" "cursive" "fantasy")))
(defun drawing-faces (families weight slanted)	;((name . slanted) ...), where each letter's looked for in turn
  (flet ((pick (f) (let* ((n (+ (if (>= weight 600) 1 0) (if slanted 2 0))) (name (nth n f))) (cond ((find-face name) (list (cons name nil))) ((and (= n 1) (string= (car f) "Inter-Regular")) (list (cons "Inter-SemiBold" nil))) (t (list (cons (car f) slanted)))))))
    (append (pick (or (some #'(lambda (n) (find-if #'(lambda (f) (member n (nthcdr 4 f) :test #'string-equal)) *drawing-families*)) families) (car *drawing-families*)))
	    (pick (fourth *drawing-families*)) (list (cons "DejaVuSans" slanted) (cons (if (>= weight 600) "NotoSansThai-Bold" "NotoSansThai-Regular") slanted) (cons (if (>= weight 600) "NotoSansLao-Bold" "NotoSansLao-Regular") slanted) (cons "NotoSansSC-Regular" slanted) (cons "NotoSansJP-Regular" slanted)))))
(defun weight-of (chain)
  (let ((v (and chain (formats::own-value (car chain) "font-weight"))))
    (cond ((null chain) 400) ((or (null v) (string-equal v "inherit")) (weight-of (cdr chain))) ((string-equal v "normal") 400) ((string-equal v "bold") 700)
	  ((string-equal v "bolder") (let ((w (weight-of (cdr chain)))) (cond ((< w 350) 400) ((< w 550) 700) (t 900)))) ((string-equal v "lighter") (let ((w (weight-of (cdr chain)))) (cond ((< w 550) 100) ((< w 750) 400) (t 700))))
	  (t (let ((x (formats::scan-number v 0 (length v)))) (if (and x (<= 1 x 1000)) x (weight-of (cdr chain))))))))
(defun faces-of (chain)
  (let ((v (formats::value-of chain "font-family")) (style (formats::value-of chain "font-style")))
    (funcall (or *drawing-faces* #'drawing-faces) (if v (mapcar #'(lambda (s) (string-trim "'\" " (formats::trimmed s))) (formats::cut-at #\, v)) nil) (weight-of chain) (and style (or (eql 0 (search "italic" style)) (eql 0 (search "oblique" style))) t))))

;;;; Which letters there are, and where the elements say they are
(defun track-of (e m)				;what a textPath runs along, or NIL
  (declare (ignore m))
  (let* ((to (formats::named (formats::address-of e))) (chain (and to (formats::chain-of to))) (given (formats::xml-attribute e "path")) (path (or (and given (let ((p (formats::read-path given))) (if (and p (> (length p) 3)) p (setq given nil)))) (and to (formats::basic-path chain)))))
    (if (null path) nil
	(let* ((own (if given formats::*same* (formats::own-matrix chain))) (sum 0.0) (pieces nil))
	  (dolist (p (formats::path-parts path 0.01 0.0))
	    (let ((l (if (car p) (append (cdr p) (list (second p))) (cdr p))))
	      (loop for (a b) on l while b do (multiple-value-bind (x y) (formats::moved own (first a) (second a)) (multiple-value-bind (u v) (formats::moved own (first b) (second b)) (let ((long (sqrt (+ (* (- u x) (- u x)) (* (- v y) (- v y)))))) (if (> long 0) (progn (push (list sum x y u v long) pieces) (setq sum (+ sum long))))))))))
	  (if (null pieces) nil
	      (let* ((said (if given nil (formats::xml-attribute to "pathLength"))) (said (and said (car (formats::numbers-in said)))) (v (formats::xml-attribute e "startOffset")) (start (float (or (formats::read-length v (list e) sum 0.0) 0.0))))
		(new-track (coerce (nreverse pieces) 'simple-vector) sum (if (and said (> said 0) v (not (find #\% v))) (/ (* start sum) said) start) (if (equal (formats::xml-attribute e "side") "right") :right :left))))))))
(defun gathered (chain m)			;the letters, and ((element from to) ...), the outer ones first
  (let ((l nil) (n 0) (places nil) (space t))	;SPACE: one before this would be one too many
    (labels ((put (c chain path) (if (> (incf n) *most-letters*) (formats::bad-data "The drawing has too much text")) (push (new-letter c chain path) l))
	     (walk (chain path)
	       (let* ((e (car chain)) (from n) (place (list e from 0)) (kept (let ((v (formats::value-of chain "white-space")) (x (formats::value-of chain "xml:space"))) (if v (and (eql 0 (search "pre" v)) (not (string= v "pre-line"))) (equal x "preserve")))))
		 (push place places)
		 (dolist (c (formats::xml-children e))
		   (cond ((stringp c)
			  (dotimes (i (length c))
			    (let* ((a (char c i)) (white (member (char-code a) '(9 10 13 32)))) (cond ((not white) (put a chain path) (setq space nil)) (kept (if (and (eql (char-code a) 10) (> i 0) (eql (char-code (char c (1- i))) 13)) nil (put #\Space chain path)) (setq space nil)) (space) (t (put #\Space chain path) (setq space t))))))
			 ((formats::says (list c) "display" "none"))
			 ((member (formats::xml-name c) '("tspan" "a") :test #'string=) (walk (cons c chain) path))
			 ((and (string= (formats::xml-name c) "textPath") (null path) (string= (formats::xml-name e) "text")) (let ((track (track-of c m))) (if track (walk (cons c chain) track))))))
		 (setf (third place) n))))
      (walk chain nil)
      (if (and space l (char= (letter-character (car l)) #\Space)) (progn (pop l) (decf n)))
      (dolist (p places) (setf (third p) (min n (third p))))
      (values (coerce (nreverse l) 'simple-vector) (nreverse places)))))
(defun listed-lengths (e name chain of) (let ((v (formats::xml-attribute e name))) (if v (loop for p in (formats::cut-at #\, v) append (loop for w in (formats::words-in p) collect (float (or (formats::read-length w chain of 0.0) 0.0)))) nil)))
(defun put-places (letters places)
  (dolist (p places)
    (destructuring-bind (e from to) p
      (if (< from to)
	  (let ((chain (member e (letter-chain (svref letters from)))) (track (string= (formats::xml-name e) "textPath")))
	    (flet ((each (name of function) (loop for v in (listed-lengths e name chain of) for i from from below to do (funcall function (svref letters i) v))))
	      (if track nil (progn (each "x" (formats::across) #'(lambda (l v) (setf (letter-x l) v))) (each "y" (formats::upright) #'(lambda (l v) (setf (letter-y l) v))) (each "dx" (formats::across) #'(lambda (l v) (setf (letter-dx l) v))) (each "dy" (formats::upright) #'(lambda (l v) (setf (letter-dy l) v)))))
	      (let ((turns (let ((v (formats::xml-attribute e "rotate"))) (if v (mapcar #'float (formats::numbers-in v)) nil)))) (if turns (loop for i from from below to do (setf (letter-turn (svref letters i)) (car turns)) (if (cdr turns) (pop turns)))))))))))

;;;; How high they stand
(defun font-metrics (face) (let ((k (/ 1.0 (face-units face)))) (values (* k (face-ascent face)) (* k (face-descent face)) (* k (or (face-x-height face) (* 0.5 (face-units face)))))))
(defun lowered (chain face)			;how far below the line a letter's own line is, as all around it say
  (let ((down 0.0) (size (formats::font-size-of chain)) (line nil))
    (do ((l chain (cdr l))) ((null l))
      (if (string= (formats::xml-name (car l)) "text") (return))
      (let ((v (formats::own-value (car l) "baseline-shift")) (outer (formats::font-size-of (cdr l)))) (cond ((or (null v) (string-equal v "baseline"))) ((string-equal v "sub") (incf down (* 0.15 outer))) ((string-equal v "super") (decf down (* 0.4 outer))) (t (decf down (or (formats::read-length v l (formats::font-size-of l)) 0.0))))))
    (setq line (or (formats::own-value (car chain) "alignment-baseline") (do ((l chain (cdr l))) ((null l) nil) (let ((v (formats::own-value (car l) "dominant-baseline"))) (if v (return v))))))
    (multiple-value-bind (up below x) (font-metrics face)
      (let ((e (and line (assoc line (list (cons "middle" (/ x 2)) (cons "central" (/ (- up below) 2)) (cons "hanging" (* 0.8 up)) (cons "text-before-edge" up) (cons "before-edge" up) (cons "text-top" up) (cons "text-after-edge" (- below)) (cons "after-edge" (- below)) (cons "text-bottom" (- below)) (cons "ideographic" (- below)) (cons "mathematical" (* 0.5 up))) :test #'string-equal)))) (+ down (if e (* size (cdr e)) 0.0))))))

;;;; Into glyphs
(defun unseen-letter-p (code) (or (< code 32) (= code 173) (<= #x200B code #x200F) (<= #x202A code #x202E) (<= #x2060 code #x2064) (= code #xFEFF) (<= #xFE00 code #xFE0F)))
(defun letters-faces (letters)			;for each its (face . slanted) and its script
  (let* ((n (length letters)) (faces (make-array n)) (scripts (make-array n)) (lists nil) (last nil) (script nil) (before nil))
    (dotimes (i n)
      (let* ((l (svref letters i)) (code (char-code (letter-character l))) (chain (letter-chain l)) (s (unicode:script code)))
	(if (and last (/= 0 (unicode:combining code))) (setf (letter-chain l) before chain before) (if (eq chain before) nil (setq last nil before chain)))
	(if (and last (or (unseen-letter-p code) (/= 0 (unicode:combining code)) (and (eq s :common) (/= 0 (glyph-number (car last) code))))) nil
	    (let ((list (or (cdr (assoc chain lists :test #'eq)) (let ((new (faces-of chain))) (push (cons chain new) lists) new))) (first nil))
	      (setq last (dolist (f list first) (let ((face (find-face (car f)))) (if face (progn (if first nil (setq first (cons face (cdr f)))) (if (/= 0 (glyph-number face code)) (return (cons face (cdr f)))))))))))
	(if (member s '(:common :inherited :unknown nil)) nil (progn (if (null script) (dotimes (j i) (setf (svref scripts j) s))) (setq script s)))
	(setf (svref faces i) last (svref scripts i) (or script :latin))))
    (values faces scripts)))
;;; Letters of one font and size are shaped together, though they're in several elements. Each of these is (size letter-spacing word-spacing pairs lowered)
(defun manner-of (chain face script)
  (let* ((size (formats::font-size-of chain)) (apart (if (joins-p script) 0.0 (formats::length-of chain "letter-spacing" size 0.0))))
    (list size apart (formats::length-of chain "word-spacing" size 0.0) (cond ((formats::says chain "font-kerning" "none") nil) ((= apart 0) t) (t :pairs)) (lowered chain face))))
(defun lay-chunk (letters text faces scripts levels base from to x y)	;the cells, from X Y on, and where the next begins. What dx and dy say moves all that comes later in the text, whichever way it runs
  (let* ((cells nil) (px x) (n (- to from)) (right (make-array (1+ n) :initial-element 0.0)) (down (make-array (1+ n) :initial-element 0.0)) (manners (make-array n)) (last nil) (last-chain nil))
    (dotimes (i n)
      (let ((l (svref letters (+ from i))) (f (svref faces (+ from i)))) (setf (svref right (1+ i)) (+ (svref right i) (letter-dx l)) (svref down (1+ i)) (+ (svref down i) (letter-dy l)))
	(if (and (eq (letter-chain l) last-chain) (> i 0) (eq f (svref faces (+ from i -1))) (eq (svref scripts (+ from i)) (svref scripts (+ from i -1)))) nil (setq last-chain (letter-chain l) last (if f (manner-of last-chain (car f) (svref scripts (+ from i))) nil))) (setf (svref manners i) last)))
    (flet ((run (a b back)			;one font, script and manner
	     (destructuring-bind (size apart words close lower) (svref manners (- a from))
	       (let* ((f (svref faces a)) (face (car f)) (k (/ size (face-units face))) (signs (if (> size 0) (shape-text face text :start a :end b :script (svref scripts a) :back back :close close) #())) (n (length signs)) (new (make-array n)))
		 (dotimes (i n)
		   (let* ((g (aref signs i)) (at (sign-place g)) (l (svref letters at)) (bare (* k (sign-wide g))) (last (and (not (sign-on g)) (or (= i (1- n)) (/= at (sign-place (aref signs (1+ i))))))) (wide (+ bare (if last (+ apart (if (char= (letter-character l) #\Space) words 0.0)) 0.0))))
		     (setf (svref new i) (new-cell (letter-chain l) at face (cdr f) (if (and (eql 0 (sign-glyph g)) (unseen-letter-p (char-code (letter-character l)))) nil (sign-glyph g)) k (+ px (svref right (- (1+ at) from))) (+ y lower (svref down (- (1+ at) from))) (* k (sign-x g)) (* k (sign-y g)) wide bare (letter-turn l)))
		     (incf px wide)))
		 (dotimes (i n)			;a mark goes where its letter goes, and turns with it
		   (let* ((g (aref signs i)) (on (sign-on g)) (c (svref new i))) (if on (let* ((b (loop (if (sign-on on) (setq on (sign-on on)) (return (position on signs))))) (b (and b (svref new b)))) (if b (progn (incf (cell-dx c) (- (- (cell-x c) (svref right (- (1+ (cell-at c)) from))) (- (cell-x b) (svref right (- (1+ (cell-at b)) from))))) (setf (cell-x c) (cell-x b) (cell-y c) (cell-y b) (cell-turn c) (cell-turn b) (cell-base c) b)))))))
		 (dotimes (i n) (push (svref new i) cells))))))
      (dolist (r (unicode:visual-runs text levels base :from from :to to))
	(destructuring-bind (a b level) r
	  (let ((parts nil) (i a))
	    (loop (if (>= i b) (return))
		  (let ((k (1+ i))) (loop (if (and (< k b) (equal (svref faces k) (svref faces i)) (eq (svref scripts k) (svref scripts i)) (equal (svref manners (- k from)) (svref manners (- i from)))) (incf k) (return))) (push (cons i k) parts) (setq i k)))
	    (dolist (p (if (oddp level) parts (nreverse parts))) (if (svref faces (car p)) (run (car p) (cdr p) (oddp level)))))))
      (values (nreverse cells) (+ px (svref right n)) (+ y (svref down n))))))
(defun stretch-cells (cells e from to chain)	;as textLength asks, for the letters of E. Gives how much longer all has become
  (let* ((want (formats::length-of (member e chain) "textLength" (formats::across))) (own (remove-if-not #'(lambda (c) (and (<= from (cell-at c)) (< (cell-at c) to))) cells)))
    (if (or (null want) (< want 0) (null own)) 0.0
	(let* ((start (cell-x (car own))) (last (car (last own))) (now (- (+ (cell-x last) (cell-wide last)) start)) (more (- want now)) (after (cdr (member last cells))))
	  (if (equal (formats::xml-attribute e "lengthAdjust") "spacingAndGlyphs")
	      (if (> now 0) (let ((k (/ want now))) (dolist (c own) (setf (cell-x c) (+ start (* k (- (cell-x c) start))) (cell-broad c) k (cell-wide c) (* k (cell-wide c)) (cell-dx c) (* k (cell-dx c))))))
	      (let* ((many (length (remove-duplicates (mapcar #'cell-at own)))) (step (if (> many 1) (/ more (1- many)) 0.0)) (i -1) (before nil)) (dolist (c own) (if (eql (cell-at c) before) nil (setq i (1+ i) before (cell-at c))) (incf (cell-x c) (* i step))) (if (= many 1) (setq more 0.0))))
	  (dolist (c after) (incf (cell-x c) more)) more))))
(defun along-track (cells track)		;each where its middle is on the path; those beyond its ends aren't seen
  (let* ((v (track-pieces track)) (long (track-long track)) (back (eq (track-side track) :right)))
    (loop for c in cells append
      (let* ((c0 c) (c (or (cell-base c) c)) (mid (+ (track-start track) (cell-x c) (/ (cell-bare c) 2))) (at (if back (- long mid) mid)))
	(if (or (< at 0) (> at long)) nil
	    (let* ((p (or (find-if #'(lambda (p) (<= (first p) at (+ (first p) (sixth p)))) v) (svref v (1- (length v))))) (k (/ (- at (first p)) (sixth p))) (ux (/ (- (fourth p) (second p)) (sixth p))) (uy (/ (- (fifth p) (third p)) (sixth p))) (x (+ (second p) (* k (- (fourth p) (second p))))) (y (+ (third p) (* k (- (fifth p) (third p))))) (ux (if back (- ux) ux)) (uy (if back (- uy) uy)) (h (/ (cell-bare c) -2)))
	      (setf (cell-path c0) (list ux uy (- uy) ux (+ x (* h ux) (* (cell-y c) (- uy))) (+ y (* h uy) (* (cell-y c) ux))))
	      (list c0)))))))

;;;; Into outlines
(defun cell-place (c)				;from its own origin to the text's units
  (let* ((m (or (cell-path c) (formats::moved-by (cell-x c) (cell-y c))))) (if (= 0 (cell-turn c)) m (formats::times-matrix m (formats::turn-matrix (cell-turn c))))))
(defun put-outline (bag contours m)		;contours as GLYPH-CONTOURS has them: a curve bends toward a point that isn't on it, and between two such there's one on it, halfway
  (dolist (l contours)
    (let* ((first (first l)) (last (car (last l))) (start (cond ((third first) first) ((third last) last) (t (list (/ (+ (first first) (first last)) 2.0) (/ (+ (second first) (second last)) 2.0) t)))) (x (float (first start))) (y (float (second start))) (bend nil))
      (flet ((point (u v) (formats::moved m u v)))
	(flet ((to (u v) (let ((u (float u)) (v (float v)))
			   (if (null bend) (multiple-value-call #'formats::put-in bag 1 (point u v))
			       (let ((bx (first bend)) (by (second bend))) (multiple-value-call #'formats::put-in bag 2 (point (+ x (* 2/3 (- bx x))) (+ y (* 2/3 (- by y)))) (point (+ u (* 2/3 (- bx u))) (+ v (* 2/3 (- by v)))) (point u v))))
			   (setq x u y v bend nil))))
	  (multiple-value-call #'formats::put-in bag 0 (point x y))
	  (dolist (p (if (eq start first) (cdr l) l)) (cond ((eq p start)) ((third p) (to (first p) (second p))) (bend (to (/ (+ (first bend) (first p)) 2.0) (/ (+ (second bend) (second p)) 2.0)) (setq bend p)) (t (setq bend p))))
	  (if bend (to (first start) (second start)))
	  (formats::put-in bag 3))))))
(defun cells-path (cells)
  (let ((bag (formats::new-bag)))
    (dolist (c cells) (if (cell-glyph c) (let ((k (cell-k c))) (put-outline bag (handler-case (glyph-contours (cell-face c) (cell-glyph c)) (error () nil)) (formats::times-matrix (cell-place c) (list (* k (cell-broad c)) 0.0 (if (cell-slanted c) (* 0.2 k) 0.0) (- k) (cell-dx c) (- (cell-dy c))))))))
    (formats::bag-contents bag)))
(defun cells-box (cells)			;as far as the letters' own room goes: x y x y
  (let ((x0 nil) (y0 0.0) (x1 0.0) (y1 0.0))
    (dolist (c cells) (multiple-value-bind (up down) (font-metrics (cell-face c)) (let ((m (cell-place c)) (size (* (cell-k c) (face-units (cell-face c))))) (loop for (x y) in (list (list 0.0 (- (* up size))) (list (cell-wide c) (- (* up size))) (list 0.0 (* down size)) (list (cell-wide c) (* down size))) do (multiple-value-bind (u v) (formats::moved m x y) (if x0 (setq x0 (min x0 u) y0 (min y0 v) x1 (max x1 u) y1 (max y1 v)) (setq x0 u y0 v x1 u y1 v)))))))
    (if x0 (list x0 y0 x1 y1) nil)))
(defun lines-beside (cells kind box m)		;what text-decoration asks for, as its element is painted
  (let ((l nil))
    (dolist (e (remove-duplicates (mapcan #'(lambda (c) (copy-list (cell-chain c))) cells) :test #'eq))
      (let ((v (or (formats::own-value e "text-decoration-line") (formats::own-value e "text-decoration"))))
	(if (and v (not (find #\, v)) (member kind (formats::words-in v) :test #'string-equal))
	    (let* ((own (remove-if-not #'(lambda (c) (member e (cell-chain c) :test #'eq)) cells)) (all (cell-chain (car own))) (text (member "text" all :key #'formats::xml-name :test #'string=)) (chain (if (tailp (member e all :test #'eq) text) text (member e all :test #'eq))) (size (formats::font-size-of chain)) (bag (formats::new-bag)) (i own))
	      (loop (if (null i) (return))
		    (let* ((c (car i)) (from (cell-x c)) (end (+ from (cell-wide c))) (even (and (null (cell-path c)) (= 0 (cell-turn c)))) (y (cell-y c)) (face (cell-face c)) (post (font-table (face-bytes face) "post")) (k (/ size (face-units face))) (thick (if post (* k (s16 (face-bytes face) (+ post 10))) (* 0.05 size))) (thick (if (> thick 0) thick (* 0.05 size))) (under (if post (- (* k (s16 (face-bytes face) (+ post 8)))) (* 0.1 size))) (at (cond ((string= kind "underline") under) ((string= kind "overline") (- (* size (font-metrics face)))) (t (let ((os (font-table (face-bytes face) "OS/2"))) (if (and os (/= 0 (s16 (face-bytes face) (+ os 28)))) (- (* k (s16 (face-bytes face) (+ os 28)))) (* size -0.5 (nth-value 2 (font-metrics face)))))))))
		      (setq i (cdr i))
		      (if even (loop (if (and i (null (cell-path (car i))) (= 0 (cell-turn (car i))) (= y (cell-y (car i)))) (setq end (max end (+ (cell-x (car i)) (cell-wide (car i)))) from (min from (cell-x (car i))) i (cdr i)) (return))))
		      (let ((place (if even (formats::moved-by from y) (cell-place c))) (w (- end from)) (t0 (- at (/ thick 2))) (t1 (+ at (/ thick 2))))
			(loop for (u v) in (list (list 0.0 t0) (list w t0) (list w t1) (list 0.0 t1)) for op = 0 then 1 do (multiple-value-call #'formats::put-in bag op (formats::moved place u v))) (formats::put-in bag 3))))
	      (setq l (append l (formats::shape-parts chain (formats::bag-contents bag) m box)))))))
    l))
(defun note-letters (chain m letters cells)	;where each is, for formats/vector/places.lisp
  (let ((v (make-array (length letters) :initial-element nil)))
    (dolist (c cells) (if (and (< (cell-at c) (length v)) (null (svref v (cell-at c)))) (setf (svref v (cell-at c)) c)))
    (formats::note-place chain m :text nil
      (loop for l across letters for c across v collect
	(multiple-value-bind (fill line whole) (formats::mouse-finds (letter-chain l))
	  (if c (multiple-value-bind (up down) (font-metrics (cell-face c)) (let ((size (* (cell-k c) (face-units (cell-face c))))) (formats::make-letter-place :chain (letter-chain l) :character (letter-character l) :matrix (cell-place c) :wide (cell-wide c) :up (* up size) :down (* down size) :fill fill :line line :whole whole)))
	      (formats::make-letter-place :chain (letter-chain l) :character (letter-character l))))))))
(defun text-parts (chain m &optional clip)	;CLIP: only the outlines are wanted
  (multiple-value-bind (letters places) (gathered chain m)
    (let ((n (length letters)))
      (if (= n 0) (return-from text-parts nil))
      (put-places letters places)
      (let* ((text (make-string n)) (back (formats::says chain "direction" "rtl")) (base (if back 1 0)) (levels nil) (cells nil) (x 0.0) (y 0.0) (i 0))
	(dotimes (i n) (setf (char text i) (letter-character (svref letters i))))
	(setq levels (unicode:text-levels text :base base))
	(multiple-value-bind (faces scripts) (letters-faces letters)
	  (loop				;each chunk: from one place that's given to the next
	    (if (>= i n) (return))
	    (let* ((l (svref letters i)) (path (letter-path l)) (to (1+ i)) (fresh (and path (or (= i 0) (not (eq path (letter-path (svref letters (1- i)))))))) (chunk nil) (px x) (py y))
	      (loop (if (or (>= to n) (letter-x (svref letters to)) (letter-y (svref letters to)) (not (eq path (letter-path (svref letters to))))) (return)) (incf to))
	      (if fresh (setq x 0.0 y 0.0)) (setq px (or (letter-x l) x) py (if path (if fresh 0.0 y) (or (letter-y l) y)))
	      (multiple-value-setq (chunk x y) (lay-chunk letters text faces scripts levels base i to px py))
	      (dolist (p (reverse places)) (if (and (formats::xml-attribute (first p) "textLength") (<= i (second p)) (<= (third p) to) (< (second p) (third p))) (incf x (stretch-cells chunk (first p) (second p) (third p) (letter-chain (svref letters (second p)))))))
	      (let* ((anchor (formats::value-of (letter-chain l) "text-anchor")) (low (if chunk (reduce #'min chunk :key #'cell-x) x)) (high (if chunk (reduce #'max chunk :key #'(lambda (c) (+ (cell-x c) (cell-bare c)))) x)) (at (+ px (letter-dx l))) (shift (cond ((equal anchor "middle") (- at (/ (+ low high) 2))) ((eq (and (equal anchor "end") t) (not back)) (- at high)) (t (- at low))))) (if (/= shift 0) (progn (dolist (c chunk) (incf (cell-x c) shift)) (incf x shift))))
	      (if path (progn (setq chunk (along-track chunk path)) (if (and (< to n) (null (letter-path (svref letters to)))) (let ((p (svref (track-pieces path) (1- (length (track-pieces path)))))) (setq x (fourth p) y (fifth p))))))
	      (setq cells (append cells chunk) i to))))
	(if (and formats::*places* (null clip)) (note-letters chain m letters cells))
	(if (null cells) (return-from text-parts nil))
	(let ((box (cells-box cells)) (out nil) (l cells))
	  (if clip (return-from text-parts (let ((path (cells-path cells))) (if (> (length path) 3) (list (formats::make-shape :path path :matrix m)) nil))))
	  (setq out (append (list (formats::make-shape :path (formats::box-path (first box) (second box) (- (third box) (first box)) (- (fourth box) (second box))) :matrix m)) (lines-beside cells "underline" box m) (lines-beside cells "overline" box m)))
	  (loop (if (null l) (return))
		(let* ((chain (cell-chain (car l))) (rest (or (member-if-not #'(lambda (c) (eq (cell-chain c) chain)) l) nil)) (path (cells-path (ldiff l rest)))) (if (> (length path) 3) (setq out (append out (formats::shape-parts chain path m box)))) (setq l rest)))
	  (append out (lines-beside cells "line-through" box m)))))))
(setq formats::*svg-text* 'text-parts)
