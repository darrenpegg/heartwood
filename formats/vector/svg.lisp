;;; -*- Mode: Lisp; Package: FORMATS -*-
;;; SVG: from its tree of elements to a drawing (raster.lisp says what that is). Nothing's fetched: pictures come from data: addresses, and others only through *SVG-FILE*. Scripts, animation and what reacts to a pointer aren't here. Written from the W3C's SVG 2, CSS Masking 1 and Compositing 1. Ours
(in-package "FORMATS")

(defvar *svg-file* nil)				;a function of an address, for pictures a drawing names: octets, a PICTURE, or NIL
(defvar *svg-text* nil)				;a function of a text's chain and the matrix, and T if it's for a clip, that gives its parts: graphics/vector-text.lisp has one, as letters need fonts
(defvar *svg-style* nil)			;a function of an element and a property's name: its value as a text, or NIL. For who has styles of their own, as a browser
(defvar *svg-shape* nil)			;a function of what CLIP-PATH says when that's no address: see SHAPE-CLIP. For who knows the shapes of CSS, as a browser
(defvar *most-svg-parts* 300000)		;elements, each as often as it's used
(defvar *deepest-svg* 100)
(defstruct svg root (ids (make-hash-table :test 'equal)) (own (make-hash-table :test 'eq)) (count 0) (width 100.0) (height 100.0) (within nil) (context nil) (contextual nil) (deep 0) (languages '("en")) (aim nil))	;AIM: the element its address names, for :target. OWN: an element's properties. WIDTH, HEIGHT: what percentages are of. WITHIN: what's being worked out, so that nothing holds itself. CONTEXT: (fill . stroke) for markers and uses

;;;; Properties. A CHAIN is an element and those it's in, as it's used, the innermost first: what a use element shows is in that, not where it stands in the file
(defvar *inherited* '("fill" "fill-opacity" "fill-rule" "stroke" "stroke-width" "stroke-opacity" "stroke-linecap" "stroke-linejoin" "stroke-miterlimit" "stroke-dasharray" "stroke-dashoffset" "color" "visibility" "pointer-events" "clip-rule" "marker-start" "marker-mid" "marker-end" "paint-order" "shape-rendering" "image-rendering" "text-rendering"
		      "font-family" "font-size" "font-style" "font-weight" "font-stretch" "font-variant" "font-kerning" "letter-spacing" "word-spacing" "text-anchor" "writing-mode" "direction" "xml:space" "white-space" "color-interpolation" "color-interpolation-filters"))
(defvar *own-only* '("-private" "opacity" "clip-path" "mask" "filter" "display" "overflow" "stop-color" "stop-opacity" "transform" "transform-origin" "transform-box" "mask-type" "mask-mode" "vector-effect" "flood-color" "flood-opacity" "lighting-color" "text-decoration" "text-decoration-line" "baseline-shift" "dominant-baseline" "alignment-baseline" "unicode-bidi" "background" "background-color"
		     "x" "y" "width" "height" "cx" "cy" "r" "rx" "ry" "d"))
