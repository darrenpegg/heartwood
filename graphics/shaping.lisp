;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; From a text's characters to a font's glyphs, where that isn't one for one: Arabic letters that join, marks that sit on letters, ligatures, and pairs that are moved closer together. Written from the OpenType specification (GSUB, GPOS, GDEF, kern, and the common formats of layout tables). Ours.
;;; It's in units of the font and knows nothing of sizes or screens. What a character is comes from UNICODE.
(in-package "KERNEL")

(defstruct (sign (:constructor new-sign (glyph place code))) glyph place code form (wide 0) (x 0) (y 0) (whole nil) (part 0) (parts 1) (on nil) (lean nil))
;;; PLACE: which character of the text it's from. CODE: that character, or NIL for a glyph that was made. FORM: which form an Arabic letter has here. WIDE: how far the next one is. X, Y: how far off its own place it's drawn. WHOLE: which ligature it's of, or on, PART: which of its PARTS. ON: the sign that it sits on. LEAN: the sign whose height it follows
(defstruct (shapes (:constructor new-shapes (classes marks sets substitutions positions kern))) classes marks sets substitutions positions kern (plans nil))	;where a font has its tables: GDEF's three, then the others; NIL: it hasn't. PLANS: by script
(defstruct (plan (:constructor new-plan (stages positions kern))) stages positions kern)	;STAGES: lists of (lookup form . beginnings), one after another

(defun font-table (v name) (dotimes (i (u16 v 4) nil) (let ((at (+ 12 (* 16 i)))) (if (dotimes (k 4 t) (if (= (u8 v (+ at k)) (char-code (char name k))) nil (return nil))) (return (u32 v (+ at 8)))))))
(defun read-shapes (v)
  (let ((gdef (font-table v "GDEF")))
    (flet ((in (at) (if (and gdef (/= 0 (u16 v (+ gdef at)))) (+ gdef (u16 v (+ gdef at))) nil))) (new-shapes (in 4) (in 10) (if (and gdef (>= (u16 v (+ gdef 2)) 2)) (in 12) nil) (font-table v "GSUB") (font-table v "GPOS") (font-table v "kern")))))

;;; ---- what the tables are made of
(defun covered (v at g)				;where G is in a coverage table, or NIL
  (let ((n (u16 v (+ at 2))) (low 0))
    (if (= (u16 v at) 1)
      (loop (if (>= low n) (return nil)) (let* ((m (ash (+ low n) -1)) (x (u16 v (+ at 4 (* 2 m))))) (cond ((< g x) (setq n m)) ((> g x) (setq low (1+ m))) (t (return m)))))
      (loop (if (>= low n) (return nil)) (let* ((m (ash (+ low n) -1)) (r (+ at 4 (* 6 m)))) (cond ((< g (u16 v r)) (setq n m)) ((> g (u16 v (+ r 2))) (setq low (1+ m))) (t (return (+ (u16 v (+ r 4)) (- g (u16 v r)))))))))))
(defun class-in (v at g)
  (if (= (u16 v at) 1)
    (let ((i (- g (u16 v (+ at 2))))) (if (and (>= i 0) (< i (u16 v (+ at 4)))) (u16 v (+ at 6 (* 2 i))) 0))
    (let ((n (u16 v (+ at 2))) (low 0)) (loop (if (>= low n) (return 0)) (let* ((m (ash (+ low n) -1)) (r (+ at 4 (* 6 m)))) (cond ((< g (u16 v r)) (setq n m)) ((> g (u16 v (+ r 2))) (setq low (1+ m))) (t (return (u16 v (+ r 4))))))))))
