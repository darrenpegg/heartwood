;;; -*- Mode: Lisp; Package: FORMATS -*-
;;; Where the elements of an SVG drawing are: for who wants to know what's under the mouse, how large something is, or where a letter stands. Worked out only when it's asked for, by going through the drawing as svg.lisp does for the picture. Written from the W3C's SVG 2 (chapters 4, 8, 11 and 15). Ours
(in-package "FORMATS")

(defvar *svg* nil)				;the drawing that's being read: svg.lisp's
(defvar *places* nil)				;the PLACES that are being filled, or NIL: nobody asks
(defstruct places svg (list nil) (views nil) width height)	;LIST: the topmost first. VIEWS: ((chain outside inside width . high) ...) of each element that makes a view of its own: the matrices of what's round it and of what's in it, and how large it is
(defstruct (place (:conc-name place-)) chain kind matrix path stroke even fill line whole cells clips (pieces :none) (lines :none))	;KIND: :SHAPE, :GROUP, :IMAGE or :TEXT. MATRIX: from its units to the drawing's. PATH: in its units. FILL, LINE, WHOLE: whether the mouse finds what's filled, its stroke, all its box. CELLS: of a text
(defstruct (letter-place (:conc-name lp-)) chain character matrix wide up down fill line whole)	;a letter: MATRIX from where it begins on its line to the text's units. WIDE NIL: it isn't drawn by itself

(defun mouse-finds (chain)			;three values: what's filled, the stroke, the whole box
  (let* ((v (value-of chain "pointer-events")) (v (if v (trimmed v) "auto")) (seen (let ((v (value-of chain "visibility"))) (or (null v) (string-equal (trimmed v) "visible"))))
	 (fill (let ((v (value-of chain "fill"))) (not (and v (string-equal (trimmed v) "none"))))) (line (let ((v (value-of chain "stroke"))) (and v (not (string-equal (trimmed v) "none")) t))))
    (flet ((is (s) (string-equal v s)))
      (cond ((is "none") (values nil nil nil)) ((is "visibleFill") (values seen nil nil)) ((is "visibleStroke") (values nil seen nil)) ((is "visible") (values seen seen nil)) ((is "painted") (values fill line nil))
	    ((is "fill") (values t nil nil)) ((is "stroke") (values nil t nil)) ((is "all") (values t t nil)) ((is "bounding-box") (values nil nil t)) (t (values (and seen fill) (and seen line) nil))))))