(defvar *only-in-style* '("mix-blend-mode" "isolation" "mask-mode" "background" "background-color"))	;these aren't attributes
(defun property-p (name) (or (member name *inherited* :test #'string=) (member name *own-only* :test #'string=) (member name *only-in-style* :test #'string=)))
(defun trimmed (s) (string-trim '(#\space #\tab #\newline #\return #\page) s))
(defun without-comments (s)
  (loop (let* ((a (search "/*" s)) (b (and a (search "*/" s :start2 (+ a 2))))) (if (null a) (return s)) (setq s (concatenate 'string (subseq s 0 a) " " (if b (subseq s (+ b 2)) ""))))))
(defun cut-at (c s)				;S at each C that's in no quotes and no brackets
  (let ((l nil) (from 0) (quote nil) (deep 0))
    (dotimes (i (length s)) (let ((x (char s i))) (cond (quote (if (char= x quote) (setq quote nil))) ((member x '(#\" #\')) (setq quote x)) ((member x '(#\( #\[)) (setq deep (1+ deep))) ((member x '(#\) #\])) (setq deep (max 0 (1- deep)))) ((and (char= x c) (= deep 0)) (push (subseq s from i) l) (setq from (1+ i))))))
    (nreverse (cons (subseq s from) l))))
(defun declarations (s)				;((name value important) ...)
  (loop for d in (cut-at #\; s) for p = (position #\: d)
	if p append (let* ((name (string-downcase (trimmed (subseq d 0 p)))) (v (trimmed (subseq d (1+ p)))) (bang (position #\! v :from-end t)) (important (and bang (string-equal "important" (trimmed (subseq v (1+ bang)))))) (v (if important (trimmed (subseq v 0 bang)) v)))
		      (if (string= name "marker") (list (list "marker-start" v important) (list "marker-mid" v important) (list "marker-end" v important)) (list (list name v important))))))
(defun set-own (e name value) (let ((old (assoc name (gethash e (svg-own *svg*)) :test #'string=))) (if old (setf (cdr old) value) (push (cons name value) (gethash e (svg-own *svg*))))))
(defun own-value (e name) (if *svg-style* (funcall *svg-style* e name) (cdr (assoc name (gethash e (svg-own *svg*)) :test #'string=))))
(defun value-of (chain name)			;what it computes to, or NIL: its first value
  (let ((down (member name *inherited* :test #'string=)))
    (do ((l chain (cdr l))) ((null l) nil)
      (let ((v (own-value (car l) name))) (cond ((null v) (if down nil (return nil))) ((string-equal v "inherit") nil) ((or (string-equal v "initial") (and (string-equal v "unset") (not down))) (return nil)) ((string-equal v "unset") nil) (t (return v)))))))
(defun says (chain name word) (let ((v (value-of chain name))) (and v (string-equal (trimmed v) word))))

;;;; Style sheets in it: selectors of names, classes, IDs, attributes, children and those within
(defun read-selector (s)			;((combinator . tests) ...), the last element's first; or NIL if it isn't understood. And its weight
  (let ((l nil) (now nil) (how nil) (at 0) (n (length s)) (weight 0) (waiting nil))
    (labels ((name () (let ((a at)) (loop (if (and (< at n) (or (alphanumericp (char s at)) (member (char s at) '(#\- #\_)) (> (char-code (char s at)) 127))) (setq at (1+ at)) (return))) (if (= a at) (return-from read-selector nil) (subseq s a at))))
	     (end () (if now (progn (push (cons how (nreverse now)) l) (setq now nil)))))
      (loop
	(if (>= at n) (return))
	(let ((c (char s at)))
	  (if (and waiting (not (white-p c)) (not (member c '(#\> #\+ #\~)))) (progn (end) (setq how waiting waiting nil)))
	  (cond ((white-p c) (if (and now (null waiting)) (setq waiting :within)) (setq at (1+ at)))
		((member c '(#\> #\+ #\~)) (if (null now) (return-from read-selector nil)) (setq waiting (case c (#\> :child) (#\+ :next) (t :later)) at (1+ at)))
		((char= c #\*) (push '(:any) now) (setq at (1+ at)))
		((char= c #\.) (setq at (1+ at)) (push (list :class (name)) now) (setq weight (+ weight 1000)))
		((char= c #\#) (setq at (1+ at)) (push (list :id (name)) now) (setq weight (+ weight 1000000)))
		((char= c #\:) (setq at (1+ at)) (let ((n (name))) (cond ((string-equal n "first-child") (push '(:first) now)) ((string-equal n "target") (push '(:aim) now)) (t (return-from read-selector nil)))) (setq weight (+ weight 1000)))
		((char= c #\[)
		 (let* ((e (or (position #\] s :start at) (return-from read-selector nil))) (in (trimmed (subseq s (1+ at) e))) (p (position #\= in)) (k (and p (> p 0) (find (char in (1- p)) "~|^$*"))) (v (and p (string-trim "\"' " (subseq in (1+ p))))))
		   (push (list :attribute (trimmed (subseq in 0 (if p (if k (1- p) p) (length in)))) (if p (or k #\=) nil) v) now) (setq at (1+ e) weight (+ weight 1000))))
		(t (push (list :name (name)) now) (setq weight (1+ weight))))))
      (end) (values l weight))))
(defun words-in (s) (let ((l nil) (from nil)) (dotimes (i (length s)) (if (white-p (char s i)) (if from (progn (push (subseq s from i) l) (setq from nil))) (if from nil (setq from i)))) (if from (push (subseq s from) l)) (nreverse l)))
(defun fits-test-p (e q)
  (ecase (car q) (:any t) (:aim (eq e (svg-aim *svg*))) (:name (string= (second q) (xml-name e))) (:class (let ((c (xml-attribute e "class"))) (and c (member (second q) (words-in c) :test #'string=)))) (:id (equal (second q) (xml-attribute e "id")))
	 (:first (let ((p (xml-parent e))) (or (null p) (eq e (find-if #'xml-p (xml-children p))))))
	 (:attribute (let ((v (xml-attribute e (second q))) (w (fourth q)))
		       (and v (case (third q) ((nil) t) (#\= (string= v w)) (#\~ (member w (words-in v) :test #'string=)) (#\| (or (string= v w) (eql 0 (search (concatenate 'string w "-") v)))) (#\^ (and (string/= w "") (eql 0 (search w v)))) (#\$ (and (string/= w "") (>= (length v) (length w)) (string= w v :start2 (- (length v) (length w))))) (t (and (string/= w "") (search w v)))))))))
(defun fits-p (e l)				;L as READ-SELECTOR gives it
  (and e (every #'(lambda (q) (fits-test-p e q)) (cdr (car l)))
       (or (null (cdr l))
	   (let ((p (xml-parent e)))
	     (flet ((before () (and p (let ((l nil)) (dolist (c (xml-children p) l) (if (eq c e) (return l)) (if (xml-p c) (push c l)))))))
	       (ecase (car (car l)) (:child (fits-p p (cdr l))) (:within (do ((p p (xml-parent p))) ((null p) nil) (if (fits-p p (cdr l)) (return t)))) (:next (fits-p (car (before)) (cdr l))) (:later (some #'(lambda (b) (fits-p b (cdr l))) (before)))))))))
(defun sheet-rules (s)				;((selector weight . declarations) ...)
  (let ((s (without-comments s)) (at 0) (l nil))
    (loop
      (let* ((a (position #\{ s :start at)) (semi (position #\; s :start at)))
	(if (and semi (or (null a) (< semi a)) (find #\@ s :start at :end semi)) (setq at (1+ semi))
	    (progn
	      (if (null a) (return))
	      (let* ((head (trimmed (subseq s at a))) (deep 1) (b (1+ a))) (loop (if (or (>= b (length s)) (= deep 0)) (return)) (case (char s b) (#\{ (setq deep (1+ deep))) (#\} (setq deep (1- deep)))) (setq b (1+ b)))
		(if (and (> (length head) 0) (char/= (char head 0) #\@))
		    (let ((all (mapcar #'(lambda (x) (multiple-value-list (read-selector x))) (cut-at #\, head))) (d (declarations (subseq s (1+ a) (if (= deep 0) (1- b) b))))) (if (every #'car all) (dolist (x all) (push (list* (first x) (second x) d) l)))))
		(setq at b))))))
    (nreverse l)))
(defun all-elements (e function) (let ((l (list e))) (loop (if (null l) (return)) (let ((e (pop l))) (funcall function e) (setq l (append (remove-if-not #'xml-p (xml-children e)) l))))))
(defun text-in (e) (apply #'concatenate 'string (mapcar #'(lambda (c) (if (stringp c) c (text-in c))) (xml-children e))))
(defun find-styles (root)
  (let ((rules nil))
    (all-elements root #'(lambda (e)
			   (let ((id (xml-attribute e "id"))) (if (and id (not (gethash id (svg-ids *svg*)))) (setf (gethash id (svg-ids *svg*)) e)))
			   (if (and (string= (xml-name e) "style") (let ((type (xml-attribute e "type"))) (or (null type) (string= type "") (string-equal type "text/css")))) (setq rules (append rules (sheet-rules (text-in e)))))))
    (if *svg-style* nil
	(let ((rules (stable-sort rules #'< :key #'second)))
	  (all-elements root #'(lambda (e)
				 (dolist (a (reverse (xml-attributes e))) (if (and (property-p (car a)) (not (member (car a) *only-in-style* :test #'string=))) (set-own e (car a) (trimmed (cdr a)))))
				 (let ((late nil) (inline (let ((s (xml-attribute e "style"))) (and s (declarations (without-comments s))))))
				   (flet ((one (d) (if (property-p (first d)) (if (third d) (push d late) (set-own e (first d) (second d))))))
				     (dolist (r rules) (if (fits-p e (first r)) (mapc #'one (cddr r)))) (mapc #'one inline) (dolist (d (reverse late)) (set-own e (first d) (second d)))))))))))

;;;; Numbers, lengths, matrices
(defun font-size-of (chain)
  (do ((l chain (cdr l)) (k 1.0)) ((null l) (* k 16.0))
    (let ((v (own-value (car l) "font-size")))
      (if v (multiple-value-bind (x at) (scan-number v 0 (length v))
	      (let ((unit (if x (string-downcase (trimmed (subseq v at))) nil)))
		(cond ((null x) (let ((e (assoc v '(("xx-small" . 9.0) ("x-small" . 10.0) ("small" . 13.0) ("medium" . 16.0) ("large" . 18.0) ("x-large" . 24.0) ("xx-large" . 32.0)) :test #'string-equal))) (cond (e (return (* k (cdr e)))) ((string-equal v "smaller") (setq k (/ k 1.2))) ((string-equal v "larger") (setq k (* k 1.2))))))
		      ((string= unit "em") (setq k (* k x))) ((string= unit "ex") (setq k (* k x 0.5))) ((string= unit "%") (setq k (* k x 0.01))) ((string= unit "rem") (return (* k x (let ((r (last chain))) (if (eq r l) 16.0 (font-size-of r)))))) (t (return (* k (length-in x unit l 1.0)))))))))))
(defun length-in (x unit chain of)		;OF: what a percentage is of
  (cond ((or (string= unit "") (string= unit "px")) x) ((string= unit "%") (* x 0.01 of)) ((string= unit "em") (* x (font-size-of chain))) ((string= unit "ex") (* x 0.5 (font-size-of chain))) ((string= unit "rem") (* x (font-size-of (last chain)))) ((string= unit "in") (* x 96)) ((string= unit "cm") (* x 37.795277)) ((string= unit "mm") (* x 3.7795277)) ((string= unit "q") (* x 0.94488193)) ((string= unit "pt") (* x 1.3333334)) ((string= unit "pc") (* x 16)) (t nil)))
(defun across () (svg-width *svg*)) (defun upright () (svg-height *svg*))
(defun slanting () (sqrt (/ (+ (expt (svg-width *svg*) 2) (expt (svg-height *svg*) 2)) 2)))
(defun read-length (s chain of &optional default)
  (if (null s) default (multiple-value-bind (x at) (scan-number s (after-comma s 0 (length s)) (length s)) (or (and x (length-in x (string-downcase (trimmed (subseq s at))) chain of)) default))))
(defun length-of (chain name of &optional default) (read-length (or (value-of chain name) (xml-attribute (car chain) name)) chain of default))
(defun number-of (chain name default) (let ((v (value-of chain name))) (if v (let ((v (trimmed v))) (multiple-value-bind (x at) (scan-number v 0 (length v)) (cond ((null x) default) ((and (= (1+ at) (length v)) (char= (char v at) #\%)) (* x 0.01)) ((< at (length v)) default) (t x)))) default)))
(defun of-one (x) (max 0.0 (min 1.0 (float x))))
(defun read-matrix (s &optional chain box plain)	;or NIL if there's a mistake in it. BOX: what percentages are of. PLAIN: an attribute, whose numbers have no units
  (let ((m *same*) (at 0) (n (length s)))
    (loop
      (setq at (after-comma s at n)) (if (>= at n) (return m))
      (let* ((a (position #\( s :start at)) (b (and a (position #\) s :start a))) (name (and b (trimmed (subseq s at a))))) (if (null b) (return nil))
	(let* ((units nil) (which -1)
	       (l (loop with i = (after-comma s (1+ a) b) while (< i b) collect (multiple-value-bind (x next) (scan-number s i b) (if (null x) (return-from read-matrix nil)) (let ((e next)) (loop (if (and (< e b) (or (alpha-char-p (char s e)) (char= (char s e) #\%))) (setq e (1+ e)) (return))) (let ((u (string-downcase (subseq s next e)))) (if (string/= u "") (setq units t)) (setq i (after-comma s e b)) (cond ((string= u "deg") x) ((string= u "rad") (* x 57.29578)) ((string= u "grad") (* x 0.9)) ((string= u "turn") (* x 360)) ((and box (string= u "%")) (* x 0.01 (if (= 0 (incf which)) (- (third box) (first box)) (- (fourth box) (second box))))) (t (or (length-in x u chain (across)) x))))))))
	       (k (length l)) (x (float (or (first l) 0.0))) (y (second l)))
	  (if (and plain units) (return nil))
	  (setq m (times-matrix m (flet ((is (w &rest many) (and (string= name w) (member k many))))
				    (cond ((is "matrix" 6) (mapcar #'float l)) ((is "translate" 1 2) (list 1.0 0.0 0.0 1.0 x (float (or y 0.0)))) ((is "translateX" 1) (list 1.0 0.0 0.0 1.0 x 0.0)) ((is "translateY" 1) (list 1.0 0.0 0.0 1.0 0.0 x)) ((is "scale" 1 2) (list x 0.0 0.0 (float (or y x)) 0.0 0.0)) ((is "scaleX" 1) (list x 0.0 0.0 1.0 0.0 0.0)) ((is "scaleY" 1) (list 1.0 0.0 0.0 x 0.0 0.0))
					  ((is "rotate" 1) (turn-matrix x)) ((is "rotate" 3) (let ((cx (float (second l))) (cy (float (third l)))) (times-matrix (list 1.0 0.0 0.0 1.0 cx cy) (times-matrix (turn-matrix x) (list 1.0 0.0 0.0 1.0 (- cx) (- cy)))))) ((is "skewX" 1) (list 1.0 0.0 (tan (* x 0.017453292)) 1.0 0.0 0.0)) ((is "skewY" 1) (list 1.0 (tan (* x 0.017453292)) 0.0 1.0 0.0 0.0)) (t (return nil)))))
		at (1+ b)))))))
(defun moved-by (x y) (list 1.0 0.0 0.0 1.0 (float x) (float y)))
;;; What a transform's percentages and its origin are of: the element's own box or the view's
(defun transform-box (chain)
  (let* ((v (or (value-of chain "transform-box") "view-box")) (is (flet ((is (w) (string-equal (trimmed v) w))) (cond ((or (is "fill-box") (is "content-box")) :fill) ((or (is "stroke-box") (is "border-box")) :stroke) (t nil)))) (path (if is (basic-path chain) nil)) (box (if path (path-box path) nil)))
    (if (null box) (list 0.0 0.0 (across) (upright))
	(let* ((paint (if (eq is :stroke) (value-of chain "stroke") nil)) (d (if (and paint (string-not-equal (trimmed paint) "none")) (/ (length-of chain "stroke-width" (slanting) 1.0) 2) 0.0))) (list (- (first box) d) (- (second box) d) (+ (third box) d) (+ (fourth box) d))))))
(defun read-origin (s chain w h)		;across and down from the box's corner, or NIL if it says nothing
  (let ((l (words-in s)))
    (flet ((side (p low high of) (cond ((string-equal p low) 0.0) ((string-equal p high) of) ((string-equal p "center") (/ of 2)) ((find (char p 0) "+-.0123456789") (read-length p chain of)) (t nil)))
	   (one-of (p &rest l) (member p l :test #'string-equal)))
      (if (and (cddr l) (or (cdddr l) (null (side (third l) "" "" 0.0)) (one-of (third l) "center") (find #\% (third l)))) (return-from read-origin nil))
      (let ((a (first l)) (b (second l)))
	(cond ((null a) nil) ((null b) (if (one-of a "top" "bottom") (list (/ w 2) (side a "top" "bottom" h)) (let ((x (side a "left" "right" w))) (and x (list x (/ h 2))))))
	      (t (if (and (one-of a "top" "bottom" "center") (one-of b "left" "right" "center")) (rotatef a b)) (let ((x (side a "left" "right" w)) (y (side b "top" "bottom" h))) (and x y (list x y)))))))))
(defun with-origin (chain m box)		;M about its transform-origin
  (let* ((w (- (third box) (first box))) (h (- (fourth box) (second box))) (v (or (value-of chain "transform-origin") (xml-attribute (car chain) "transform-origin"))) (o (or (and v (read-origin v chain w h)) (if (and (null (cdr chain)) (string= (xml-name (car chain)) "svg")) (list (/ w 2) (/ h 2)) (if (equal (first box) 0.0) nil (list 0.0 0.0))))))	;the outermost one's is its middle
    (if (null o) m (let ((x (+ (first box) (first o))) (y (+ (second box) (second o)))) (times-matrix (moved-by x y) (times-matrix m (moved-by (- x) (- y))))))))
(defun own-matrix (chain &optional (name "transform"))
  (let* ((e (car chain)) (said (xml-attribute e name)) (v (or (value-of chain name) said)))
    (if (or (null v) (string-equal (trimmed v) "none")) *same* (let* ((box (transform-box chain)) (m (read-matrix v chain box (equal v said)))) (if m (with-origin chain m box) *same*)))))
(defun view-box (e) (let* ((v (xml-attribute e "viewBox")) (l (and v (mapcar #'float (numbers-in v))))) (if (and (= (length l) 4) (> (third l) 0) (> (fourth l) 0)) l nil)))
(defun fitted (box w h how)			;the matrix that puts BOX into W by H as preserveAspectRatio has it, and if what's over is cut off
  (destructuring-bind (x y bw bh) box
    (let* ((words (words-in (or how ""))) (words (if (equal (car words) "defer") (cdr words) words)) (align (or (car words) "xMidYMid")) (slice (equal (second words) "slice")) (sx (/ w bw)) (sy (/ h bh)))
      (if (string= align "none") (values (list sx 0.0 0.0 sy (- (* sx x)) (- (* sy y))) nil)
	  (let* ((s (if slice (max sx sy) (min sx sy))) (part (lambda (word) (cond ((search (concatenate 'string word "Min") align) 0.0) ((search (concatenate 'string word "Max") align) 1.0) (t 0.5)))))
	    (values (list s 0.0 0.0 s (- (* (funcall part "x") (- w (* s bw))) (* s x)) (- (* (funcall part "Y") (- h (* s bh))) (* s y))) slice))))))

;;;; What an address in it points to
(defun address-of (e) (or (xml-attribute e "href") (xml-attribute e "xlink:href")))
(defun named (s) (and s (> (length s) 1) (char= (char s 0) #\#) (gethash (subseq s 1) (svg-ids *svg*))))
(defun url-in (v)				;what url(#it) in V names: the element or NIL, and what's after it
  (let* ((v (trimmed v))) (if (and (> (length v) 4) (string-equal "url(" v :end2 4)) (let ((b (position #\) v))) (if b (values (named (string-trim "\"' " (subseq v 4 b))) (trimmed (subseq v (1+ b))) t) nil)) nil)))
(defun chain-of (e) (if e (cons e (chain-of (xml-parent e))) nil))	;where it stands in the file
(defmacro with-view ((w h) &body body) `(let ((ow (svg-width *svg*)) (oh (svg-height *svg*))) (setf (svg-width *svg*) (float ,w) (svg-height *svg*) (float ,h)) (unwind-protect (progn ,@body) (setf (svg-width *svg*) ow (svg-height *svg*) oh))))
(defmacro inside-of ((e &optional else) &body body) `(if (or (member ,e (svg-within *svg*)) (> (length (svg-within *svg*)) *deepest-svg*)) ,else (progn (push ,e (svg-within *svg*)) (unwind-protect (progn ,@body) (pop (svg-within *svg*))))))
(defun inherited-attribute (e names function)	;from it or what its href names: gradients and patterns take what they haven't from others
  (let ((seen nil)) (loop (if (or (null e) (member e seen)) (return nil)) (let ((v (funcall function e))) (if v (return v))) (push e seen) (let ((n (named (address-of e)))) (setq e (and n (member (xml-name n) names :test #'string=) n))))))

;;;; Paints
(defun color-of (chain text)
  (let ((c (read-color text))) (if (eq c :current) (do ((l chain (cdr l))) ((null l) (list 0 0 0 1.0)) (let* ((v (own-value (car l) "color")) (c (and v (read-color v)))) (if (consp c) (return c)))) c)))
(defun stops-of (e)
  (let ((l nil) (last 0.0))
    (dolist (s (xml-children e) (nreverse l))
      (if (and (xml-p s) (string= (xml-name s) "stop"))
	  (let* ((chain (cons s (chain-of e))) (at (let* ((v (or (xml-attribute s "offset") "0"))) (multiple-value-bind (x i) (scan-number v (after-comma v 0 (length v)) (length v)) (of-one (cond ((null x) 0.0) ((>= i (length v)) x) ((string= (trimmed (subseq v i)) "%") (* x 0.01)) ((string= (trimmed (subseq v i)) "") x) (t 0.0)))))) (c (or (color-of chain (or (value-of chain "stop-color") "black")) (list 0 0 0 1.0))))
	    (setq last (max last at)) (push (list last (first c) (second c) (third c) (* (fourth c) (of-one (number-of chain "stop-opacity" 1.0)))) l))))))
(defun paint-matrix (e kinds name own)		;from the attribute or the style of the first that has one. OWN: in the painted element's box
  (let* ((holder (inherited-attribute e kinds #'(lambda (e) (and (or (value-of (list e) "transform") (xml-attribute e name)) e)))) (m (and holder (read-matrix (or (value-of (list holder) "transform") (xml-attribute holder name))))))
    (if m (if own (with-view (1.0 1.0) (with-origin (list holder) m (list 0.0 0.0 1.0 1.0))) (with-origin (list holder) m (list 0.0 0.0 (across) (upright)))) *same*)))
(defun gradient-of (e m box)			;a paint; or a color and its alpha; or NIL. M: what puts the painted element's units
  (let* ((kinds '("linearGradient" "radialGradient")) (linear (string= (xml-name e) "linearGradient")) (chain (chain-of e)))
    (flet ((find-it (name) (inherited-attribute e kinds #'(lambda (e) (xml-attribute e name)))) (same-kind (name) (inherited-attribute e kinds #'(lambda (x) (let ((v (and (string= (xml-name x) (xml-name e)) (xml-attribute x name)))) (and v (scan-number (trimmed v) 0 (length (trimmed v))) v))))))
      (let* ((own (not (equal (find-it "gradientUnits") "userSpaceOnUse"))) (stops (or (inherited-attribute e kinds #'stops-of) (return-from gradient-of nil))) (spread (let ((s (find-it "spreadMethod"))) (cond ((equal s "reflect") :reflect) ((equal s "repeat") :repeat) (t :pad)))) (g (paint-matrix e kinds "gradientTransform" own)) (last (car (last stops))))
	(if (null (cdr stops)) (return-from gradient-of (values (subseq (cdr last) 0 3) (fifth last))))
	(if own (if (or (null box) (<= (- (third box) (first box)) 0) (<= (- (fourth box) (second box)) 0)) (return-from gradient-of nil) (setq g (times-matrix (list (- (third box) (first box)) 0.0 0.0 (- (fourth box) (second box)) (first box) (second box)) g))))
	(if (< (abs (matrix-size g)) 1.0e-12) (return-from gradient-of nil))
	(flet ((place (name of default) (let ((v (same-kind name))) (if v (if own (read-length v chain 1.0 default) (read-length v chain of default)) (if own default (* default of))))))
	  (if linear
	      (let ((x1 (place "x1" (across) 0.0)) (y1 (place "y1" (upright) 0.0)) (x2 (place "x2" (across) 1.0)) (y2 (place "y2" (upright) 0.0)))
		(if (and (= x1 x2) (= y1 y2)) (values (subseq (cdr last) 0 3) (fifth last)) (make-gradient :kind :linear :stops stops :spread spread :matrix (times-matrix m g) :places (mapcar #'float (list x1 y1 x2 y2)))))
	      (let* ((cx (place "cx" (across) 0.5)) (cy (place "cy" (upright) 0.5)) (r (place "r" (slanting) 0.5)) (fx (if (same-kind "fx") (place "fx" (across) 0.5) cx)) (fy (if (same-kind "fy") (place "fy" (upright) 0.5) cy)) (fr (if (same-kind "fr") (place "fr" (slanting) 0.0) 0.0)))
		(cond ((<= r 0) (values (subseq (cdr last) 0 3) (fifth last))) (t (make-gradient :kind :radial :stops stops :spread spread :matrix (times-matrix m g) :places (mapcar #'float (list cx cy r fx fy fr)))))))))))) 
(defun pattern-of (e m box)
  (flet ((find-it (name) (inherited-attribute e '("pattern") #'(lambda (e) (xml-attribute e name)))))
    (let* ((chain (chain-of e)) (own (not (equal (find-it "patternUnits") "userSpaceOnUse"))) (g (paint-matrix e '("pattern") "patternTransform" nil)) (bw (if box (- (third box) (first box)) 0.0)) (bh (if box (- (fourth box) (second box)) 0.0)))
      (flet ((place (name of box-size) (let ((v (find-it name))) (if v (if own (* box-size (read-length v chain 1.0 0.0)) (read-length v chain of 0.0)) 0.0))))
	(if (and own (or (<= bw 0) (<= bh 0))) (return-from pattern-of nil))
	(let* ((x (+ (place "x" (across) bw) (if own (first box) 0.0))) (y (+ (place "y" (upright) bh) (if own (second box) 0.0))) (w (place "width" (across) bw)) (h (place "height" (upright) bh)) (holder (inherited-attribute e '("pattern") #'(lambda (e) (and (find-if #'xml-p (xml-children e)) e)))) (view (let ((v (inherited-attribute e '("pattern") #'(lambda (e) (and (xml-attribute e "viewBox") e))))) (and v (view-box v)))))
	  (if (or (null holder) (<= w 0) (<= h 0)) (return-from pattern-of nil))
	  (let* ((inner (times-matrix (moved-by x y) (cond (view (fitted view w h (find-it "preserveAspectRatio"))) ((equal (find-it "patternContentUnits") "objectBoundingBox") (if (or (<= bw 0) (<= bh 0)) (return-from pattern-of nil) (list bw 0.0 0.0 bh 0.0 0.0))) (t *same*))))
		 (parts (inside-of (holder) (let ((old (svg-context *svg*))) (setf (svg-context *svg*) nil) (prog1 (parts-in holder (chain-of holder) inner) (setf (svg-context *svg*) old))))))
	    (if parts (make-tiled :parts parts :x x :y y :w w :h h :matrix (times-matrix m g)) nil)))))))
(defun paint-of (chain name m box)		;a paint and its alpha; or NIL
  (let* ((v (or (value-of chain name) (if (string= name "fill") "black" "none"))) (alpha (of-one (number-of chain (concatenate 'string name "-opacity") 1.0))))
    (labels ((simple (v)
	       (cond ((or (string-equal v "none") (string= v "")) nil) ((string-equal v "context-fill") (context #'car)) ((string-equal v "context-stroke") (context #'cdr))
		     (t (let ((c (color-of chain (let ((p (search "icc-color" v))) (if p (trimmed (subseq v 0 p)) v))))) (if c (values (subseq c 0 3) (* alpha (fourth c))) (if (string= name "fill") (values (list 0 0 0) alpha) nil))))))
	     (context (which) (let ((c (funcall which (svg-context *svg*)))) (if c (values (car c) (* alpha (cdr c))) nil))))
      (multiple-value-bind (e rest url) (url-in v)
	(if (null url) (simple (trimmed v))
	    (let ((kind (and e (xml-name e))))
	      (if (null e) (if (string/= rest "") (simple rest) nil)
		  (multiple-value-bind (p a) (cond ((member kind '("linearGradient" "radialGradient") :test #'string=) (gradient-of e m box)) ((string= kind "pattern") (pattern-of e m box)) (t nil)) (if p (values p (* alpha (or a 1.0))) (if (string/= rest "") (simple rest) nil))))))))))

;;;; Basic shapes
(defun basic-path (chain)			;in its own units, or NIL: nothing's shown of it
  (let* ((e (car chain)) (kind (xml-name e)))
    (flet ((l (name of &optional (default 0.0)) (float (length-of chain name of default))) (points () (let* ((s (trimmed (or (xml-attribute e "points") ""))) (l (if (and (string/= s "") (char= (char s 0) #\,)) nil (mapcar #'float (numbers-in s))))) (if (oddp (length l)) (butlast l) l))))
      (cond ((string= kind "path") (let* ((v (value-of chain "d")) (v (and v (if (and (> (length v) 5) (string-equal "path(" v :end2 5)) (string-trim "()\"' " (subseq v 5)) v))) (p (if v (read-path v) nil))) (if (and p (> (length p) 3)) p nil)))
	    ((string= kind "rect")
	     (let* ((w (l "width" (across))) (h (l "height" (upright))) (rx (length-of chain "rx" (across))) (ry (length-of chain "ry" (upright))) (rx (and rx (>= rx 0) rx)) (ry (and ry (>= ry 0) ry))) (if (and (> w 0) (> h 0)) (box-path (l "x" (across)) (l "y" (upright)) w h (float (or rx ry 0.0)) (float (or ry rx 0.0))) nil)))
	    ((string= kind "circle") (let ((r (l "r" (slanting)))) (if (> r 0) (ellipse-path (l "cx" (across)) (l "cy" (upright)) r r) nil)))
	    ((string= kind "ellipse") (let* ((rx (length-of chain "rx" (across))) (ry (length-of chain "ry" (upright))) (rx (and rx (>= rx 0) rx)) (ry (and ry (>= ry 0) ry)) (a (float (or rx ry 0.0))) (b (float (or ry rx 0.0)))) (if (and (> a 0) (> b 0)) (ellipse-path (l "cx" (across)) (l "cy" (upright)) a b) nil)))
	    ((string= kind "line") (vector 0 (l "x1" (across)) (l "y1" (upright)) 1 (l "x2" (across)) (l "y2" (upright))))
	    ((member kind '("polyline" "polygon") :test #'string=) (let ((p (points)) (b (new-bag))) (if (< (length p) 4) nil (progn (loop for (x y) on p by #'cddr for k = 0 then 1 do (put-in b k x y)) (if (string= kind "polygon") (put-in b 3)) (bag-contents b)))))
	    (t nil)))))
(defun path-length (path) (let ((sum 0.0)) (dolist (p (path-parts path 0.01 0.0) sum) (let ((l (if (car p) (append (cdr p) (list (second p))) (cdr p)))) (loop for (a b) on l while b do (setq sum (+ sum (sqrt (+ (expt (- (first a) (first b)) 2) (expt (- (second a) (second b)) 2))))))))))
(defun stroke-of (chain path)
  (let* ((w (length-of chain "stroke-width" (slanting) 1.0)) (d (value-of chain "stroke-dasharray")) (l (if (and d (string-not-equal (trimmed d) "none")) (let ((l (loop for p in (loop for q in (cut-at #\, d) append (words-in q)) collect (read-length p chain (slanting) -1.0)))) (if (and l (notany #'minusp l) (> (reduce #'+ l) 0)) (mapcar #'float l) nil)) nil)) (limit (number-of chain "stroke-miterlimit" 4.0)) (limit (if (< limit 1) 4.0 limit)) (said (xml-attribute (car chain) "pathLength")) (said (and l said (car (numbers-in said)))) (offset (length-of chain "stroke-dashoffset" (slanting) 0.0)))
    (if (and said (>= said 0)) (progn (let ((k (if (= said 0) 1.0e9 (/ (path-length path) said)))) (if (> k 0) (setq l (mapcar #'(lambda (x) (* k x)) l) offset (* k offset)) (setq l nil)))))
    (flet ((word (name list default) (let ((v (value-of chain name))) (or (and v (cdr (assoc (trimmed v) list :test #'string-equal))) default))))
      (if (<= w 0) nil
	  (make-stroke :width (float w) :limit (float limit) :dashes l :offset (float offset) :cap (word "stroke-linecap" '(("round" . :round) ("square" . :square)) :butt) :join (word "stroke-linejoin" '(("round" . :round) ("bevel" . :bevel) ("miter-clip" . :clip)) :miter))))))
(defun counted () (if (> (incf (svg-count *svg*)) *most-svg-parts*) (bad-data "The drawing has too many parts")))
(defun shape-parts (chain path m &optional text)	;TEXT: the box of the text it's of, which has no markers
  (let* ((box (or text (path-box path))) (hidden (let ((v (value-of chain "visibility"))) (and v (member (trimmed v) '("hidden" "collapse") :test #'string-equal)))) (sharp (let ((v (value-of chain "shape-rendering"))) (and v (member (trimmed v) '("crispEdges" "optimizeSpeed") :test #'string-equal) t))) (order (let ((l (words-in (or (value-of chain "paint-order") "")))) (if (and (every #'(lambda (w) (member w '("fill" "stroke" "markers") :test #'string=)) l) (= (length l) (length (remove-duplicates l :test #'string=)))) l nil))) (fixed (says chain "vector-effect" "non-scaling-stroke")) (fill nil) (line nil) (marks nil))
    (multiple-value-bind (paint alpha) (paint-of chain "fill" m box)
      (multiple-value-bind (s-paint s-alpha) (paint-of chain "stroke" m box)
	(if t (setq fill (list (make-shape :path path :matrix m :even (says chain "fill-rule" "evenodd") :paint (if hidden nil paint) :alpha (or alpha 1.0) :sharp sharp))))
	(if (and s-paint (not hidden)) (let ((s (stroke-of chain path))) (if s (setq line (list (if fixed (let ((b (new-bag))) (do-path (path) :move ((u v) (multiple-value-call #'put-in b 0 (moved m u v))) :line ((u v) (multiple-value-call #'put-in b 1 (moved m u v))) :curve ((a b1 c d e f) (multiple-value-call #'put-in b 2 (moved m a b1) (moved m c d) (moved m e f))) :close (() (put-in b 3))) (make-shape :path (bag-contents b) :paint s-paint :alpha s-alpha :stroke s :sharp sharp)) (make-shape :path path :matrix m :paint s-paint :alpha s-alpha :stroke s :sharp sharp)))))))
	(if (null text)
	    (let ((old (svg-context *svg*))) (setf (svg-context *svg*) (cons (and paint (cons paint alpha)) (and s-paint (cons s-paint s-alpha)))) (unwind-protect (setq marks (marker-parts chain path m)) (setf (svg-context *svg*) old))))))
    (let ((l (list (cons "fill" fill) (cons "stroke" line) (cons "markers" marks))) (out nil))
      (dolist (w order) (let ((e (assoc w l :test #'string=))) (if e (setq out (append out (cdr e)) l (remove e l))))) (append out (mapcan #'(lambda (e) (copy-list (cdr e))) l)))))

;;;; Markers
(defun corners-of (path)			;((x y angle-in angle-out) ...), in degrees, as the chapter on paths has directions
  (let ((l nil) (x 0.0) (y 0.0) (sx 0.0) (sy 0.0) (first nil))	;each (x y in out), IN and OUT as (dx . dy) or NIL
    (flet ((dir (dx dy) (if (and (< (abs dx) 1.0e-6) (< (abs dy) 1.0e-6)) nil (cons dx dy))) (add (u v in out) (if (and l out) (setf (fourth (car l)) out)) (push (list u v in nil) l) (setq x u y v)))
      (do-path (path) :move ((u v) (push (list u v nil nil) l) (setq first (car l) x u y v sx u sy v)) :line ((u v) (let ((d (dir (- u x) (- v y)))) (add u v d d)))
	       :curve ((x1 y1 x2 y2 x3 y3) (let ((out (or (dir (- x1 x) (- y1 y)) (dir (- x2 x) (- y2 y)) (dir (- x3 x) (- y3 y)))) (in (or (dir (- x3 x2) (- y3 y2)) (dir (- x3 x1) (- y3 y1)) (dir (- x3 x) (- y3 y))))) (add x3 y3 in out)))
	       :close (() (let ((d (dir (- sx x) (- sy y)))) (if d (add sx sy d d)) (let ((last (car l))) (if (fourth first) (setf (fourth last) (fourth first))) (if (third last) (setf (third first) (third last))))))))
    (mapcar #'(lambda (e) (flet ((angle (d) (* 57.29578 (atan (float (cdr d)) (float (car d)))))) (let ((i (third e)) (o (fourth e))) (list (first e) (second e) (cond ((and i o) (let* ((a (angle i)) (b (angle o)) (d (- b a)) (d (cond ((> d 180) (- d 360)) ((< d -180) (+ d 360)) (t d)))) (+ a (/ d 2)))) (i (angle i)) (o (angle o)) (t 0.0)))))) (nreverse l))))
(defun read-angle (s) (multiple-value-bind (x at) (scan-number s 0 (length s)) (and x (let ((u (trimmed (subseq s at)))) (cond ((string-equal u "rad") (* x 57.29578)) ((string-equal u "grad") (* x 0.9)) ((string-equal u "turn") (* x 360)) (t x))))))	;in degrees
(defun marker-parts (chain path m)
  (let* ((width (length-of chain "stroke-width" (slanting) 1.0)) (all nil))
    (flet ((find-it (name) (let* ((v (value-of chain name)) (e (and v (url-in v)))) (and e (string= (xml-name e) "marker") e))))
      (let ((start (find-it "marker-start")) (mid (find-it "marker-mid")) (end (find-it "marker-end")))
	(if (or start mid end)
	    (let* ((l (corners-of path)) (n (length l)))
	      (loop for c in l for i from 0 do
		(let ((here (append (if (and start (= i 0)) (list (cons start t))) (if (and mid (< 0 i (1- n))) (list (cons mid nil))) (if (and end (= i (1- n))) (list (cons end nil))))))
		  (dolist (h here) (setq all (append all (one-marker (car h) (cdr h) c width m)))))))))
      all)))
(defun one-marker (e start corner width m)
  (let* ((chain (chain-of e)) (k (if (equal (xml-attribute e "markerUnits") "userSpaceOnUse") 1.0 width)) (w (length-of chain "markerWidth" (across) 3.0)) (h (length-of chain "markerHeight" (upright) 3.0)) (view (view-box e)) (orient (or (xml-attribute e "orient") "0")) (rx (read-length (let ((v (xml-attribute e "refX"))) (cond ((equal v "left") "0%") ((equal v "center") "50%") ((equal v "right") "100%") (t v))) chain (if view (third view) (across)) 0.0)) (ry (read-length (let ((v (xml-attribute e "refY"))) (cond ((equal v "top") "0%") ((equal v "center") "50%") ((equal v "bottom") "100%") (t v))) chain (if view (fourth view) (upright)) 0.0)))
    (if (or (<= w 0) (<= h 0) (<= k 0) (and (xml-attribute e "viewBox") (null view))) nil
	(let* ((angle (cond ((string= orient "auto") (third corner)) ((string= orient "auto-start-reverse") (if start (+ 180 (third corner)) (third corner))) (t (or (read-angle orient) 0.0)))) (fit (if view (fitted view w h (xml-attribute e "preserveAspectRatio")) *same*)) (at (multiple-value-list (moved fit rx ry)))
	       (place (times-matrix m (times-matrix (moved-by (first corner) (second corner)) (times-matrix (turn-matrix (float angle)) (times-matrix (list k 0.0 0.0 k 0.0 0.0) (moved-by (- (first at)) (- (second at))))))))
	       (parts (inside-of (e) (parts-in e chain (times-matrix place fit)))) (shown (let ((v (value-of chain "overflow"))) (and v (member (trimmed v) '("visible") :test #'string-equal)))))
	  (cond ((null parts) nil) (shown parts) (t (list (make-group :parts parts :clips (list (box-clip 0.0 0.0 w h place))))))))))
(defun box-clip (x y w h m) (make-clip :shapes (list (list (make-shape :path (box-path (float x) (float y) (float w) (float h)) :matrix m)))))

;;;; Groups, clips and masks
(defun parts-box (parts back &optional lines)	;of what they'd fill, where BACK brings them. LINES: also of the lines along them
  (let ((box nil))
    (labels ((see (b) (if b (setq box (if box (list (min (first b) (first box)) (min (second b) (second box)) (max (third b) (third box)) (max (fourth b) (fourth box))) b))))
	     (walk (l) (dolist (p l) (etypecase p (shape (see (path-box (shape-path p) (times-matrix back (shape-matrix p)))) (if (and lines (shape-stroke p)) (let ((b (new-bag))) (stroke-pieces (shape-path p) (shape-stroke p) (times-matrix back (shape-matrix p)) b) (see (bag-box b))))) (placed (see (path-box (box-path 0.0 0.0 (float (picture-width (placed-picture p))) (float (picture-height (placed-picture p)))) (times-matrix back (placed-matrix p))))) (group (walk (group-parts p)))))))
      (walk parts) box)))
(defun own-box (chain m parts) (or (if (string= (xml-name (car chain)) "image") (let ((w (length-of chain "width" (across))) (h (length-of chain "height" (upright))) (x (length-of chain "x" (across) 0.0)) (y (length-of chain "y" (upright) 0.0))) (if (and w h) (list x y (+ x w) (+ y h)) nil)) nil) (let ((p (basic-path chain))) (and p (path-box p))) (let ((back (matrix-back m))) (and back (parts-box parts back)))))
(defun clip-of (e m box)			;a clip, or NIL: nothing's left. M: the units of what's clipped
  (inside-of (e)
    (let* ((own (equal (xml-attribute e "clipPathUnits") "objectBoundingBox")) (chain (chain-of e)) (inner (if own (if (or (null box) (<= (- (third box) (first box)) 0) (<= (- (fourth box) (second box)) 0)) (return-from clip-of nil) (times-matrix m (times-matrix (own-matrix chain) (list (- (third box) (first box)) 0.0 0.0 (- (fourth box) (second box)) (first box) (second box))))) (times-matrix m (own-matrix chain)))) (shapes nil) (v (value-of (list e) "clip-path")) (within nil))
      (if (and v (string-not-equal v "none")) (let ((k (url-in v))) (if (and k (not (busy-p k)) (string= (xml-name k) "clipPath")) (let ((c (clip-of k m box))) (if c (setq within (list c)) (return-from clip-of nil))))))
      (labels ((one (c chain m)
		 (let ((chain (cons c chain)))
		   (if (or (says chain "display" "none") (let ((v (value-of chain "visibility"))) (and v (member (trimmed v) '("hidden" "collapse") :test #'string-equal)))) nil
		       (let* ((use (string= (xml-name c) "use")) (m (times-matrix m (own-matrix chain))) (clips nil) (path (if use nil (basic-path chain))) (v (value-of chain "clip-path")))
			 (if use (let ((to (named (address-of c)))) (if (and to (not (member (xml-name to) '("g" "symbol" "svg" "use") :test #'string=))) (inside-of (c) (one to chain (times-matrix m (moved-by (length-of chain "x" (across) 0.0) (length-of chain "y" (upright) 0.0)))))))
			     (let ((l (if path (list (make-shape :path path :matrix m :even (says chain "clip-rule" "evenodd") :sharp (says chain "shape-rendering" "crispEdges"))) (if (and *svg-text* (string= (xml-name c) "text")) (funcall *svg-text* chain m t) nil))))
			       (if (and l v (string-not-equal v "none")) (let ((k (url-in v))) (if (and k (not (busy-p k)) (string= (xml-name k) "clipPath")) (let ((q (clip-of k m (if path (path-box path) nil)))) (if q (push q clips) (setq l nil))))))
			       (dolist (s l) (push (cons s clips) shapes)))))))))
	(dolist (c (xml-children e)) (if (xml-p c) (one c chain inner))))
      (make-clip :shapes (nreverse shapes) :within within))))
(defun bag-box (b) (let ((v (bag-v b)) (n (bag-n b))) (if (= n 0) nil (let ((x0 (svref v 0)) (y0 (svref v 1)) (x1 (svref v 0)) (y1 (svref v 1))) (loop for i from 0 below n by 2 do (setq x0 (min x0 (svref v i)) x1 (max x1 (svref v i)) y0 (min y0 (svref v (1+ i))) y1 (max y1 (svref v (1+ i))))) (list x0 y0 x1 y1)))))
(defun shape-clip (text chain m parts)		;a clip, or NIL if *SVG-SHAPE* doesn't know what TEXT is. It's given that, two functions that give the box of what's clipped, without and with its lines, and the view's (width height); and gives a path and if it's by the even-odd rule
  (multiple-value-bind (path even) (if *svg-shape* (funcall *svg-shape* text #'(lambda () (own-box chain m parts)) #'(lambda () (let ((back (matrix-back m))) (and back (parts-box parts back t)))) (list (svg-width *svg*) (svg-height *svg*))) nil)
    (if path (make-clip :shapes (if (= (length path) 0) nil (list (list (make-shape :path path :matrix m :even even))))) nil)))
(defvar *svg-mask* nil)			;a function of what MASK says when that's no address, for who knows the pictures of CSS: see PAINTED-MASK
(defun painted-mask (text chain m parts)	;a mask, or NIL: all's hidden. *SVG-MASK* is given the text, the box of what's masked, without and with its lines, and the view's (width height); and gives a picture, as solid as the mask lets be seen, and where its corner is
  (multiple-value-bind (p x y) (funcall *svg-mask* text (own-box chain m parts) (let ((back (matrix-back m))) (and back (parts-box parts back t))) (list (svg-width *svg*) (svg-height *svg*)))
    (if p (make-mask :parts (list (make-placed :picture p :matrix (times-matrix m (moved-by (float x) (float y))))) :light nil) nil)))
(defun mask-of (e m box)			;or NIL: it hides everything
  (inside-of (e)
    (let* ((chain (chain-of e)) (own (not (equal (xml-attribute e "maskUnits") "userSpaceOnUse"))) (inner-own (equal (xml-attribute e "maskContentUnits") "objectBoundingBox")) (bw (if box (- (third box) (first box)) 0.0)) (bh (if box (- (fourth box) (second box)) 0.0)))
      (if (and (or own inner-own) (or (<= bw 0) (<= bh 0))) (return-from mask-of nil))
      (flet ((place (name of default) (let ((v (xml-attribute e name))) (if own (read-length v chain 1.0 default) (read-length v chain of (* default of))))))
	(let* ((x (place "x" (across) -0.1)) (y (place "y" (upright) -0.1)) (w (place "width" (across) 1.2)) (h (place "height" (upright) 1.2)) (area (make-shape :path (if own (box-path (+ (first box) (* x bw)) (+ (second box) (* y bh)) (* w bw) (* h bh)) (box-path (float x) (float y) (float w) (float h))) :matrix m)) (v (value-of (list e) "mask")) (within nil))
	  (if (or (<= w 0) (<= h 0)) (return-from mask-of nil))
	  (if (and v (string-not-equal v "none")) (let ((k (url-in v))) (if (and k (not (busy-p k)) (string= (xml-name k) "mask")) (setq within (or (mask-of k m box) (return-from mask-of nil))))))
	  (make-mask :parts (parts-in e chain (if inner-own (times-matrix m (list bw 0.0 0.0 bh (first box) (second box))) m)) :area area :light (not (says (list e) "mask-type" "alpha")) :within within))))))
(defvar *blends* '(:multiply :screen :overlay :darken :lighten :color-dodge :color-burn :hard-light :soft-light :difference :exclusion :hue :saturation :color :luminosity :plus-lighter))
(defun busy-p (e) (member e (svg-within *svg*)))	;it's being worked out now: what names itself is as if it didn't
(defun ghosts (parts)				;what's not seen any more, but counts for the size of what it's in
  (mapcan #'(lambda (p) (etypecase p (shape (if (shape-stroke p) nil (let ((c (copy-shape p))) (setf (shape-paint c) nil) (list c)))) (placed (let ((q (placed-picture p))) (list (make-shape :path (box-path 0.0 0.0 (float (picture-width q)) (float (picture-height q))) :matrix (placed-matrix p))))) (group (ghosts (group-parts p))))) parts))
(defun ghost-p (p) (and (shape-p p) (null (shape-paint p))))
(defun without-ghosts (parts)
  (mapcan #'(lambda (p) (cond ((ghost-p p) nil) ((and (group-p p) (group-filter p)) (setf (group-parts p) (without-ghosts (group-parts p))) (list p)) ((group-p p) (let ((l (without-ghosts (group-parts p))) (k (group-mask p))) (if k (setf (mask-parts k) (without-ghosts (mask-parts k)))) (if l (progn (setf (group-parts p) l) (list p)) nil))) (t (list p)))) (copy-list parts)))
(defun as-group (chain m parts)			;what its opacity, clip, mask and blending make of them
  (if *places* (note-clip-path chain m parts))
  (if (and (null parts) (null (value-of chain "filter"))) (return-from as-group nil))
  (if (value-of chain "filter")
    (let ((l (filters-of chain m (own-box chain m parts))))
      (if (or (eq l :nothing) (and (null parts) (null l))) (return-from as-group (ghosts parts)))
      (dolist (f l) (setq parts (append (ghosts parts) (list (make-group :parts parts :filter f)))))))
  (let* ((alpha (of-one (number-of chain "opacity" 1.0))) (blend (let ((v (value-of chain "mix-blend-mode"))) (or (and v (find (trimmed v) *blends* :test #'string-equal)) :normal))) (clips nil) (mask nil) (c (value-of chain "clip-path")) (k (value-of chain "mask")))
    (if (<= alpha 0) (return-from as-group (ghosts parts)))
    (if (and c (string-not-equal (trimmed c) "none")) (multiple-value-bind (e rest url) (url-in c) (declare (ignore rest)) (if (and url e (not (busy-p e))) (if (string= (xml-name e) "clipPath") (let ((q (clip-of e m (own-box chain m parts)))) (if q (push q clips) (return-from as-group (ghosts parts)))))) (if (not url) (let ((q (shape-clip c chain m parts))) (if q (push q clips))))))
    (if (and k (string-not-equal (trimmed k) "none")) (multiple-value-bind (e rest url) (url-in k) (declare (ignore rest)) (if (and url e (not (busy-p e))) (if (string= (xml-name e) "mask") (setq mask (or (mask-of e m (own-box chain m parts)) (return-from as-group (ghosts parts))))))
	(if (and (not url) *svg-mask*) (setq mask (or (painted-mask (trimmed k) chain m parts) (return-from as-group (ghosts parts)))))))
    (if mask (let ((how (value-of chain "mask-mode"))) (if how (cond ((string-equal (trimmed how) "alpha") (setf (mask-light mask) nil)) ((string-equal (trimmed how) "luminance") (setf (mask-light mask) t))))))
    (if (every #'ghost-p parts) (return-from as-group parts))
    (if (and (/= alpha 1.0) (= 1 (count-if-not #'ghost-p parts))) (setq parts (append (remove-if-not #'ghost-p parts) (remove-if #'ghost-p parts))))	;one that's seen, the last
    (cond ((and (null clips) (null mask) (eq blend :normal) (or (= alpha 1.0) (= 1 (count-if-not #'ghost-p parts))) (not (says chain "isolation" "isolate")))
	   (if (= alpha 1.0) parts (let ((p (car (last parts)))) (append (butlast parts) (etypecase p (shape (let ((c (copy-shape p))) (setf (shape-alpha c) (* alpha (shape-alpha p))) (list c))) (placed (let ((c (copy-placed p))) (setf (placed-alpha c) (* alpha (placed-alpha p))) (list c))) (group (list (make-group :parts (list p) :alpha alpha))))))))
	  (t (list (make-group :parts parts :alpha alpha :clips clips :mask mask :blend blend))))))

;;;; Elements
(defun parts-in (e chain m) (mapcan #'(lambda (c) (if (xml-p c) (parts-of c chain m) nil)) (copy-list (xml-children e))))
(defun conditions-met-p (e)
  (flet ((there (name) (xml-attribute e name)))
    (and (let ((l (there "systemLanguage"))) (or (null l) (some #'(lambda (w) (let ((w (string-downcase (trimmed w)))) (some #'(lambda (own) (or (string= w own) (eql 0 (search (concatenate 'string own "-") w)))) (svg-languages *svg*)))) (cut-at #\, l))))
	 (let ((x (there "requiredExtensions"))) (or (null x) nil)))))
(defun parts-of (e outer m &optional in-switch)	;OUTER: the chain it's in
  (if (or (> (svg-deep *svg*) (* 4 *deepest-svg*)) (not (or (null (xml-space e)) (string= (xml-space e) "http://www.w3.org/2000/svg")))) (return-from parts-of nil))
  (let* ((chain (cons e outer)) (kind (xml-name e)))
    (if (or (says chain "display" "none") (and (null in-switch) (not (conditions-met-p e)))) (return-from parts-of nil))
    (counted) (incf (svg-deep *svg*))
    (unwind-protect
	 (flet ((is (&rest l) (member kind l :test #'string=)))
	   (cond ((is "path" "rect" "circle" "ellipse" "line" "polyline" "polygon") (let ((m (times-matrix m (own-matrix chain))) (p (basic-path chain))) (note-place chain m :shape p) (if p (as-group chain m (shape-parts chain p m)) nil)))
		 ((is "g" "a") (let ((m (times-matrix m (own-matrix chain)))) (note-place chain m :group) (as-group chain m (parts-in e chain m))))
		 ((is "svg") (let ((m (if outer (times-matrix m (own-matrix chain)) m))) (as-group chain m (svg-parts e chain m))))
		 ((is "switch") (let* ((m (times-matrix m (own-matrix chain))) (c (find-if #'(lambda (c) (and (xml-p c) (member (xml-name c) '("g" "a" "svg" "switch" "use" "image" "text" "path" "rect" "circle" "ellipse" "line" "polyline" "polygon") :test #'string=) (or (null (xml-space c)) (string= (xml-space c) "http://www.w3.org/2000/svg")) (conditions-met-p c))) (xml-children e)))) (note-place chain m :group) (if c (as-group chain m (parts-of c chain m t)) nil)))
		 ((is "use") (use-parts e chain m))
		 ((is "image") (let ((m (times-matrix m (own-matrix chain)))) (if *places* (let ((b (own-box chain m (if (and (length-of chain "width" (across)) (length-of chain "height" (upright))) nil (image-parts e chain m))))) (note-place chain m :image (if (and b (> (third b) (first b)) (> (fourth b) (second b))) (box-path (first b) (second b) (- (third b) (first b)) (- (fourth b) (second b))) nil)))) (if (let ((v (value-of chain "visibility"))) (or (and v (string-not-equal (trimmed v) "visible")) (<= (length-of chain "width" (across) 1) 0) (<= (length-of chain "height" (upright) 1) 0))) nil (as-group chain m (image-parts e chain m)))))
		 ((is "text") (if *svg-text* (let ((m (times-matrix m (own-matrix chain)))) (as-group chain m (funcall *svg-text* chain m))) nil))
		 (t nil)))
      (decf (svg-deep *svg*)))))
(defun hidden-over-p (chain) (let ((v (value-of chain "overflow"))) (not (and v (member (trimmed v) '("visible") :test #'string-equal)))))
(defun svg-parts (e chain m &optional width height)	;one within another. WIDTH and HEIGHT: what a use element says of them
  (flet ((size (given name of) (let ((v (or given (value-of chain name)))) (if (and v (string-not-equal (trimmed v) "auto")) (read-length v chain of of) of))))
    (let* ((x (length-of chain "x" (across) 0.0)) (y (length-of chain "y" (upright) 0.0)) (w (size width "width" (across))) (h (size height "height" (upright))) (view (view-box e)))
      (if (or (<= w 0) (<= h 0)) nil
	  (let* ((place (times-matrix m (moved-by x y))) (inner (if view (times-matrix place (fitted view w h (xml-attribute e "preserveAspectRatio"))) place)) (parts (with-view ((if view (third view) w) (if view (fourth view) h)) (note-view chain m inner w h) (note-place chain inner :group) (parts-in e chain inner))))
	    (if (and *places* (hidden-over-p chain)) (note-clip chain (box-clip 0.0 0.0 w h place)))
	    (cond ((null parts) nil) ((hidden-over-p chain) (list (make-group :parts parts :clips (list (box-clip 0.0 0.0 w h place))))) (t parts)))))))
(defun use-parts (e chain m)
  (let ((to (named (address-of e))))
    (if (or (null to) (member to chain)) nil
	(inside-of (e)
	  (let* ((m (times-matrix m (own-matrix chain))) (place (times-matrix m (moved-by (length-of chain "x" (across) 0.0) (length-of chain "y" (upright) 0.0)))) (kind (xml-name to)) (inner (cons to chain)))
	    (counted) (note-place chain m :group)
	    (if (svg-contextual *svg*)
		(let* ((old (svg-context *svg*)) (box (own-box chain m (progn (setf (svg-context *svg*) nil) (prog1 (used-parts to kind chain inner place) (setf (svg-context *svg*) old))))))
		  (flet ((one (name) (multiple-value-bind (p a) (paint-of chain name m box) (and p (cons p a))))) (setf (svg-context *svg*) (cons (one "fill") (one "stroke")))) (unwind-protect (as-group chain m (used-parts to kind chain inner place)) (setf (svg-context *svg*) old)))
		(as-group chain m (used-parts to kind chain inner place))))))))
(defun used-parts (to kind chain inner place)
		      (cond ((string= kind "symbol")
			     (if (says inner "display" "none") nil
				 (let* ((w (or (length-of chain "width" (across)) (length-of (list to) "width" (across)) (across))) (h (or (length-of chain "height" (upright)) (length-of (list to) "height" (upright)) (upright))) (view (view-box to)) (place (times-matrix (times-matrix place (own-matrix inner)) (moved-by (length-of (list to) "x" (across) 0.0) (length-of (list to) "y" (upright) 0.0)))) (fit (if view (times-matrix place (fitted view w h (xml-attribute to "preserveAspectRatio"))) place)) (parts (if (or (<= w 0) (<= h 0)) nil (with-view ((if view (third view) w) (if view (fourth view) h)) (parts-in to inner fit)))))
				   (as-group inner place (cond ((null parts) nil) ((hidden-over-p inner) (list (make-group :parts parts :clips (list (box-clip 0.0 0.0 w h place))))) (t parts))))))
			    ((string= kind "svg") (let ((place (times-matrix place (own-matrix inner)))) (as-group inner place (svg-parts to inner place (value-of chain "width") (value-of chain "height")))))
			    (t (parts-of to chain place))))
(defun data-octets (s)				;what a data: address holds
  (let* ((c (position #\, s)) (head (and c (string-downcase (subseq s 0 c)))) (body (and c (subseq s (1+ c)))))
    (if (null c) nil
	(let* ((v (octets (length body))) (n 0) (i 0))	;%41 is one octet
	  (loop (if (>= i (length body)) (return)) (let* ((c (char body i)) (two (and (char= c #\%) (< (+ i 2) (length body)) (digit-char-p (char body (+ i 1)) 16) (digit-char-p (char body (+ i 2)) 16) (parse-integer body :start (1+ i) :end (+ i 3) :radix 16)))) (setf (aref v n) (or two (logand 255 (char-code c)))) (incf n) (incf i (if two 3 1))))
	  (let ((v (subseq v 0 n)))
	    (if (search ";base64" head)
		(let ((out (octets (* 3 (1+ (floor n 4))))) (k 0) (bits 0) (have 0))
		  (dotimes (i n (subseq out 0 k))
		    (let* ((b (aref v i)) (x (cond ((<= 65 b 90) (- b 65)) ((<= 97 b 122) (- b 71)) ((<= 48 b 57) (+ b 4)) ((member b '(43 45)) 62) ((member b '(47 95)) 63) (t nil)))) (if x (progn (setq bits (logior (ash (logand bits 255) 6) x) have (+ have 6)) (if (>= have 8) (progn (setq have (- have 8)) (setf (aref out k) (logand 255 (ash bits (- have)))) (incf k))))))))
		v))))))
(defun image-parts (e chain m)
  (let* ((a (address-of e)) (a (and a (trimmed a))) (part (let ((p (and a (position #\# a)))) (and p (subseq a (1+ p))))) (in (and a (if (and (> (length a) 5) (string-equal "data:" a :end2 5)) (data-octets (let ((a (subseq a 0 (position #\# a)))) (remove-if (if (search ";base64," a :end2 (min (length a) 200) :test #'char-equal) #'white-p #'(lambda (c) (member (char-code c) '(9 10 13)))) a))) (and *svg-file* (funcall *svg-file* a))))) (in (if (and in (not (picture-p in)) (> (length in) 2) (= 31 (aref in 0)) (= 139 (aref in 1))) (handler-case (gunzip in) (error () nil)) in)))
    (if (or (null in) (> (svg-deep *svg*) 50)) nil
	(let* ((kind (if (picture-p in) nil (picture-kind-of in))) (thing (handler-case (if (picture-p in) in (if (and kind (not (eq kind :svg))) (read-picture in) (if (looks-like-svg-p in) (let ((deep (svg-deep *svg*)) (*svg-file* nil)) (read-drawing in :deep (+ deep 10) :part part)) nil))) (format-error () nil))))
	  (if (and thing (not (picture-p thing)) (notany #'identity (subseq (drawing-told thing) 0 3)))	;without any size, it's as large as it's wanted
	      (let ((w (length-of chain "width" (across))) (h (length-of chain "height" (upright))) (deep (svg-deep *svg*)) (*svg-file* nil)) (if (and w h (> w 0) (> h 0)) (setq thing (handler-case (read-drawing in :deep (+ deep 10) :size (list w h) :part part) (format-error () thing))))))
	  (if (null thing) nil
	      (let* ((pw (float (if (picture-p thing) (picture-width thing) (drawing-width thing)))) (ph (float (if (picture-p thing) (picture-height thing) (drawing-height thing)))) (w (length-of chain "width" (across))) (h (length-of chain "height" (upright))) (w0 (or w (if h (* pw (/ h ph)) pw))) (h0 (or h (if w (* ph (/ w pw)) ph))) (place (times-matrix m (moved-by (length-of chain "x" (across) 0.0) (length-of chain "y" (upright) 0.0)))))
		(if (or (<= w0 0) (<= h0 0)) nil
		    (multiple-value-bind (fit slice) (fitted (list 0.0 0.0 pw ph) w0 h0 (xml-attribute e "preserveAspectRatio"))
		      (counted)
		      (let ((parts (if (picture-p thing) (list (make-placed :picture thing :matrix (times-matrix place fit) :smooth (not (let ((v (value-of chain "image-rendering"))) (and v (member (trimmed v) '("optimizeSpeed" "pixelated" "crisp-edges") :test #'string-equal))))))
				       (list (make-group :parts (matrix-on (times-matrix place (times-matrix fit (drawing-matrix thing pw ph))) (drawing-parts thing)) :clips (list (box-clip 0.0 0.0 pw ph (times-matrix place fit))))))))
			(if slice (list (make-group :parts parts :clips (list (box-clip 0.0 0.0 w0 h0 place)))) parts))))))))))

;;;; The whole
(defun looks-like-svg-p (in)			;octets
  (let* ((n (min (length in) 4096)) (s (make-string n))) (dotimes (i n) (setf (char s i) (let ((b (aref in i))) (if (< 0 b 128) (code-char b) #\space))))
    (let* ((a (position-if-not #'(lambda (c) (or (white-p c) (char= c #\space))) s))) (and a (char= (char s a) #\<) (or (search "<svg" s) (search ":svg" s)) t))))
;;; An address may say which part of a drawing is wanted: a <view>'s name, svgView(...), or xywh=, a box of the picture (SVG 2, chapter 16, and Media Fragments 1.0)
(defun part-decoded (s)				;%41 is an octet of UTF-8
  (if (find #\% s) (handler-case (coerce (text-of-octets (concatenate '(vector (unsigned-byte 8)) (data-octets (concatenate 'string "data:," s)))) 'string) (error () s)) s))
(defun part-numbers (s whole)			;exactly four, with nothing else there. WHOLE: only digits
  (let ((l (cut-at #\, s))) (if (and (= (length l) 4) (every #'(lambda (x) (and (string/= x "") (digit-char-p (char x 0)) (digit-char-p (char x (1- (length x)))) (every #'(lambda (c) (or (digit-char-p c) (and (not whole) (char= c #\.)))) x) (<= (count #\. x) 1) (< (length x) 12))) l)) (mapcar #'(lambda (x) (float (or (scan-number x 0 (length x)) 0))) l) nil)))
(defun wanted-box (s)				;what's after xywh= -> (:dots or :percent x y w h), or NIL
  (let* ((p (position #\: s)) (unit (if p (subseq s 0 p) "pixel")) (percent (string= unit "percent")) (l (if (or percent (string= unit "pixel")) (part-numbers (if p (subseq s (1+ p)) s) (not percent)) nil)))
    (if (or (null l) (<= (third l) 0) (<= (fourth l) 0) (and percent (or (> (+ (first l) (third l)) 100) (> (+ (second l) (fourth l)) 100)))) nil (cons (if percent :percent :dots) l))))
(defun put-on-root (root name v) (setf (xml-attributes root) (cons (cons name v) (remove name (xml-attributes root) :key #'car :test #'string=))))
(defun words-of-view (s)			;of svgView( ... ), what's in the brackets -> ((name . value) ...), or :NONE if it isn't right
  (let ((l nil))
    (dolist (w (cut-at #\; s) l)
      (let* ((a (position #\( w)) (n (length w)) (name (and a (> n (1+ a)) (char= (char w (1- n)) #\)) (car (member (subseq w 0 a) '("viewBox" "preserveAspectRatio" "transform" "zoomAndPan" "viewTarget") :test #'string=)))) (v (and name (subseq w (1+ a) (1- n)))))
	(if (or (null name) (and (string= name "viewBox") (let ((l (numbers-in v))) (not (and (= (length l) 4) (>= (third l) 0) (>= (fourth l) 0)))))) (return :none) (push (cons name v) l))))))
(defun aim-at (root part)			;ROOT, a tree of its own, is made to show what PART, the address's end, says -> the element it names, and a box as WANTED-BOX gives it
  (let* ((part (subseq part 0 (search ":~:" part))) (name (part-decoded part)) (to nil))
    (labels ((look (e) (if (and (null to) (xml-p e)) (progn (if (equal (xml-attribute e "id") name) (setq to e)) (mapc #'look (xml-children e))))))
      (if (string/= name "") (look root)))
    (if to
      (progn
	(if (string= (xml-name to) "view")
	  (let ((box (xml-attribute to "viewBox")) (how (xml-attribute to "preserveAspectRatio"))) (if (and box (not (eq (words-of-view (concatenate 'string "viewBox(" box ")")) :none))) (put-on-root root "viewBox" box)) (if how (put-on-root root "preserveAspectRatio" how))))
	(values to nil))
      (let* ((l (mapcar #'part-decoded (cut-at #\& part))) (first (car l)) (n (length first)))
	(if (and (> n 9) (string= "svgView(" first :end2 8) (char= (char first (1- n)) #\)))
	  (let ((said (words-of-view (subseq first 8 (1- n)))))
	    (if (and (consp said) (every #'(lambda (w) (eql 0 (search "t=" w))) (cdr l)))
	      (dolist (w said)
		(cond ((member (car w) '("viewBox" "preserveAspectRatio") :test #'string=) (put-on-root root (car w) (cdr w)))
		      ((string= (car w) "transform") (let ((g (new-xml "g" (xml-space root) (list (cons "transform" (cdr w))) root))) (setf (xml-children g) (xml-children root) (xml-children root) (list g)) (dolist (x (xml-children g)) (if (xml-p x) (setf (xml-parent x) g))))))))
	    (values nil nil))
	  (values nil (if (every #'(lambda (w) (find #\= w)) l) (let ((box nil)) (dolist (w l box) (if (eql 0 (search "xywh=" w)) (setq box (or (wanted-box (subseq w 5)) box))))) nil)))))))
(defun svg-drawing (root &key (deep 0) size aim box)	;from a tree, as READ-XML gives it. AIM, BOX: see AIM-AT. SIZE: (width height), instead of what it says itself, which TOLD has all the same
  (let ((*svg* (make-svg :root root :deep deep :aim aim)))
    (if (and *places* (null (places-svg *places*))) (setf (places-svg *places*) *svg*))
    (if (string= (xml-name root) "svg") nil (bad-data "It's <~A>, not SVG" (xml-name root)))
    (find-styles root)
    (maphash #'(lambda (e l) (declare (ignore e)) (if (some #'(lambda (p) (search "context-" (cdr p))) l) (setf (svg-contextual *svg*) t))) (svg-own *svg*))
    (let* ((chain (list root)) (view (view-box root)) (own view))
      (flet ((size (name of) (let ((v (value-of chain name))) (if (or (null v) (find #\% v) (string-equal (trimmed v) "auto")) (if (and v (find #\% v)) (let ((x (scan-number v 0 (length v)))) (cond ((and x (< x 0)) nil) ((and x (= x 0)) 0.0) (t (list (/ (or x 100.0) 100) of)))) nil) (let ((x (read-length v chain of nil))) (if (and (realp x) (< x 0)) nil x))))))
	(if box					;the part of it that's wanted, in the units of what's in it
	  (let* ((w (size "width" 0.0)) (h (size "height" 0.0)) (w (if (realp w) w nil)) (h (if (realp h) h nil)) (vw (if view (third view) 300.0)) (vh (if view (fourth view) 150.0))
		 (wide (or w (if (and h view) (/ (* h vw) vh) vw))) (high (or h (if (and w view) (/ (* w vh) vw) vh))))
	    (if (and (> wide 0) (> high 0))
	      (destructuring-bind (unit x y bw bh) box
		(if (eq unit :percent) (setq x (/ (* x wide) 100) bw (/ (* bw wide) 100) y (/ (* y high) 100) bh (/ (* bh high) 100)))
		(if (and (< x wide) (< y high))
		  (let* ((bw (min bw (- wide x))) (bh (min bh (- high y))) (back (if own (matrix-back (values (fitted own wide high (xml-attribute root "preserveAspectRatio")))) *same*)))
		    (if back (multiple-value-bind (x0 y0) (moved back x y) (multiple-value-bind (x1 y1) (moved back (+ x bw) (+ y bh)) (setq view (list x0 y0 (- x1 x0) (- y1 y0))))))))))))
	(let* ((w (if size (float (first size)) (size "width" (if view (third view) 100.0)))) (h (if size (float (second size)) (size "height" (if view (fourth view) 100.0)))))
	  (flet ((known (s other side o-side) (cond ((consp s) (* (first s) (second s))) (s s) ((and view (numberp other)) (* other (/ side o-side))) (view side) (t 100.0))))
	    (let ((width (float (known w h (if view (third view) 1.0) (if view (fourth view) 1.0)))) (height (float (known h w (if view (fourth view) 1.0) (if view (third view) 1.0)))))
	      (if (or (<= width 0) (<= height 0)) (bad-data "The drawing has no size"))
	      (let* ((vw (if view (third view) width)) (vh (if view (fourth view) height)) (fit (if view (fitted view width height (xml-attribute root "preserveAspectRatio")) *same*)))
		(make-drawing :width width :height height :told (let* ((w (if size (size "width" 100.0) w)) (h (if size (size "height" 100.0) h)) (w (if (realp w) w nil)) (h (if (realp h) h nil))) (list w h (cond ((and w h (> h 0)) (/ w h)) (view (/ (third view) (fourth view))) (t nil)) (cond (view (if (eql 0 (search "none" (string-left-trim " " (or (xml-attribute root "preserveAspectRatio") "")))) nil :proportion)) ((and w h) nil) (t :size)))) :box (list 0.0 0.0 width height)
			      :parts (if (or (says chain "display" "none") (and (null view) (let ((l (numbers-in (or (xml-attribute root "viewBox") "")))) (and (= (length l) 4) (or (= 0 (third l)) (= 0 (fourth l))))))) nil	;one that looks at nothing shows nothing
					 (let ((fit (with-view (width height) (times-matrix (own-matrix chain) fit))) (back (let ((v (or (value-of chain "background-color") (value-of chain "background")))) (and v (color-of chain v)))))
					   (note-view chain *same* fit width height) (note-place chain fit :group) (append (if (and back (> (fourth back) 0)) (list (make-shape :path (box-path 0.0 0.0 width height) :paint (subseq back 0 3) :alpha (fourth back))) nil) (without-ghosts (with-view (vw vh) (as-group chain fit (parts-in root chain fit))))))))))))))))
(defun read-drawing (from &key (deep 0) size part)	;a file's name, or octets, or a string of it. PART: what's after the # of its address, which may say that only a part of it is wanted. SIZE: (width height), instead of what it says itself
  (let* ((in (if (and (stringp from) (find #\< from)) from (octets-from from))) (in (if (and (not (stringp in)) (> (length in) 2) (= 31 (aref in 0)) (= 139 (aref in 1))) (gunzip in) in)))
    (handler-case (let ((root (read-xml in))) (multiple-value-bind (aim box) (if part (aim-at root part) nil) (svg-drawing root :deep deep :size size :aim aim :box box))) (format-error (c) (error c)) #-sbcl (error () (bad-data "The drawing is damaged")))))

;;;; For others: what's put together elsewhere, through the filters that an element of a drawing has
(defun element-filters (e places box)		;E, an element of the drawing that PLACES are of: its filters, the first one first; :NOTHING, if it isn't shown; or NIL. BOX: its own, x0 y0 x1 y1
  (let ((*svg* (places-svg places))) (with-view ((- (third box) (first box)) (- (fourth box) (second box))) (filters-of (chain-of e) *same* box))))
(defun filters-reach (filters box)		;the box of what can be seen through them of what fills BOX, which may be NIL
  (dolist (f filters box) (let ((r (filter-region f))) (if r (setq box (copy-list r)) (if box (let ((n (spill f 1.0 1.0))) (setq box (list (- (first box) n) (- (second box) n) (+ (third box) n) (+ (fourth box) n)))))))))
(defun filtered-octets (filters places v w h x y m want)	;V: red green blue alpha of W by H dots, multiplied by alpha, the first of them at X Y. M: from the filters' units to dots. WANT: x0 y0 x1 y1, the dots that are. -> as V is, x y w h; or NIL if nothing's seen
  (let* ((*svg* (places-svg places)) (back (matrix-back m)) (c (new-canvas x y w h v)))
    (if (null back) (return-from filtered-octets nil))
    (dolist (f filters)
      (setq c (filtered f (list (make-placed :picture (canvas-picture c) :matrix (times-matrix back (moved-by (canvas-x c) (canvas-y c))) :smooth nil)) m (canvas-of (first want) (second want) (- (third want) (first want)) (- (fourth want) (second want)))))
      (if (null c) (return-from filtered-octets nil)))
    (values (canvas-v c) (canvas-x c) (canvas-y c) (canvas-w c) (canvas-h c))))
(defun blended-octets (under over w h alpha blend)	;OVER, laid on UNDER, both W by H dots as above: BLEND is one of *BLENDS* or :NORMAL
  (canvas-v (lay-layer (new-canvas 0 0 w h under) (new-canvas 0 0 w h over) alpha blend)))