(defun glyph-kind (v shapes g code)		;1 a letter, 2 a ligature, 3 a mark, 4 a part; 0 unknown
  (if (shapes-classes shapes) (class-in v (shapes-classes shapes) g) (if (and code (member (unicode:category code) '(:mn :me))) 3 0)))
(defun mark-p (v shapes s) (= 3 (glyph-kind v shapes (sign-glyph s) (sign-code s))))
(defun passed-p (v shapes s flags set)		;whether a lookup takes no notice of it
  (let ((kind (glyph-kind v shapes (sign-glyph s) (sign-code s))))
    (or (eql (sign-code s) #x200D)
	(case kind (1 (logtest flags 2)) (2 (logtest flags 4))
	  (3 (or (logtest flags 8) (and set (shapes-sets shapes) (let ((at (shapes-sets shapes))) (not (covered v (+ at (u32 v (+ at 4 (* 4 set)))) (sign-glyph s))))) (and (/= 0 (ash flags -8)) (shapes-marks shapes) (/= (ash flags -8) (class-in v (shapes-marks shapes) (sign-glyph s))))))
	  (t nil)))))

;;; ---- a text being shaped: a vector of signs that grows and shrinks
(defstruct (work (:constructor new-work (bytes shapes signs count table back))) bytes shapes signs count table back (wholes 0) (deep 0) (choice 1))	;TABLE: GSUB's or GPOS's place. BACK: it runs from right to left
(defun at-sign (w i) (svref (work-signs w) i))
(defun replace-signs (w from to new)		;NEW: a list
  (let* ((old (work-signs w)) (n (work-count w)) (more (- (length new) (- to from))) (v (if (> (+ n more) (length old)) (make-array (* 2 (+ n more))) old)))
    (if (eq v old) nil (replace v old :end2 from))
    (replace v old :start1 (+ to more) :start2 to :end2 n)
    (let ((i from)) (dolist (s new) (setf (svref v i) s i (1+ i)))) (setf (work-signs w) v (work-count w) (+ n more))))
(defun next-sign (w i step flags set)		;the next one that isn't passed over, or NIL
  (loop (setq i (+ i step)) (if (or (< i 0) (>= i (work-count w))) (return nil)) (if (passed-p (work-bytes w) (work-shapes w) (at-sign w i) flags set) nil (return i))))

(defun may-begin-p (begins g) (/= 0 (aref (the (simple-array (unsigned-byte 8) (*)) begins) (logand g 2047))))
(defun beginnings (v at extension)		;which glyphs a lookup may begin with, as 2048 octets: some others look the same, and are asked in vain. Most lookups have nothing for most texts, and this is how that's seen at once
  (let ((out (make-array 2048 :element-type '(unsigned-byte 8) :initial-element 0)))
    (dotimes (k (u16 v (+ at 4)) out)
      (let* ((sub (+ at (u16 v (+ at 6 (* 2 k))))) (type (u16 v at)) (type (if (= type extension) (prog1 (u16 v (+ sub 2)) (setq sub (+ sub (u32 v (+ sub 4))))) type)) (context (if (= extension 7) 5 7))
	     (c (+ sub (u16 v (+ sub (cond ((and (= type context) (= 3 (u16 v sub))) 6) ((and (= type (1+ context)) (= 3 (u16 v sub))) (+ 6 (* 2 (u16 v (+ sub 2))))) (t 2)))))))
	(flet ((mark (g) (setf (aref out (logand g 2047)) 1)))
	  (if (= 1 (u16 v c)) (dotimes (i (u16 v (+ c 2))) (mark (u16 v (+ c 4 (* 2 i)))))
	    (dotimes (i (u16 v (+ c 2))) (let ((a (u16 v (+ c 4 (* 6 i)))) (b (u16 v (+ c 6 (* 6 i))))) (loop for g from a to (min b (+ a 2047)) do (mark g))))))))))
(defun run-stage (w stage)			;STAGE: ((lookup form . beginnings) ...)
  (dolist (x stage) (let ((begins (cddr x)) (v (work-signs w))) (if (dotimes (i (work-count w) nil) (if (may-begin-p begins (sign-glyph (svref v i))) (return t))) (let ((form (cadr x))) (setf (work-choice w) (if (integerp form) form 1)) (run-lookup w (car x) (if (integerp form) nil form) begins))))))
(defun run-lookup (w number form begins)	;from one end of the text to the other
  (let* ((v (work-bytes w)) (table (work-table w)) (list (+ table (u16 v (+ table 8)))) (at (+ list (u16 v (+ list 2 (* 2 number))))) (flags (u16 v (+ at 2))) (set (if (logtest flags 16) (u16 v (+ at 6 (* 2 (u16 v (+ at 4))))) nil)))
    (flet ((fits (i) (let ((s (at-sign w i))) (and (or (null form) (eq (sign-form s) form)) (not (passed-p v (work-shapes w) s flags set))))))
      (if (and (= table (or (shapes-substitutions (work-shapes w)) -1)) (= 8 (lookup-type v at 7)))
	(do ((i (1- (work-count w)) (1- i))) ((< i 0)) (if (and (may-begin-p begins (sign-glyph (at-sign w i))) (fits i)) (apply-lookup w at i flags set)))
	(let ((i 0)) (loop (if (>= i (work-count w)) (return)) (setq i (or (and (may-begin-p begins (sign-glyph (at-sign w i))) (fits i) (apply-lookup w at i flags set)) (1+ i)))))))))
(defun lookup-type (v at extension) (let ((type (u16 v at))) (if (and (= type extension) (> (u16 v (+ at 4)) 0)) (u16 v (+ at (u16 v (+ at 6)) 2)) type)))
(defun apply-lookup (w at i flags set)		;at one place; where to go on, or NIL if nothing in it fits
  (let* ((v (work-bytes w)) (places (eql (work-table w) (shapes-positions (work-shapes w)))) (extension (if places 9 7)) (type (u16 v at)))
    (dotimes (k (u16 v (+ at 4)) nil)
      (let* ((sub (+ at (u16 v (+ at 6 (* 2 k))))) (type (if (= type extension) (prog1 (u16 v (+ sub 2)) (setq sub (+ sub (u32 v (+ sub 4))))) type))
	     (next (if places
		     (case type (1 (place-one w sub i)) (2 (place-pair w sub i flags set)) (3 (place-joined w sub i flags set)) (4 (place-on-letter w sub i)) (5 (place-on-ligature w sub i)) (6 (place-on-mark w sub i flags set)) (7 (in-context w sub i flags set nil)) (8 (in-context w sub i flags set t)) (t nil))
		     (case type (1 (put-one w sub i)) (2 (put-several w sub i)) (3 (put-first w sub i)) (4 (put-ligature w sub i flags set)) (5 (in-context w sub i flags set nil)) (6 (in-context w sub i flags set t)) (8 (put-from-end w sub i flags set)) (t nil)))))
	(if next (return next))))))

;;; ---- GSUB
(defun put-one (w sub i)
  (let* ((v (work-bytes w)) (s (at-sign w i)) (g (sign-glyph s)) (c (covered v (+ sub (u16 v (+ sub 2))) g)))
    (if (null c) nil (progn (setf (sign-glyph s) (if (= (u16 v sub) 1) (logand 65535 (+ g (s16 v (+ sub 4)))) (u16 v (+ sub 6 (* 2 c))))) (1+ i)))))
(defun put-several (w sub i)
  (let* ((v (work-bytes w)) (s (at-sign w i)) (c (covered v (+ sub (u16 v (+ sub 2))) (sign-glyph s))))
    (if (null c) nil
      (let* ((at (+ sub (u16 v (+ sub 6 (* 2 c))))) (n (u16 v at)) (l nil)) (dotimes (k n) (let ((new (copy-sign s))) (setf (sign-glyph new) (u16 v (+ at 2 (* 2 k)))) (push new l))) (replace-signs w i (1+ i) (nreverse l)) (+ i n)))))
(defun put-first (w sub i)			;of several to choose from
  (let* ((v (work-bytes w)) (s (at-sign w i)) (c (covered v (+ sub (u16 v (+ sub 2))) (sign-glyph s)))) (if (null c) nil (let ((at (+ sub (u16 v (+ sub 6 (* 2 c)))))) (if (< (u16 v at) (work-choice w)) nil (progn (setf (sign-glyph s) (u16 v (+ at (* 2 (work-choice w))))) (1+ i)))))))
(defun put-ligature (w sub i flags set)
  (let* ((v (work-bytes w)) (s (at-sign w i)) (c (covered v (+ sub (u16 v (+ sub 2))) (sign-glyph s))))
    (if (null c) nil
      (let ((all (+ sub (u16 v (+ sub 6 (* 2 c))))))
	(dotimes (k (u16 v all) nil)
	  (let* ((at (+ all (u16 v (+ all 2 (* 2 k))))) (n (u16 v (+ at 2))) (places (list i)))
	    (when (dotimes (m (1- n) t) (let ((j (next-sign w (car places) 1 flags set))) (if (and j (= (sign-glyph (at-sign w j)) (u16 v (+ at 4 (* 2 m))))) (push j places) (return nil))))
	      (let* ((places (nreverse places)) (last (car (last places))) (id (incf (work-wholes w))) (all-marks (every #'(lambda (p) (mark-p v (work-shapes w) (at-sign w p))) places)) (part 0) (l nil))
		(if all-marks (setq id (sign-whole s)))	;marks that become one stay on what they were on
		(loop for j from i to last do
		  (let ((x (at-sign w j))) (if (member j places) (progn (incf part) (if (= j i) (progn (setf (sign-glyph x) (u16 v at) (sign-whole x) id) (if all-marks nil (setf (sign-part x) 0 (sign-parts x) n (sign-code x) nil)) (push x l))))
					     (progn (setf (sign-whole x) id (sign-part x) part) (push x l)))))	;a mark between two of its letters is on the first
		(do ((j (1+ last) (1+ j))) ((or all-marks (>= j (work-count w)) (not (mark-p v (work-shapes w) (at-sign w j))))) (setf (sign-whole (at-sign w j)) id (sign-part (at-sign w j)) n))
		(let ((place (reduce #'min (mapcar #'(lambda (p) (sign-place (at-sign w p))) places)))) (setf (sign-place s) place))
		(replace-signs w i (1+ last) (nreverse l)) (return (1+ i)))))))))) 
(defun put-from-end (w sub i flags set)
  (let* ((v (work-bytes w)) (s (at-sign w i)) (c (covered v (+ sub (u16 v (+ sub 2))) (sign-glyph s))))
    (if (null c) nil
      (let* ((before (+ sub 4)) (n (u16 v before)) (after (+ before 2 (* 2 n))) (m (u16 v after)))
	(flet ((all (from count step) (let ((j i)) (dotimes (k count t) (setq j (next-sign w j step flags set)) (if (and j (covered v (+ sub (u16 v (+ from 2 (* 2 k)))) (sign-glyph (at-sign w j)))) nil (return nil))))))
	  (if (and (all before n -1) (all after m 1)) (progn (setf (sign-glyph s) (u16 v (+ after 2 (* 2 m) 2 (* 2 c)))) (1+ i)) nil))))))

;;; ---- lookups that depend on what's around, for both tables: other lookups are done at places of what's found
(defun in-context (w sub i flags set chained)
  (let* ((v (work-bytes w)) (g (sign-glyph (at-sign w i))) (format (u16 v sub)))
    (flet ((try (at first-given before-fits fits after-fits)	;AT: where the numbers begin. FIRST-GIVEN: the first of those in the middle is listed, too
	     (let ((before nil) (middle nil) (after nil) (records nil) (p at))
	       (flet ((numbers (n) (prog1 p (setq p (+ p (* 2 n))))) (number () (prog1 (u16 v p) (setq p (+ p 2)))))
		 (let (nb nm na nr)
		   (if chained (progn (setq nb (number) before (numbers nb) nm (number) middle (numbers (if first-given nm (1- nm))) na (number) after (numbers na) nr (number) records p))
		     (progn (setq nb 0 na 0 nm (number) nr (number) middle (numbers (if first-given nm (1- nm))) records p)))
		   (let ((places (list i)))
		     (if (and (or (not first-given) (funcall fits (u16 v middle) g))
			      (dotimes (k (1- nm) t) (let ((j (next-sign w (car places) 1 flags set))) (if (and j (funcall fits (u16 v (+ middle (* 2 (if first-given (1+ k) k)))) (sign-glyph (at-sign w j)))) (push j places) (return nil))))
			      (let ((j i)) (dotimes (k nb t) (setq j (next-sign w j -1 flags set)) (if (and j (funcall before-fits (u16 v (+ before (* 2 k))) (sign-glyph (at-sign w j)))) nil (return nil))))
			      (let ((j (car places))) (dotimes (k na t) (setq j (next-sign w j 1 flags set)) (if (and j (funcall after-fits (u16 v (+ after (* 2 k))) (sign-glyph (at-sign w j)))) nil (return nil)))))
		       (do-within w (nreverse places) records nr) nil)))))))
      (flet ((glyph (n g) (= n g)) (in-coverage (n g) (covered v (+ sub n) g)))
	(case format
	  (3 (if chained (try (+ sub 2) t #'in-coverage #'in-coverage #'in-coverage)
	       (let* ((n (u16 v (+ sub 2))) (places (list i))) (if (and (in-coverage (u16 v (+ sub 6)) g) (dotimes (k (1- n) t) (let ((j (next-sign w (car places) 1 flags set))) (if (and j (in-coverage (u16 v (+ sub 8 (* 2 k))) (sign-glyph (at-sign w j)))) (push j places) (return nil))))) (do-within w (nreverse places) (+ sub 6 (* 2 n)) (u16 v (+ sub 4))) nil))))
	  (t (let ((c (covered v (+ sub (u16 v (+ sub 2))) g)))
	       (if (null c) nil
		 (flet ((rules (set-at a b c) (if (= set-at 0) nil (let ((all (+ sub set-at))) (dotimes (k (u16 v all) nil) (let ((r (try (+ all (u16 v (+ all 2 (* 2 k)))) nil a b c))) (if r (return r))))))))
		   (if (= format 1) (rules (u16 v (+ sub 6 (* 2 c))) #'glyph #'glyph #'glyph)
		     (flet ((class (at) (let ((at (+ sub (u16 v (+ sub at))))) #'(lambda (n g) (= n (class-in v at g))))))
		       (let* ((middle (class (if chained 6 4))) (k (class-in v (+ sub (u16 v (+ sub (if chained 6 4)))) g)) (counts (if chained 10 6)))
			 (if (>= k (u16 v (+ sub counts))) nil (rules (u16 v (+ sub counts 2 (* 2 k))) (if chained (class 4) middle) middle (if chained (class 8) middle)))))))))))))))
(defun do-within (w places records n)
  (let* ((v (work-bytes w)) (table (work-table w)) (list (+ table (u16 v (+ table 8)))) (last (car (last places))) (places (coerce places 'vector)))
    (if (> (work-deep w) 8) nil
      (progn
	(incf (work-deep w))
	(dotimes (k n)
	  (let ((which (u16 v (+ records (* 4 k)))) (number (u16 v (+ records 2 (* 4 k)))) (count (work-count w)))
	    (if (< which (length places))
	      (let* ((at (+ list (u16 v (+ list 2 (* 2 number))))) (flags (u16 v (+ at 2))) (i (aref places which)))
		(if (< i count) (apply-lookup w at i flags (if (logtest flags 16) (u16 v (+ at 6 (* 2 (u16 v (+ at 4))))) nil)))
		(let ((more (- (work-count w) count)))
		  (cond ((= more 0) nil)
			((< more 0) (setq last (+ last more) places (concatenate 'vector (subseq places 0 (1+ which)) (map 'vector #'(lambda (p) (+ p more)) (subseq places (min (length places) (+ which 1 (- more))))))))
			(t (setq last (+ last more) places (concatenate 'vector (subseq places 0 (1+ which)) (loop for q from 1 to more collect (+ i q)) (map 'vector #'(lambda (p) (+ p more)) (subseq places (1+ which))))))))))))
	(decf (work-deep w)) (1+ last)))))

;;; ---- GPOS
(defun add-value (v at format s)		;how long it was
  (let ((p at)) (flet ((next () (prog1 (s16 v p) (setq p (+ p 2))))) (if (logtest format 1) (let ((n (next))) (if s (incf (sign-x s) n)))) (if (logtest format 2) (let ((n (next))) (if s (incf (sign-y s) n)))) (if (logtest format 4) (let ((n (next))) (if s (incf (sign-wide s) n)))) (+ (- p at) (* 2 (logcount (logand format #xF8)))))))
(defun value-size (format) (* 2 (logcount (logand format 255))))
(defun place-one (w sub i)
  (let* ((v (work-bytes w)) (s (at-sign w i)) (c (covered v (+ sub (u16 v (+ sub 2))) (sign-glyph s))) (format (u16 v (+ sub 4)))) (if (null c) nil (progn (add-value v (if (= 1 (u16 v sub)) (+ sub 6) (+ sub 8 (* c (value-size format)))) format s) (1+ i)))))
(defun place-pair (w sub i flags set)
  (let* ((v (work-bytes w)) (s (at-sign w i)) (g (sign-glyph s)) (c (covered v (+ sub (u16 v (+ sub 2))) g)) (j (if c (next-sign w i 1 flags set) nil)))
    (if (null j) nil
      (let* ((next (at-sign w j)) (h (sign-glyph next)) (f1 (u16 v (+ sub 4))) (f2 (u16 v (+ sub 6))) (long (+ (value-size f1) (value-size f2)))
	     (at (if (= 1 (u16 v sub))
		   (let* ((all (+ sub (u16 v (+ sub 10 (* 2 c))))) (low 0) (high (u16 v all)) (step (+ 2 long))) (loop (if (>= low high) (return nil)) (let* ((m (ash (+ low high) -1)) (p (+ all 2 (* m step))) (x (u16 v p))) (cond ((< h x) (setq high m)) ((> h x) (setq low (1+ m))) (t (return (+ p 2)))))))
		   (let ((a (class-in v (+ sub (u16 v (+ sub 8))) g)) (b (class-in v (+ sub (u16 v (+ sub 10))) h))) (if (and (< a (u16 v (+ sub 12))) (< b (u16 v (+ sub 14)))) (+ sub 16 (* long (+ b (* a (u16 v (+ sub 14)))))) nil)))))
	(if (null at) nil (progn (add-value v at f1 s) (if (/= f2 0) (add-value v (+ at (value-size f1)) f2 next)) (if (/= f2 0) (1+ j) j)))))))
(defun anchor (v at) (values (s16 v (+ at 2)) (s16 v (+ at 4))))
(defun put-on (v s base mark-anchor base-anchor)	;S's anchor comes to lie on BASE's
  (multiple-value-bind (x y) (anchor v base-anchor) (multiple-value-bind (mx my) (anchor v mark-anchor) (setf (sign-x s) (- x mx) (sign-y s) (- y my) (sign-on s) base))))
(defun mark-and-class (v sub c) (let* ((marks (+ sub (u16 v (+ sub 8)))) (r (+ marks 2 (* 4 c)))) (values (+ marks (u16 v (+ r 2))) (u16 v r))))	;its anchor, and its class
(defun letter-before (w i) (let ((v (work-bytes w)) (j i)) (loop (decf j) (if (< j 0) (return nil)) (if (or (mark-p v (work-shapes w) (at-sign w j)) (eql (sign-code (at-sign w j)) #x200D)) nil (return j)))))
(defun place-on-letter (w sub i)
  (let* ((v (work-bytes w)) (s (at-sign w i)) (c (covered v (+ sub (u16 v (+ sub 2))) (sign-glyph s))) (j (if c (letter-before w i) nil)) (b (if j (covered v (+ sub (u16 v (+ sub 4))) (sign-glyph (at-sign w j))) nil)))
    (if (null b) nil (multiple-value-bind (mark class) (mark-and-class v sub c) (let* ((all (+ sub (u16 v (+ sub 10)))) (at (u16 v (+ all 2 (* 2 (+ class (* b (u16 v (+ sub 6))))))))) (if (= at 0) nil (progn (put-on v s (at-sign w j) mark (+ all at)) (1+ i))))))))
(defun place-on-ligature (w sub i)
  (let* ((v (work-bytes w)) (s (at-sign w i)) (c (covered v (+ sub (u16 v (+ sub 2))) (sign-glyph s))) (j (if c (letter-before w i) nil)) (b (if j (covered v (+ sub (u16 v (+ sub 4))) (sign-glyph (at-sign w j))) nil)))
    (if (null b) nil
      (multiple-value-bind (mark class) (mark-and-class v sub c)
	(let* ((base (at-sign w j)) (all (+ sub (u16 v (+ sub 10)))) (one (+ all (u16 v (+ all 2 (* 2 b))))) (n (u16 v one)) (part (if (and (sign-whole s) (eql (sign-whole s) (sign-whole base)) (> (sign-part s) 0)) (min n (sign-part s)) n)) (at (u16 v (+ one 2 (* 2 (+ class (* (1- part) (u16 v (+ sub 6)))))))))
	  (if (= at 0) nil (progn (put-on v s base mark (+ one at)) (1+ i))))))))
(defun place-on-mark (w sub i flags set)
  (let* ((v (work-bytes w)) (s (at-sign w i)) (c (covered v (+ sub (u16 v (+ sub 2))) (sign-glyph s))) (j (if c (next-sign w i -1 (logand flags (lognot 14)) set) nil)) (base (if j (at-sign w j) nil)) (b (if (and base (mark-p v (work-shapes w) base)) (covered v (+ sub (u16 v (+ sub 4))) (sign-glyph base)) nil)))
    (if (or (null b) (not (or (and (eql (sign-whole s) (sign-whole base)) (or (null (sign-whole s)) (= (sign-part s) (sign-part base))))))) nil
      (multiple-value-bind (mark class) (mark-and-class v sub c) (let* ((all (+ sub (u16 v (+ sub 10)))) (at (u16 v (+ all 2 (* 2 (+ class (* b (u16 v (+ sub 6))))))))) (if (= at 0) nil (progn (put-on v s base mark (+ all at)) (1+ i))))))))
(defun place-joined (w sub i flags set)		;letters whose ends meet, also when they're of different heights
  (let* ((v (work-bytes w)) (s (at-sign w i)) (coverage (+ sub (u16 v (+ sub 2)))) (c (covered v coverage (sign-glyph s))) (exit (if c (u16 v (+ sub 8 (* 4 c))) 0)) (j (if (= exit 0) nil (next-sign w i 1 flags set))) (d (if j (covered v coverage (sign-glyph (at-sign w j))) nil)) (entry (if d (u16 v (+ sub 6 (* 4 d))) 0)))
    (if (= entry 0) nil
      (let ((next (at-sign w j)))
	(multiple-value-bind (ax ay) (anchor v (+ sub exit)) (multiple-value-bind (bx by) (anchor v (+ sub entry))
	  (if (work-back w)
	    (let ((d (+ ax (sign-x s)))) (decf (sign-wide s) d) (decf (sign-x s) d) (setf (sign-wide next) (+ bx (sign-x next))))
	    (let ((d (+ bx (sign-x next)))) (setf (sign-wide s) (+ ax (sign-x s))) (decf (sign-wide next) d) (decf (sign-x next) d)))
	  (if (logtest flags 1) (setf (sign-lean s) (cons next (- by ay))) (setf (sign-lean next) (cons s (- ay by))))))
	j))))
(defun kern-pairs (w at)			;the older table, for fonts that have no pairs in GPOS
  (let* ((v (work-bytes w)) (p (+ at 4)))
    (if (= 0 (u16 v at))
      (dotimes (k (u16 v (+ at 2)))
	(if (and (= 1 (logand (u16 v (+ p 4)) 7)) (= 0 (ash (u16 v (+ p 4)) -8)))
	  (do ((i 0 (next-sign w i 1 8 nil))) ((null i)) 
	    (let ((j (next-sign w i 1 8 nil)))
	      (if j (let* ((key (+ (* 65536 (sign-glyph (at-sign w i))) (sign-glyph (at-sign w j)))) (low 0) (high (u16 v (+ p 6)))) (loop (if (>= low high) (return)) (let* ((m (ash (+ low high) -1)) (r (+ p 14 (* 6 m))) (x (u32 v r))) (cond ((< key x) (setq high m)) ((> key x) (setq low (1+ m))) (t (incf (sign-wide (at-sign w i)) (s16 v (+ r 4))) (return)))))))))) 
	(setq p (+ p (u16 v (+ p 2))))))))

;;; ---- which lookups, for a script
(defun tag-is (v at name) (dotimes (k 4 t) (if (= (u8 v (+ at k)) (char-code (char name k))) nil (return nil))))
(defun lookups-of (v shapes table tags names &optional language)	;for the first of the scripts TAGS that TABLE has: ((lookup form . beginnings) ...) for the features NAMES, each a name or (name . form), in the table's order. LANGUAGE: a tag of four letters, if the script has ways of its own for it
  (if (null table) nil
    (let* ((scripts (+ table (u16 v (+ table 4)))) (features (+ table (u16 v (+ table 6)))) (script (some #'(lambda (tag) (dotimes (i (u16 v scripts) nil) (let ((r (+ scripts 2 (* 6 i)))) (if (tag-is v r tag) (return (+ scripts (u16 v (+ r 4)))))))) (append tags '("DFLT" "dflt" "latn")))) (l nil))
      (if (or (null script) (= 0 (u16 v script))) nil
	(let ((system (+ script (or (if language (dotimes (i (u16 v (+ script 2)) nil) (let ((r (+ script 4 (* 6 i)))) (if (tag-is v r language) (return (u16 v (+ r 4)))))) nil) (u16 v script)))))
	  (flet ((take (number) (let ((r (+ features 2 (* 6 number)))) (dolist (n names) (if (tag-is v r (if (consp n) (car n) n)) (let ((at (+ features (u16 v (+ r 4))))) (dotimes (k (u16 v (+ at 2))) (pushnew (cons (u16 v (+ at 4 (* 2 k))) (if (consp n) (cdr n) nil)) l :test #'equal))))))))
	    (if (/= 65535 (u16 v (+ system 2))) (take (u16 v (+ system 2)))) (dotimes (i (u16 v (+ system 4))) (take (u16 v (+ system 6 (* 2 i))))))
	  (mapcar #'(lambda (x) (let ((list (+ table (u16 v (+ table 8))))) (list* (car x) (cdr x) (beginnings v (+ list (u16 v (+ list 2 (* 2 (car x))))) (if (eql table (shapes-positions shapes)) 9 7))))) (sort l #'< :key #'car)))))))
(defparameter *script-tags* '((:latin "latn") (:greek "grek") (:cyrillic "cyrl") (:armenian "armn") (:hebrew "hebr") (:arabic "arab") (:syriac "syrc") (:thaana "thaa") (:nko "nko ") (:thai "thai") (:lao "lao ") (:tibetan "tibt") (:georgian "geor") (:hangul "hang") (:ethiopic "ethi") (:cherokee "cher") (:khmer "khmr") (:mongolian "mong") (:hiragana "kana") (:katakana "kana") (:bopomofo "bopo") (:han "hani") (:mandaic "mand") (:adlam "adlm")))
(defun joins-p (script) (member script '(:arabic :syriac :nko :mongolian :mandaic :adlam)))
(defun as-asked (names features)		;a stage's features without those that are switched off
  (remove-if #'(lambda (n) (let ((x (assoc (if (consp n) (car n) n) features :test #'string=))) (and x (eql 0 (cdr x))))) names))
(defun plan-for (v shapes script close &optional features language)
  (or (cdr (assoc-if #'(lambda (k) (and (eq (first k) script) (eq (second k) close) (equal (third k) features) (equal (fourth k) language))) (shapes-plans shapes)))
      (let* ((tags (cdr (assoc script *script-tags*))) (s (shapes-substitutions shapes)) (p (shapes-positions shapes)) (joins (joins-p script))
	     (stages (if joins `(("ccmp" "locl") (("isol" . :isolated)) (("fina" . :final)) (("medi" . :middle)) (("init" . :first)) ("rlig") ("calt" "rclt" "mset") ,@(if (eq close t) '(("liga" "clig")) nil)) (if (eq close t) '(("ccmp" "locl" "rlig" "calt" "rclt" "liga" "clig")) '(("ccmp" "locl" "rlig")))))
	     (known (mapcar #'(lambda (n) (if (consp n) (car n) n)) (apply #'append stages))) (more (loop for (tag . n) in features if (and (> n 0) (not (member tag known :test #'string=))) collect (if (= n 1) tag (cons tag n))))
	     (stages (mapcar #'(lambda (names) (as-asked names features)) stages)) (stages (if more (if joins (append stages (list more)) (list (append (car stages) more))) stages))	;all in one go, in the order the font has them
	     (stages (mapcar #'(lambda (names) (lookups-of v shapes s tags names language)) stages)) (kern (and close (as-asked '("kern") features) t))
	     (placing (as-asked (append (if kern '("kern") nil) '("mark" "mkmk" "abvm" "blwm" "curs" "dist")) features))
	     (plan (new-plan (remove nil stages) (lookups-of v shapes p tags (append placing (remove "kern" more :key #'(lambda (n) (if (consp n) (car n) n)) :test #'string=)) language) (if (or (not kern) (lookups-of v shapes p tags '("kern") language)) nil (shapes-kern shapes))))
	     (kept (shapes-plans shapes)))
	(setf (shapes-plans shapes) (cons (cons (list script close features language) plan) (if (> (length kept) 40) (subseq kept 0 20) kept))) plan)))	;two threads at once make it twice, and no harm's done

(defun joining-beside (text at step)		;T if the letter beside the place AT joins this way: the text may be shaped in parts, as when some of a word is bold
  (let ((i (if (< step 0) (1- at) at))) (loop (if (or (< i 0) (>= i (length text))) (return nil)) (let ((k (unicode:joining (char-code (char text i))))) (if (eq k :t) (incf i step) (return (and (member k (if (< step 0) '(:l :d :c) '(:r :d :c))) t)))))))
(defun give-forms (w &optional joined-before joined-after)	;Arabic letters: which of their neighbors each one joins. Marks are looked through. JOINED-: one outside of the text would join it there
  (let ((before (if joined-before (new-sign 0 0 nil) nil)) (last joined-before))		;LAST: the letter before, if it would join the next one
    (dotimes (i (work-count w))
      (let* ((s (at-sign w i)) (k (if (sign-code s) (unicode:joining (sign-code s)) :u)))
	(if (eq k :t) nil
	  (let ((joined (and last (member k '(:r :d :c))))) 
	    (if joined (setf (sign-form before) (case (sign-form before) (:isolated :first) (:final :middle) (t (sign-form before)))))
	    (setf (sign-form s) (if (eq k :u) nil (if joined :final :isolated))) (setq last (and (member k '(:l :d :c)) t) before s)))))
    (if (and joined-after last before) (setf (sign-form before) (case (sign-form before) (:isolated :first) (:final :middle) (t (sign-form before)))))))
(defun hidden-p (code) (or (= code #xAD) (<= #x200B code #x200F) (<= #x202A code #x202E) (<= #x2060 code #x206F) (= code #xFEFF) (<= #xFE00 code #xFE0F) (= code #x61C) (= code #x34F) (= code #x115F)))
;;; Before the font is asked: a letter with its marks becomes one glyph if the font has it, or the marks come in the order that fonts expect of them. For Arabic the doubling mark is first (Unicode Technical Report 53); in Hebrew the dots that belong to the letter itself come before its vowels
(defun mark-order (code) (let ((k (unicode:combining code))) (case k (33 26) (24 10) (25 10) (21 11) (23 12) (19 13) (t k))))
(defun signs-of (face text start end back)	;the signs to begin with, the last one first
  (let ((l nil) (i start))
    (flet ((has (code) (/= 0 (glyph-number face code))) (put (code place) (push (new-sign (glyph-number face code) place code) l)))
      (loop
	(if (>= i end) (return l))
	(let* ((code (char-code (char text i))) (code (if back (let ((m (unicode:mirrored code))) (if (has m) m code)) code)) (next (1+ i)))
	  (loop (if (and (< next end) (>= (char-code (char text next)) 768) (/= 0 (unicode:combining (char-code (char text next))))) (incf next) (return)))
	  (cond ((and (or (= code #xE33) (= code #xEB3)) (has (+ code 26)) (has (1- code)))	;AM is a ring over the letter before, under its tone mark, and AA
		 (let ((above nil)) (loop (let ((c (and l (sign-code (car l))))) (if (and c (= (ash c -7) (ash code -7)) (let ((k (logand c 127))) (or (= k #x31) (<= #x34 k #x37) (<= #x47 k #x4E)))) (push (pop l) above) (return)))) (put (+ code 26) i) (dolist (s above) (push s l)) (put (1- code) i)))
		((and (= next (1+ i)) (or (< code 192) (has code))) (put code i))
		(t (let* ((codes (map 'list #'char-code (unicode:decomposed (concatenate 'string (string (code-char code)) (subseq text (1+ i) next))))) (base (car codes)) (kept nil))
		     (dolist (m (cdr codes))	;in the standard's order, which is what may become one
		       (let ((one (if (or (null kept) (< (unicode:combining (car kept)) (unicode:combining m))) (unicode:composed (coerce (list (code-char base) (code-char m)) 'string)) "")))
			 (if (and (= (length one) 1) (has (char-code (char one 0)))) (setq base (char-code (char one 0))) (push m kept))))
		     (if (and (= next (1+ i)) (or kept (/= base code)) (not (every #'has (cons base kept)))) (put code i)
		       (progn (put base i) (dolist (m (stable-sort (nreverse kept) #'< :key #'mark-order)) (put m i)))))))
	  (setq i next))))))
(defun face-shapes-of (face) (or (face-shapes face) (setf (face-shapes face) (read-shapes (face-bytes face)))))
(defun font-has-p (face script tag) "Whether FACE has the feature TAG for SCRIPT's letters." (let ((shapes (face-shapes-of face))) (and (lookups-of (face-bytes face) shapes (shapes-substitutions shapes) (cdr (assoc script *script-tags*)) (list tag)) t)))

(defun shape-text (face text &key (start 0) (end (length text)) (script :latin) back (close t) features language)
  "TEXT's glyphs in FACE, as they're seen from left to right: a vector of signs, in units of the font. What's around it in TEXT counts for letters that join. All of it is of one SCRIPT and runs one way, BACK if from right to left. CLOSE: pairs are moved together, and letters may become one; :PAIRS: only the former. FEATURES: what else is to be used of the font's, or not: ((\"tag\" . number) ...), 0 for not, as OpenType names them. LANGUAGE: a tag of OpenType's too, if it's known."
  (let* ((v (face-bytes face)) (shapes (face-shapes-of face)) (plan (plan-for v shapes script close features language)) l)
    (setq l (signs-of face text start end back))
    (let* ((signs (coerce (nreverse l) 'simple-vector)) (w (new-work v shapes signs (length signs) (shapes-substitutions shapes) back)))
      (if (joins-p script) (give-forms w (joining-beside text start -1) (joining-beside text end 1)))
      (dolist (stage (plan-stages plan)) (run-stage w stage))
      (dotimes (i (work-count w)) (let ((s (at-sign w i))) (setf (sign-wide s) (glyph-advance face (sign-glyph s)) (sign-form s) nil)))
      (setf (work-table w) (shapes-positions shapes))
      (run-stage w (plan-positions plan))
      (if (and close (plan-kern plan)) (kern-pairs w (plan-kern plan)))
      ;; marks take no room of their own. What sits on another is moved from its own place to there
      (let* ((n (work-count w)) (at (make-array n)) (pen 0))
	(dotimes (i n) (let ((s (at-sign w i))) (if (and (mark-p v shapes s) (or (sign-on s) (shapes-classes shapes))) (setf (sign-wide s) 0)) (if (and (sign-code s) (hidden-p (sign-code s))) (setf (sign-wide s) 0 (sign-glyph s) nil))))
	(if back (do ((i (1- n) (1- i))) ((< i 0)) (setf (svref at i) pen) (incf pen (sign-wide (at-sign w i)))) (dotimes (i n) (setf (svref at i) pen) (incf pen (sign-wide (at-sign w i)))))
	(labels ((place-of (s) (svref at (position s (work-signs w) :end n))) (height (s deep) (if (and (sign-lean s) (< deep 60)) (+ (cdr (sign-lean s)) (height (car (sign-lean s)) (1+ deep))) 0)))
	  (dotimes (i n) (let ((s (at-sign w i))) (if (sign-lean s) (incf (sign-y s) (height s 0)))))
	  (dotimes (i n) (let ((s (at-sign w i))) (if (sign-on s) (let ((b (sign-on s))) (incf (sign-x s) (+ (sign-x b) (- (place-of b) (svref at i)))) (incf (sign-y s) (sign-y b)))))))
	(let ((out (subseq (work-signs w) 0 n))) (if back (nreverse out) out))))))