(defun noting-p () (and *places* (eq *svg* (places-svg *places*)) (every #'(lambda (e) (string= (xml-name e) "use")) (svg-within *svg*))))	;not what's in a pattern, a mask, a marker or another drawing
(defun note-place (chain m kind &optional path cells)
  (if (noting-p)
    (multiple-value-bind (fill line whole) (mouse-finds chain)
      (if (eq kind :image) (setq fill (or fill (let ((v (value-of chain "pointer-events"))) (and (null v) (not (says chain "visibility" "hidden")) (not (says chain "visibility" "collapse"))))) line nil))
      (push (make-place :chain chain :kind kind :matrix m :path path :stroke (if path (stroke-of chain path) nil) :even (says chain "fill-rule" "evenodd") :fill fill :line line :whole whole :cells cells) (places-list *places*)))))
(defun note-view (chain outside inside w h) (if (noting-p) (push (list* chain outside inside w h) (places-views *places*))))
(defun in-chain-p (chain place) (do ((l (place-chain place) (cdr l))) ((null l) nil) (if (eq l chain) (return t))))
(defun note-clip (chain clip)			;CLIP, or NIL: nothing's left, for all that's in CHAIN
  (if (noting-p) (dolist (p (places-list *places*)) (if (in-chain-p chain p) (push (or clip :nothing) (place-clips p))))))
(defun note-clip-path (chain m parts)
  (let ((c (if (noting-p) (value-of chain "clip-path") nil)))
    (if (and c (string-not-equal (trimmed c) "none"))
      (multiple-value-bind (e rest url) (url-in c) (declare (ignore rest)) (if (and url e (not (busy-p e)) (string= (xml-name e) "clipPath")) (note-clip chain (let ((*places* nil)) (clip-of e m (own-box chain m parts))))) (if (not url) (let ((q (let ((*places* nil)) (shape-clip c chain m parts)))) (if q (note-clip chain q))))))))

(defun svg-places (root &key size)		;what READ-XML gives -> PLACES
  (let ((*places* (make-places))) (let ((d (svg-drawing root :size size))) (setf (places-width *places*) (drawing-width d) (places-height *places*) (drawing-height d)) *places*)))

;;;; What's at a point
(defun pieces-hold-p (b x y even)		;of a bag of straight pieces that go round
  (let ((v (bag-v b)) (n (bag-n b)) (turns 0))
    (do ((i 0 (+ i 4))) ((>= i n))
      (let ((x0 (svref v i)) (y0 (svref v (+ i 1))) (x1 (svref v (+ i 2))) (y1 (svref v (+ i 3))))
	(if (eq (<= y0 y) (<= y1 y)) nil (if (< x (+ x0 (* (/ (- y y0) (- y1 y0)) (- x1 x0)))) (incf turns (if (> y1 y0) 1 -1))))))
    (if even (oddp turns) (/= turns 0))))
(defun path-holds-p (path m even x y) (let ((b (new-bag))) (path-pieces path m b) (pieces-hold-p b x y even)))
(defun stroke-holds-p (path s m x y) (let ((b (new-bag))) (stroke-pieces path s m b) (pieces-hold-p b x y nil)))
(defun clip-holds-p (c x y)
  (and (not (eq c :nothing)) (some #'(lambda (s) (and (path-holds-p (shape-path (car s)) (shape-matrix (car s)) (shape-even (car s)) x y) (every #'(lambda (c) (clip-holds-p c x y)) (cdr s)))) (clip-shapes c)) (every #'(lambda (c) (clip-holds-p c x y)) (clip-within c))))
(defun box-holds-p (box m x y) (and box (> (third box) (first box)) (> (fourth box) (second box)) (path-holds-p (box-path (first box) (second box) (- (third box) (first box)) (- (fourth box) (second box))) m nil x y)))
(defun letter-box (c) (list 0.0 (- (lp-up c)) (lp-wide c) (lp-down c)))
(defun chain-at (p x y ps)			;of what the point finds of a place, or NIL
  (let ((m (place-matrix p)))
    (flet ((pieces () (if (eq (place-pieces p) :none) (let ((b (new-bag))) (path-pieces (place-path p) m b) (setf (place-pieces p) b))) (place-pieces p))
	   (lines () (if (eq (place-lines p) :none) (let ((b (new-bag))) (stroke-pieces (place-path p) (place-stroke p) m b) (setf (place-lines p) b))) (place-lines p)))
      (if (and (or (ecase (place-kind p)
		     (:text (let ((c (find-if #'(lambda (c) (and (lp-wide c) (or (lp-fill c) (lp-line c)) (box-holds-p (letter-box c) (times-matrix m (lp-matrix c)) x y))) (place-cells p)))) (if c (if (every #'(lambda (k) (clip-holds-p k x y)) (place-clips p)) (return-from chain-at (lp-chain c)) nil) nil)))
		     (:group nil)
		     ((:shape :image) (and (place-path p) (or (and (place-fill p) (pieces-hold-p (pieces) x y (place-even p))) (and (place-line p) (place-stroke p) (pieces-hold-p (lines) x y nil))))))
		   (and (place-whole p) (box-holds-p (chain-box (place-chain p) ps) m x y)))
	       (every #'(lambda (k) (clip-holds-p k x y)) (place-clips p)))
	(place-chain p) nil))))
(defun outermost-of (chain) (let ((use (member "use" (reverse chain) :key #'xml-name :test #'string=))) (if use (car use) (car chain))))	;what a use element shows is found as that element
(defun elements-at (ps x y)			;the topmost first, each once
  (let ((l nil)) (dolist (p (places-list ps) (nreverse l)) (let* ((c (chain-at p x y ps)) (e (and c (outermost-of c)))) (if (and e (not (member e l))) (push e l))))))

;;;; How large things are
(defun box-moved (box m) (if box (path-box (box-path (first box) (second box) (max 0.0 (- (third box) (first box))) (max 0.0 (- (fourth box) (second box)))) m) nil))
(defun letters-box (cells m)			;of those letters, where M has them
  (let ((box nil)) (dolist (c cells box) (if (lp-wide c) (setq box (box-around box (box-moved (letter-box c) (times-matrix m (lp-matrix c)))))))))
(defun place-of (e ps) (find-if #'(lambda (p) (and (eq (car (place-chain p)) e) (notany #'(lambda (x) (and (not (eq x e)) (string= (xml-name x) "use"))) (place-chain p)))) (places-list ps)))
(defun chain-box (chain ps)			;in the units of its element: x0 y0 x1 y1, or NIL. CHAIN: of something in PS
  (let* ((own (find chain (places-list ps) :key #'place-chain :test #'eq)) (back (and own (matrix-back (place-matrix own)))) (box nil))
    (if (null own) nil
      (case (place-kind own)
	(:text (letters-box (place-cells own) *same*)) ((:shape :image) (if (place-path own) (path-box (place-path own)) nil))
	(t (dolist (p (places-list ps) box)
	     (if (and back (not (eq p own)) (in-chain-p chain p))
	       (let ((m (times-matrix back (place-matrix p)))) (setq box (box-around box (case (place-kind p) (:text (letters-box (place-cells p) m)) ((:shape :image) (if (place-path p) (box-moved (path-box (place-path p)) m) nil)) (t nil))))))))))))
(defun element-box (e ps)			;also of an element that isn't shown; or NIL
  (let ((p (place-of e ps)))
    (if p (chain-box (place-chain p) ps)
      (let ((text (member-if #'(lambda (x) (string= (xml-name x) "text")) (chain-of e))))	;a part of a text
	(if (and text (not (eq (car text) e))) (let ((p (place-of (car text) ps))) (if p (letters-box (remove-if-not #'(lambda (c) (member e (lp-chain c))) (place-cells p)) *same*) nil))
	  (let* ((*svg* (places-svg ps)) (path (if *svg* (basic-path (chain-of e)) nil)) (lone (if (and *svg* (null path)) (lone-path (chain-of e)) nil))) (if (or path lone) (path-box (or path lone)) nil)))))))
(defun element-stroke-box (e ps)		;with its stroke, in its own units
  (let* ((p (place-of e ps)) (box (element-box e ps)))
    (if (and p (place-path p) (place-stroke p) (let ((*svg* (places-svg ps))) (let ((v (value-of (place-chain p) "stroke"))) (and v (string-not-equal (trimmed v) "none"))))) (let ((b (new-bag))) (stroke-pieces (place-path p) (place-stroke p) '(64.0 0.0 0.0 64.0 0.0 0.0) b) (box-around box (let ((v (bag-v b)) (x0 nil) (y0 0) (x1 0) (y1 0)) (do ((i 0 (+ i 2))) ((>= i (bag-n b))) (let ((x (svref v i)) (y (svref v (1+ i)))) (if x0 (setq x0 (min x0 x) x1 (max x1 x) y0 (min y0 y) y1 (max y1 y)) (setq x0 x x1 x y0 y y1 y)))) (if x0 (list (/ x0 64) (/ y0 64) (/ x1 64) (/ y1 64)) nil)))) box)))
(defun clip-box (c)				;x0 y0 x1 y1 in the drawing's pixels of what C leaves, at most; or NIL: nothing
  (if (eq c :nothing) nil
    (let ((box nil))
      (dolist (s (clip-shapes c)) (let ((b (path-box (shape-path (car s)) (shape-matrix (car s))))) (dolist (k (cdr s)) (setq b (box-inside b (clip-box k)))) (setq box (box-around box b))))
      (dolist (k (clip-within c) box) (setq box (box-inside box (clip-box k)))))))
(defun box-inside (a b) (if (and a b) (let ((l (list (max (first a) (first b)) (max (second a) (second b)) (min (third a) (third b)) (min (fourth a) (fourth b))))) (if (or (> (first l) (third l)) (> (second l) (fourth l))) nil l)) nil))
(defun clipped-box (e ps box)			;what the clips of E leave of its BOX, in its own units
  (let* ((p (place-of e ps)) (back (and p (matrix-back (place-matrix p)))))
    (if (and back box) (dolist (c (place-clips p) box) (setq box (box-inside box (let ((b (clip-box c))) (and b (box-moved b back)))))) box)))
(defun element-shown-p (e ps) (let ((text (member-if #'(lambda (x) (string= (xml-name x) "text")) (chain-of e)))) (or (place-of e ps) (find e (places-views ps) :key #'caar) (and text (place-of (car text) ps)))))	;whether it's there at all to be seen
(defun lone-path (chain)			;of a path that only moves: nothing's drawn, but it's somewhere
  (if (string= (xml-name (car chain)) "path") (let* ((v (value-of chain "d")) (v (and v (if (and (> (length v) 5) (string-equal "path(" v :end2 5)) (string-trim "()\"' " (subseq v 5)) v)))) (let ((p (if v (read-path (concatenate 'string v " h0")) nil))) (if (and p (> (length p) 0)) p nil))) nil))
(defun element-path (e ps) (let ((p (place-of e ps))) (if (and p (eq (place-kind p) :shape)) (place-path p) (let ((*svg* (places-svg ps))) (if *svg* (or (basic-path (chain-of e)) (lone-path (chain-of e))) nil)))))
(defun element-stroke (e ps) (let ((p (place-of e ps))) (if p (place-stroke p) (let ((*svg* (places-svg ps)) (path (element-path e ps))) (if (and *svg* path) (stroke-of (chain-of e) path) nil)))))
(defun element-matrix (e ps &optional (to :drawing))	;from its units to the drawing's, or (TO is :VIEW) to those of the view it's in; or NIL
  (let* ((text (member-if #'(lambda (x) (string= (xml-name x) "text")) (chain-of e))) (own (find e (places-views ps) :key #'caar)) (p (or (place-of e ps) (and text (place-of (car text) ps)))) (m (cond (own (third own)) (p (place-matrix p)) (t nil))))
    (if (null m)				;it isn't shown: by what's above it
      (let* ((up (xml-parent e)) (over (and up (xml-p up) (element-matrix up ps to))) (*svg* (places-svg ps))) (return-from element-matrix (if over (times-matrix over (own-matrix (chain-of e))) nil))))
    (if (eq to :drawing) m
      (let* ((view (if own own (find-if #'(lambda (v) (member (caar v) (chain-of e))) (sort (copy-list (places-views ps)) #'> :key #'(lambda (v) (length (car v))))))) (back (and view (matrix-back (second view))))) (if back (times-matrix back m) m)))))

;;;; Along a path
(defun point-on-path (path far)			;x, y and the angle there in degrees; before the beginning it's the first point, beyond the end the last
  (let ((x 0.0) (y 0.0) (a 0.0) (some nil) (far (max 0.0 far)))
    (dolist (p (path-parts path 0.001 0.0))
      (let ((l (if (car p) (append (cdr p) (list (second p))) (cdr p))))
	(if (and l (null some)) (setq x (first (car l)) y (second (car l)) some t))
	(loop for (p q) on l while q do
	  (let* ((dx (- (first q) (first p))) (dy (- (second q) (second p))) (d (sqrt (+ (* dx dx) (* dy dy)))))
	    (if (> d 0) (progn (setq a (* 57.29578 (atan dy dx))) (if (<= far d) (let ((k (/ far d))) (return-from point-on-path (values (+ (first p) (* k dx)) (+ (second p) (* k dy)) a)))) (setq far (- far d) x (first q) y (second q))))))))
    (values x y a)))
