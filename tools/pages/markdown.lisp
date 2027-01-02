;;; -*- Mode: Lisp; Package: PAGES -*-
;;; Markdown in windows: what a model writes, as it comes, and pages that are all there. Words whole, lines broken between them, headings, bold and leaning words, lists, quotes, tables, links, and programs with what may be done with one below it. From CommonMark's description of the language, spec.commonmark.org, as far as it's needed; tables are GitHub's. Ours
(defpackage "PAGES" (:use "COMMON-LISP" "CLIM")
  (:export #:pen #:new-pen #:pen-window #:pen-style-now #:put-markdown #:put-letter #:put-blank #:put-word #:write-styled #:to-column #:new-line-after #:begin-line #:code-line #:+in+ #:*code-style*
	   #:code #:code-p #:code-text #:code-language #:code-part #:lisp-p #:link #:link-p #:link-target #:link-text #:link-from))
(in-package "PAGES")

(defstruct (code (:print-function print-code)) language text) (defun print-code (c s d) (declare (ignore d)) (format s "#<Code: ~A, ~D lines>" (code-language c) (count #\Newline (code-text c))))
(defstruct (link (:constructor make-link (target text from))) target text from)	;TARGET as it's written; FROM: the page it's on
(defconstant +in+ 14)				;how far from the edge it's written
(defstruct (pen (:constructor new-pen (window style ink &key joins offers known page (left +in+) right measured)))	;how what's said is written, in one go
  window style ink joins offers known page left right measured (gap nil) (word nil) (bold nil) (leaning nil) (plain nil) (start t) (line "") (fence nil) (code nil) (heading nil) (indent 0) (open nil) (rows nil) (quote nil) (fresh t) (places nil) (item nil))
					;JOINS: lines that follow one another are one paragraph, as Markdown has it; a talking model means its line ends. OFFERS: a function that says what may be done with a program. KNOWN: one that gives a target for what's within `...`, or NIL. LEFT, RIGHT: where lines begin and end. MEASURED: a number, when it's only to be found how wide something is
					;GAP: whether there's a blank before the word. WORD: pieces of the one that's not complete yet, (string . style), last first. START: nothing's been decided on this line; LINE: what's come of it then. FENCE: the program isn't over. PLAIN: within `...`. HEADING: its level. OPEN: the paragraph may go on. ROWS: a table's, last first. QUOTE: where one began. FRESH: there's room above already. PLACES: (name . y) for headings and what's defined, last first. ITEM: a list's has just begun
(defun pen-style-now (p)
  (let* ((h (pen-heading p)) (face (cond ((and (or (pen-bold p) h) (pen-leaning p)) '(:bold :italic)) ((or (pen-bold p) h) :bold) ((pen-leaning p) :italic) (t nil))))
    (merge-text-styles (make-text-style (if (pen-plain p) :fix nil) face (cond ((null h) nil) ((not (pen-joins p)) :larger) ((= h 1) :very-large) ((= h 2) :large) (t nil))) (pen-style p))))
(defun width-of (p text style) (stream-string-width (pen-window p) text :text-style style))
(defun at-x (p) (or (pen-measured p) (values (stream-cursor-position (pen-window p)))))
(defun edge-of (p) (cond ((pen-measured p) 1000000) ((pen-right p)) (t (stream-text-margin (pen-window p)))))
(defun write-styled (p text style) (if (pen-measured p) (incf (pen-measured p) (width-of p text style)) (with-drawing-options ((pen-window p) :text-style style :ink (pen-ink p)) (write-string text (kernel:behind (pen-window p))))))
(defun to-column (p x) (if (pen-measured p) nil (let ((s (pen-window p))) (multiple-value-bind (a y) (stream-cursor-position s) (declare (ignore a)) (set-stream-cursor-position s x y)))))
(defun new-line (p) (if (pen-measured p) nil (let ((s (pen-window p))) (terpri (kernel:behind s)) (to-column p (+ (pen-left p) (pen-indent p))))))
(defun put-word (p)				;what's together goes on one line, if it can
  (when (pen-word p)
    (let* ((l (reverse (pen-word p))) (wide (reduce #'+ (mapcar #'(lambda (e) (width-of p (car e) (cdr e))) l))) (x (at-x p)) (gap (if (pen-gap p) (width-of p " " (cdr (car l))) 0)))
      (cond ((and (> (+ x gap wide) (edge-of p)) (> x (+ (pen-left p) (pen-indent p) 1))) (new-line p)) ((pen-gap p) (write-styled p " " (cdr (car l))))) (setf (pen-gap p) nil)
      (dolist (e l) (write-styled p (car e) (cdr e))) (setf (pen-word p) nil))))
(defparameter *not-first* (mapcar #'code-char '(#x3001 #x3002 #xff0c #xff0e #xff1a #xff1b #xff01 #xff1f #x30fb #x30fc #x3005 #x300d #x300f #x3011 #x3015 #x3009 #x300b #xff09 #xff3d #xff5d #x201d #x2019 #x2026 #x3041 #x3043 #x3045 #x3047 #x3049 #x3063 #x3083 #x3085 #x3087 #x30a1 #x30a3 #x30a5 #x30a7 #x30a9 #x30c3 #x30e3 #x30e5 #x30e7 41 44 46 58 59 33 63 93)))	;what a line doesn't begin with in Chinese and Japanese: ends of sentences and brackets, small letters
(defparameter *not-last* (mapcar #'code-char '(#x300c #x300e #x3010 #x3014 #x3008 #x300a #xff08 #xff3b #xff5b #x201c #x2018 40 91)))	;nor end with: brackets that open
(defun may-break-p (a b) (and (or (clim::wide-p (char-code a)) (clim::wide-p (char-code b))) (not (member b *not-first*)) (not (member a *not-last*))))	;there are no blanks between words there: a line may end between any two letters
(defun put-letter (p c)
  (if (pen-word p) (let ((last (car (car (pen-word p))))) (if (may-break-p (char last (1- (length last))) c) (put-word p))))
  (let ((style (pen-style-now p)) (w (pen-word p))) (if (and w (eq (cdr (car w)) style)) (setf (car (car w)) (concatenate 'string (car (car w)) (string c))) (push (cons (string c) style) (pen-word p)))))
(defun put-blank (p) (put-word p) (if (> (at-x p) (+ (pen-left p) (pen-indent p))) (setf (pen-gap p) t)))
(defun leave-space (p &optional (n 8)) (if (or (pen-fresh p) (pen-measured p)) nil (progn (stream-increment-cursor-position (pen-window p) 0 n) (setf (pen-fresh p) t))))

;;; ---- links: as many words together as go on a line are one thing to point at
(defun words-of (s) (let ((l nil) (from 0)) (loop (let ((e (position #\Space s :start from))) (if (> (or e (length s)) from) (push (subseq s from e) l)) (if e (setq from (1+ e)) (return (nreverse l)))))))
(defun put-link (p text target)
  (put-word p)
  (let* ((plain (and (> (length text) 2) (char= (char text 0) #\`) (char= (char text (1- (length text))) #\`))) (link (make-link target (remove #\` text) (pen-page p))) (style (let ((was (pen-plain p))) (setf (pen-plain p) (or plain was)) (prog1 (pen-style-now p) (setf (pen-plain p) was)))) (run "") (wide 0) (blank (width-of p " " style)) (room (width-of p "." style)))
    (flet ((put-run () (when (string/= run "") (if (pen-gap p) (write-styled p " " (pen-style p))) (setf (pen-gap p) nil)
			 (if (pen-measured p) (write-styled p run style)
			     (let ((s (pen-window p))) (with-output-as-presentation (s link 'link :single-box t)
			       (multiple-value-bind (x y) (stream-cursor-position s) (let ((was (pen-ink p))) (setf (pen-ink p) (clim::role :link)) (write-styled p run style) (setf (pen-ink p) was)) (let ((low (+ y (stream-line-height s) -1))) (draw-line* s x low (stream-cursor-position s) low :ink (clim::role :rule)))))))
			 (setq run "" wide 0))))
      (dolist (w (words-of (link-text link)))
	(let ((n (width-of p w style)) (gap (if (or (pen-gap p) (string/= run "")) blank 0)))
	  (when (and (> (+ (at-x p) wide gap n room) (edge-of p)) (or (string/= run "") (> (at-x p) (+ (pen-left p) (pen-indent p) 1)))) (put-run) (setf (pen-gap p) nil) (new-line p) (setq gap 0))
	  (setq wide (+ wide (if (string= run "") 0 blank) n) run (if (string= run "") w (concatenate 'string run " " w)))))
      (put-run))))
(defun link-at (s i)				;[text](target) at I: the text, the target, and where it ends. Brackets within the text have to match
  (let ((depth 0) (n (length s)) (e nil))
    (do ((k i (1+ k))) ((or e (>= k n))) (case (char s k) ((#\[) (incf depth)) ((#\]) (if (= (decf depth) 0) (setq e k)))))
    (if (and e (< (1+ e) n) (char= (char s (1+ e)) #\())
	(let ((z (position #\) s :start e))) (if z (let ((target (string-trim " <>" (subseq s (+ e 2) z)))) (values (subseq s (1+ i) e) (subseq target 0 (position #\Space target)) (1+ z))) nil)) nil)))

;;; ---- A line's beginning says what it is; until that's certain it's kept. WHOLE: the line's all there
(defun digits-end (s) (let ((e (position-if-not #'digit-char-p s))) (if (and e (> e 0) (< e 4)) e nil)))
(defun made-of (s letters) (every #'(lambda (c) (find c letters)) s))
(defun begins (s x) (and (>= (length s) (length x)) (string= x s :end2 (length x))))
(defun line-kind (r whole joins)		;NIL: it can't be said yet
  (let* ((n (length r)) (d (digits-end r)))
    (cond ((and (not whole) (or (= n 0) (made-of r "`") (made-of r "#") (begins r "```") (begins r "|") (string= r "+") (string= r ">") (made-of r "-*_") (every #'digit-char-p r) (and d (= n (1+ d))))) nil)
	  ((= n 0) :blank) ((begins r "```") :fence) ((and (begins r "#") (let ((e (position #\# r :test-not #'eql))) (and e (char= (char r e) #\Space)))) :heading) ((begins r "|") :table) ((begins r ">") :quote)
	  ((and (>= n 3) (made-of r "-*_")) :rule) ((or (begins r "- ") (begins r "* ") (begins r "+ ")) :item) ((and d (< (1+ d) n) (find (char r d) ".)") (char= (char r (1+ d)) #\Space)) :number) ((and joins (begins r "<!--")) :comment) (t :text))))
(defun decide-line (p s whole)			;gives what's to be written of it, or NIL: wait; :DONE: that was it
  (let* ((at (or (position #\Space s :test-not #'eql) (length s))) (r (subseq s at)) (kind (line-kind r whole (pen-joins p))) (joins (pen-joins p)) (on (pen-open p)))
    (flet ((indent (by) (setf (pen-indent p) by) (to-column p (+ (pen-left p) by))) (written () (setf (pen-fresh p) nil)))
      (if (null kind) nil
	  (progn
	    (if (and (pen-rows p) (not (eq kind :table))) (draw-table p)) (if (and on (not (eq kind :text)) (not (and (eq kind :quote) (pen-quote p)))) (close-paragraph p)) (if (and (pen-quote p) (not (eq kind :quote))) (end-quote p))
	    (ecase kind
	      ((:blank) (if joins (progn (leave-space p) :done) (progn (indent 0) "")))
	      ((:fence) (setf (pen-fence p) t (pen-indent p) 0 (pen-code p) (make-code :language (string-trim '(#\Space #\`) r) :text nil)) (written) :done)
	      ((:heading) (let ((e (position #\# r :test-not #'eql))) (if joins (progn (setf (pen-fresh p) (and (pen-fresh p) (null (pen-places p)))) (leave-space p (if (= e 1) 6 12)))) (written) (setf (pen-heading p) e) (indent 0) (let ((text (string-trim " #" (subseq r e)))) (if joins (multiple-value-bind (words place) (heading-parts text) (setq text words) (note-named p place))) (if whole text (subseq r (1+ e))))))
	      ((:table) (push r (pen-rows p)) :done) ((:comment) :done)
	      ((:quote) (let ((text (string-left-trim " " (subseq r 1)))) (if (pen-quote p) nil (setf (pen-quote p) (nth-value 1 (stream-cursor-position (pen-window p))))) (written) (if on (put-blank p) (indent 16)) text))
	      ((:rule) (written) (indent 0) (rule (pen-window p) (pen-left p)) (new-line-after p) :done)
	      ((:item) (written) (indent (+ 8 (* 8 at))) (write-styled p (format nil "~C " (code-char #x2022)) (pen-style p)) (setf (pen-indent p) (+ 24 (* 8 at)) (pen-item p) t) (to-column p (+ (pen-left p) (pen-indent p))) (subseq r 2))
	      ((:number) (written) (let ((e (+ 2 (digits-end r)))) (indent (* 8 at)) (write-styled p (subseq r 0 e) (pen-style p)) (setf (pen-indent p) (+ 28 (* 8 at))) (to-column p (max (+ (pen-left p) (pen-indent p)) (at-x p))) (subseq r e)))
	      ((:text) (written) (if on (put-blank p) (indent (if (and (>= at 2) (> (pen-indent p) 0)) (pen-indent p) 0))) r)))))))
(defun close-paragraph (p) (put-word p) (new-line-after p) (setf (pen-gap p) nil (pen-open p) nil (pen-bold p) nil (pen-leaning p) nil (pen-plain p) nil (pen-item p) nil))
(defun end-quote (p) (let ((s (pen-window p)) (from (shiftf (pen-quote p) nil))) (multiple-value-bind (x y) (stream-cursor-position s) (declare (ignore x)) (draw-line* s (+ (pen-left p) 5) from (+ (pen-left p) 5) (- y 1) :line-thickness 2 :ink (clim::role :rule))) (setf (pen-indent p) 0) (to-column p (pen-left p))))
(defun rule (s left) (multiple-value-bind (x y) (stream-cursor-position s) (declare (ignore x)) (let ((h (floor (stream-line-height s) 2))) (draw-line* s left (+ y h) (max left (- (stream-text-margin s) 4)) (+ y h) :ink (clim::role :rule)))))
(defun anchor-of (text) (let ((l nil)) (map nil #'(lambda (c) (cond ((or (alphanumericp c) (find c "-_")) (push (char-downcase c) l)) ((char= c #\Space) (push #\- l)))) text) (coerce (nreverse l) 'string)))	;as GitHub names a heading's place
(defun heading-parts (text)			;what's shown, and its place's name: what it was in English, if it's translated and so ends with {#name}
  (let ((at (search " {#" text :from-end t))) (if (and at (char= (char text (1- (length text))) #\})) (values (subseq text 0 at) (subseq text (+ at 3) (1- (length text)))) (values text (anchor-of text)))))
(defun note-named (p name) (if (or (pen-measured p) (string= name "")) nil (push (cons name (nth-value 1 (stream-cursor-position (pen-window p)))) (pen-places p))))
(defun first-name (text) (let* ((from (or (position #\( text :test-not #'eql) 0)) (e (position-if #'(lambda (c) (find c " ()")) text :start from))) (subseq text from e)))	;what a call, as it's written, calls
(defun put-inline (p text whole)		;gives what's to be looked at again with what follows
  (let ((i 0) (n (length text)))
    (loop
      (if (>= i n) (return nil))
      (let ((c (char text i)) (next (if (< (1+ i) n) (char text (1+ i)) nil)) (first (shiftf (pen-item p) nil)) (left nil))
	(cond ((and (null next) (not whole) (find c "*`[!")) (return (subseq text i)))
	      ((and (char= c #\`) (not (pen-plain p)) (pen-joins p) (position #\` text :start (1+ i)))
	       (let* ((e (position #\` text :start (1+ i))) (in (subseq text (1+ i) e)) (target (and (not first) (pen-known p) (funcall (pen-known p) in))))
		 (if first (note-named p (string-downcase (first-name in))))
		 (if target (let ((was (pen-plain p))) (setf (pen-plain p) t) (put-link p in target) (setf (pen-plain p) was)) (progn (setf (pen-plain p) t) (map nil #'(lambda (c) (if (char= c #\Space) (put-blank p) (put-letter p c))) in) (setf (pen-plain p) nil))) (setq i e)))
	      ((char= c #\`) (setf (pen-plain p) (not (pen-plain p))))
	      ((and (char= c #\\) (pen-joins p) (not (pen-plain p)) next (find next "\\`*_[]#|<>")) (put-letter p next) (incf i))
	      ((and (char= c #\*) (not (pen-plain p)))
	       (cond ((eql next #\*) (setf (pen-bold p) (not (pen-bold p))) (incf i))
		     ((or (pen-leaning p) (and next (not (member next '(#\Space #\*))) (or (= i 0) (not (alphanumericp (char text (1- i))))))) (setf (pen-leaning p) (not (pen-leaning p)))) (t (put-letter p c))))
	      ((and (or (char= c #\[) (and (char= c #\!) (eql next #\[))) (not (pen-plain p)))
	       (let ((at (if (char= c #\!) (1+ i) i)))
		 (multiple-value-bind (words target end) (link-at text at)
		   (cond (target (put-link p (if (string= words "") target words) target) (setq i (1- end)))
			 ((and (not whole) (< (- n i) 400) (let ((e (position #\] text :start at))) (or (null e) (= (1+ e) n) (and (char= (char text (1+ e)) #\() (null (position #\) text :start e)))))) (setq left t)) (t (put-letter p c))))))
	      ((char= c #\Space) (put-blank p)) (t (put-letter p c)))
	(if left (return (subseq text i)))
	(incf i)))))
(defun end-line (p)
  (if (and (pen-joins p) (null (pen-heading p))) (setf (pen-open p) t (pen-start p) t (pen-line p) "")
      (let ((heading (pen-heading p))) (close-paragraph p) (setf (pen-start p) t (pen-line p) "" (pen-heading p) nil) (if (and heading (pen-joins p)) (leave-space p 3)))))
(defun begin-line (s) (multiple-value-bind (x y) (stream-cursor-position s) (if (<= x +in+) (set-stream-cursor-position s 0 y) (terpri (kernel:behind s)))))	;where only the edge's been gone to, nothing's written
(defun new-line-after (p) (if (pen-measured p) nil (progn (terpri (kernel:behind (pen-window p))) (to-column p (pen-left p)))))

;;; ---- tables: as wide as they need to be, or as there's room, lines broken in the widest columns
(defun row-cells (row)
  (let* ((s (string-trim " " row)) (l nil) (now nil) (plain nil) (n (length s))) (do ((i 1 (1+ i))) ((>= i n)) (let ((c (char s i))) (cond ((and (char= c #\\) (< (1+ i) n) (char= (char s (1+ i)) #\|)) (push #\| now) (incf i)) ((and (char= c #\|) (not plain)) (push (string-trim " " (coerce (nreverse now) 'string)) l) (setq now nil)) (t (if (char= c #\`) (setq plain (not plain))) (push c now))))) (if now (push (string-trim " " (coerce (nreverse now) 'string)) l)) (nreverse l)))
(defun separating-p (cells) (and cells (every #'(lambda (c) (and (find #\- c) (made-of c "-: "))) cells)))
(defun cell-pen (p bold &rest more) (let ((q (apply #'new-pen (pen-window p) (pen-style p) (pen-ink p) :joins (pen-joins p) :known (pen-known p) :page (pen-page p) more))) (setf (pen-bold q) bold) q))
(defun fitting (widths room)			;less for the widest, till they fit
  (let ((l (copy-list widths))) (loop (let* ((over (- (reduce #'+ l) room)) (most (reduce #'max l)) (n (count most l)) (next (reduce #'max (cons 70 (remove most l))))) (if (or (<= over 0) (<= most 70)) (return l)) (let ((new (max next (- most (ceiling over n))))) (setq l (mapcar #'(lambda (w) (if (= w most) (if (= new most) (1- most) new) w)) l)))))))
(defun draw-table (p)
  (let* ((rows (mapcar #'row-cells (reverse (shiftf (pen-rows p) nil)))) (head (separating-p (second rows))) (rows (if head (cons (first rows) (cddr rows)) rows)) (s (pen-window p)) (between 18) (x0 (+ (pen-left p) 8)) (n (reduce #'max (mapcar #'length rows))))
    (when (> n 0)
      (let* ((widths (loop for i below n collect (let ((most 10) (bold head)) (dolist (r rows most) (let ((q (cell-pen p bold :measured 0 :left 0))) (put-inline q (or (nth i r) "") t) (put-word q) (setq most (max most (ceiling (pen-measured q))) bold nil))))))
	     (widths (fitting widths (- (edge-of p) x0 (* between (1- n)) 4))) (bold head) (line (stream-line-height s)))
	(dolist (r rows)
	  (multiple-value-bind (x y) (stream-cursor-position s) (declare (ignore x))
	    (let ((low (+ y line)) (x x0))
	      (loop for i below n for w in widths do
		(let ((q (cell-pen p bold :left x :right (+ x w 1)))) (set-stream-cursor-position s x y) (put-inline q (or (nth i r) "") t) (put-word q) (setq low (max low (+ (nth-value 1 (stream-cursor-position s)) line)) x (+ x w between))))
	      (setq low (+ low 3)) (draw-line* s x0 (- low 2) (- x between) (- low 2) :ink (if bold +foreground-ink+ (clim::role :faint-rule))) (set-stream-cursor-position s (pen-left p) low) (setq bold nil)))))
      (stream-increment-cursor-position s 0 4) (setf (pen-fresh p) nil))))

;;; ---- programs
(defparameter *code-style* (make-text-style :fix :roman :normal))
(defun code-line (p s) (let ((w (pen-window p)) (in (pen-left p))) (to-column p (+ in 16)) (with-drawing-options (w :text-style *code-style*) (write-string s (kernel:behind w))) (multiple-value-bind (x y) (stream-cursor-position w) (declare (ignore x)) (draw-line* w (+ in 6) (- y 1) (+ in 6) (+ y (stream-line-height w) 1) :ink (clim::role :rule))) (new-line-after p)))
(define-presentation-type code () :description "program") (define-presentation-type code-part () :description "what to do with a program")	;(what . code)
(define-presentation-type link () :description "link") (define-presentation-method presentation-typep (x (type link)) (link-p x)) (define-presentation-method present (x (type link) s (view t) &key) (write-string (link-text x) s))
(define-presentation-method presentation-typep (x (type code)) (code-p x)) (define-presentation-method presentation-typep (x (type code-part)) (consp x))
(define-presentation-method present (c (type code) s (view t) &key) (format s "~:[~A~;~*program~]" (string= (code-language c) "") (code-language c)))
(define-presentation-method present (x (type code-part) s (view t) &key) (write-string (if kernel:*language* (ecase (car x) ((:run) (kernel:tr "Run it" :label)) ((:edit) (kernel:tr "Edit" :label)) ((:copy) (kernel:tr "Copy" :label)) ((:save) (kernel:tr "Save" :label))) (string-capitalize (symbol-name (car x)))) s))
(defun lisp-p (c) (member (code-language c) '("lisp" "common-lisp" "commonlisp" "cl") :test #'string-equal))
(defun usual-offers (c) (if (lisp-p c) '(:run :edit :copy :save) '(:edit :copy :save)))
(defun end-code (p)
  (let* ((c (pen-code p)) (s (pen-window p)) (offers (funcall (or (pen-offers p) #'usual-offers) c)))
    (setf (code-text c) (format nil "~{~A~%~}" (reverse (code-text c))) (pen-fence p) nil (pen-code p) nil (pen-start p) t)
    (when offers (to-column p (+ (pen-left p) 16)) (dolist (what offers) (with-text-face (s :italic) (present (cons what c) 'code-part :stream s)) (write-string "   " (kernel:behind s))) (new-line-after p))))

;;; ---- all of it
(defun put-markdown (p text &optional whole)	;WHOLE: that was the last of it
  (let ((s (if (string= (pen-line p) "") text (concatenate 'string (pen-line p) text))) (from 0))
    (setf (pen-line p) "")
    (loop
      (let* ((e (position #\Newline s :start from)) (line (subseq s from e)) (all (or e whole)))
	(cond ((pen-fence p)
	       (if all (let ((bare (string-trim " " line))) (cond ((and (>= (length bare) 3) (made-of bare "`")) (end-code p)) ((or e (> (length line) 0)) (push line (code-text (pen-code p))) (code-line p line)) (t nil))) (progn (setf (pen-line p) line) (return))))
	      ((and (null e) whole (string= line "") (pen-start p)) nil)
	      (t (let ((now (if (pen-start p) (decide-line p line all) line)))
		   (cond ((null now) (setf (pen-line p) line) (return)) ((eq now :done) (setf (pen-start p) t))
			 (t (setf (pen-start p) nil) (let ((left (put-inline p now all))) (if left (setf (pen-line p) left))) (if e (end-line p)))))))
	(if e (setq from (1+ e)) (return))))
    (when whole (put-word p) (if (pen-fence p) (end-code p)) (if (pen-rows p) (draw-table p)) (if (pen-open p) (close-paragraph p)) (if (pen-quote p) (end-quote p)))
    (stream-force-output (pen-window p))))
