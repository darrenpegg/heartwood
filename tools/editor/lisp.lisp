;;; -*- Mode: Lisp; Package: EDITOR -*-
;;; What the editor knows of Lisp: what's a comment or a string, which parenthesis belongs to which, where forms and definitions begin and end, how far a line is to be indented. From the reader's rules in the standard (chapter 2)
(in-package "EDITOR")

;;; ---- each character's kind: 0 code, 1 a comment's, 2 a string's, 3 quoted by \ or #\, which are of it too. A line begins in code, 0; in a string, -1; or in so many comments of the #| kind
(defun look-over (string state kinds)		;KINDS: what's to be filled, or NIL. Gives how the next line begins
  (let ((i 0) (n (length string)))
    (flet ((put (from to kind) (if kinds (fill kinds kind :start from :end (min to n)))))
      (loop
	(if (>= i n) (return state))
	(cond ((eql state -1) (let ((from i)) (loop (cond ((>= i n) (return)) ((char= (char string i) #\\) (incf i 2)) ((char= (char string i) #\") (incf i) (setq state 0) (return)) (t (incf i)))) (put from i 2)))
	      ((> state 0) (let ((from i)) (loop (cond ((or (= state 0) (>= i n)) (return)) ((and (< (1+ i) n) (char= (char string i) #\|) (char= (char string (1+ i)) #\#)) (decf state) (incf i 2)) ((and (< (1+ i) n) (char= (char string i) #\#) (char= (char string (1+ i)) #\|)) (incf state) (incf i 2)) (t (incf i)))) (put from i 1)))
	      (t (let ((c (char string i)) (next (if (< (1+ i) n) (char string (1+ i)) nil)))
		   (cond ((char= c #\;) (put i n 1) (setq i n)) ((char= c #\") (put i (1+ i) 2) (incf i) (setq state -1))
			 ((and (char= c #\#) (eql next #\|)) (put i (+ i 2) 1) (incf i 2) (setq state 1)) ((and (char= c #\#) (eql next #\\)) (put i (+ i 3) 3) (incf i 3)) ((char= c #\\) (put i (+ i 2) 3) (incf i 2))
			 ((and (char= c #\|) (bar-after string i n)) (let ((e (bar-after string i n))) (put i (1+ e) 3) (setq i (1+ e)))) (t (incf i))))))))))
(defun bar-after (string i n) (let ((i (1+ i))) (loop (cond ((>= i n) (return nil)) ((char= (char string i) #\\) (incf i 2)) ((char= (char string i) #\|) (return i)) (t (incf i))))))	;where |a symbol's name| ends, if that's in this line
(defun state-at (x n)				;how line N begins
  (if (not (text-lisp x)) 0
      (let ((v (text-states x)))
	(if (< (length v) (text-count x)) (let ((new (make-array (+ (text-count x) 100) :initial-element 0))) (replace new v) (setf (text-states x) new v new)))
	(loop (let ((k (text-known x))) (if (< n k) (return (svref v n))) (setf (svref v k) (look-over (line x (1- k)) (svref v (1- k)) nil) (text-known x) (1+ k)))))))
(defun line-kinds (x n) (let ((v (make-array (line-size x n) :initial-element 0))) (if (text-lisp x) (look-over (line x n) (state-at x n) v)) v))

;;; ---- parentheses. *KINDS*: the line looked at last, as those near each other are asked for one after another
(defmacro in-line ((x p string kinds) &body body) `(let ((,string (line ,x (car ,p))) (,kinds (line-kinds ,x (car ,p)))) ,@body))
(defun code-char-at (x p) (in-line (x p s k) (if (and (< (cdr p) (length s)) (eql (svref k (cdr p)) 0)) (char s (cdr p)) nil)))
(defun closing (x p &optional limit)		;where the one that closes the ( at P is; NIL: nowhere, or beyond the line LIMIT
  (let ((depth 0) (from (cdr p)))
    (do ((i (car p) (1+ i))) ((>= i (min (text-count x) (or limit (text-count x)))) nil)
      (let ((s (line x i)) (k (line-kinds x i))) (do ((j from (1+ j))) ((>= j (length s))) (if (eql (svref k j) 0) (let ((c (char s j))) (cond ((char= c #\() (incf depth)) ((char= c #\)) (decf depth) (if (= depth 0) (return-from closing (cons i j)))))))) (setq from 0)))))
(defun opening (x p &optional (limit 0))	;where the one that's closed at P is
  (let ((depth 0) (from (cdr p)))
    (do ((i (car p) (1- i))) ((< i limit) nil)
      (let ((s (line x i)) (k (line-kinds x i))) (do ((j (or from (1- (length s))) (1- j))) ((< j 0)) (if (eql (svref k j) 0) (let ((c (char s j))) (cond ((char= c #\)) (incf depth)) ((char= c #\() (decf depth) (if (= depth 0) (return-from opening (cons i j)))))))) (setq from nil)))))
(defun open-around (x p &optional (limit 0))	;the ( that P is within; NIL: none
  (let ((depth 0) (from (1- (cdr p))))
    (do ((i (car p) (1- i))) ((< i limit) nil)
      (let ((s (line x i)) (k (line-kinds x i))) (do ((j (or from (1- (length s))) (1- j))) ((< j 0)) (if (eql (svref k j) 0) (let ((c (char s j))) (cond ((char= c #\)) (incf depth)) ((char= c #\() (if (= depth 0) (return-from open-around (cons i j))) (decf depth)))))) (setq from nil)))))

;;; ---- forms
(defun blank-p (c) (member c '(#\Space #\Tab #\Newline #\Page #\Return)))
(defun past-blanks (x p)			;and comments; NIL: there's nothing more
  (loop (if (null p) (return nil))
	(in-line (x p s k) (let ((j (do ((j (cdr p) (1+ j))) ((or (>= j (length s)) (not (or (eql (svref k j) 1) (and (eql (svref k j) 0) (blank-p (char s j)))))) j)))) (if (< j (length s)) (return (cons (car p) j))) (setq p (if (< (car p) (1- (text-count x))) (cons (1+ (car p)) 0) nil))))))
(defun forward-form (x p)			;where the one after P ends; NIL: there's none
  (let ((p (past-blanks x p)))
    (if (null p) nil
	(in-line (x p s k)
	  (let ((j (cdr p)) (n (length s)))
	    (loop (if (and (< j n) (eql (svref k j) 0) (or (find (char s j) "'`,@") (and (char= (char s j) #\#) (< (1+ j) n) (find (char s (1+ j)) "'(.+-:")))) (incf j (if (and (char= (char s j) #\#) (find (char s (1+ j)) "'.+-:")) 2 1)) (return)))	;what stands before one
	    (cond ((>= j n) (cons (car p) n)) ((eql (svref k j) 2) (string-end x (cons (car p) j))) ((and (eql (svref k j) 0) (char= (char s j) #\()) (let ((e (closing x (cons (car p) j)))) (if e (next-place x e) nil))) ((and (eql (svref k j) 0) (char= (char s j) #\))) nil)
		  (t (let ((bars nil)) (loop (cond ((>= j n) (return)) ((eql (svref k j) 3) nil) ((not (eql (svref k j) 0)) (return)) ((char= (char s j) #\|) (setq bars (not bars))) (bars nil) ((or (blank-p (char s j)) (find (char s j) "()'`,")) (return))) (incf j)) (cons (car p) j)))))))))
(defun string-end (x p)				;of the one that begins there
  (let ((i (car p)) (j (1+ (cdr p))))
    (loop (let ((s (line x i))) (loop (cond ((>= j (length s)) (return)) ((char= (char s j) #\\) (incf j 2)) ((char= (char s j) #\") (return-from string-end (cons i (1+ j)))) (t (incf j)))) (incf i) (setq j 0) (if (>= i (text-count x)) (return nil))))))
(defun backward-form (x p)			;where the one before P begins
  (let* ((open (open-around x p)) (at (if open (next-place x open) (let ((d (form-start-near x p))) (if (and d (before-p d p)) d (cons 0 0))))) (last nil))	;from there on, as only that way it's known what's what
    (loop (let ((q (forward-form x at))) (if (or (null q) (not (at-or-before-p (cons (car q) (cdr q)) p))) (let ((b (past-blanks x at))) (return (if (and b (before-p b p) (or (null q) (before-p p q))) (if q b last) last)))) (setq last (past-blanks x at) at q)))))

(defun begins-definition-p (x n) (let ((s (line x n))) (and (> (length s) 0) (char= (char s 0) #\() (eql (state-at x n) 0))))	;a parenthesis at the margin
(defun form-start-near (x p) (do ((i (car p) (1- i))) ((< i 0) nil) (if (begins-definition-p x i) (return (cons i 0)))))
(defun form-around (x p)			;where the definition P is in begins and ends, or the one it's just after on its line; or the next, if it's between two
  (let* ((from (form-start-near x p)) (at from) (last nil))
    (loop
      (let ((b (if at (past-blanks x at) nil)))
	(if (or (null b) (not (eql (code-char-at x b) #\())) (return))
	(if (and last (before-p p b) (= (car last) (car p))) (return-from form-around (values (opening-of-last x last) last)))
	(let ((e (forward-form x b))) (if (null e) (return)) (if (before-p p e) (return-from form-around (values b e))) (setq last e at e))))
    (if (and last (= (car last) (car p))) (values (opening-of-last x last) last) nil)))
(defun opening-of-last (x end) (opening x (last-place x end)))

;;; ---- what's written there
(defun token-at (x p)				;the name P is in, or just after
  (let* ((s (line x (car p))) (n (length s)) (at (min (cdr p) n))) (flet ((of-name (c) (not (or (blank-p c) (find c "()'`,\";")))))
    (let ((a at) (b at)) (loop (if (and (> a 0) (of-name (char s (1- a)))) (decf a) (return))) (loop (if (and (< b n) (of-name (char s b))) (incf b) (return))) (loop (if (and (< a b) (char= (char s a) #\#)) (incf a) (return))) (if (< a b) (subseq s a b) nil)))))
(defun part-text (x from to) (string-trim '(#\Space #\Tab #\Newline) (part-of x from to)))
(defun defined-by (x p)				;the name the definition that begins at P gives something, as it's written; NIL, it's none
  (let* ((in (next-place x p)) (e (if in (forward-form x in) nil)) (head (if e (part-text x in e) "")))
    (if (and (> (length head) 3) (string-equal (subseq (let ((c (position #\: head :from-end t))) (if c (subseq head (1+ c)) (concatenate 'string head "   "))) 0 3) "def"))
	(let ((q (past-blanks x e))) (if (null q) nil (if (eql (code-char-at x q) #\() (let* ((r (next-place x q)) (f (if r (forward-form x r) nil))) (cond ((null f) nil) ((string-equal (part-text x r f) "setf") (let ((g (forward-form x q))) (if g (part-of x q g) nil))) (t (part-text x r f)))) (let ((f (forward-form x q))) (if f (part-of x q f) nil))))) nil)))
(defun package-at (x p)				;as the last IN-PACKAGE before it says; NIL: none does, or there's no such package
  (do ((i (min (car p) (1- (text-count x))) (1- i))) ((< i 0) nil)
    (let ((s (line x i))) (if (and (> (length s) 12) (string-equal "(in-package " (subseq s 0 12)) (begins-definition-p x i)) (let ((name (string-trim "\"#:' )" (subseq s 12 (or (position #\) s) (length s)))))) (return (or (find-package name) (find-package (string-upcase name)))))))))

;;; ---- how far in a line is to be
(defvar *bodies* '(("let" 1) ("let*" 1) ("when" 1) ("unless" 1) ("lambda" 1) ("dolist" 1) ("dotimes" 1) ("do" 2) ("do*" 2) ("case" 1) ("ecase" 1) ("typecase" 1) ("etypecase" 1) ("flet" 1) ("labels" 1) ("macrolet" 1) ("block" 1) ("catch" 1) ("eval-when" 1) ("multiple-value-bind" 2) ("destructuring-bind" 2) ("unwind-protect" 1) ("progn" 0) ("locally" 0) ("handler-case" 1) ("handler-bind" 1) ("restart-case" 1) ("restart-bind" 1) ("symbol-macrolet" 1) ("progv" 2) ("return-from" 1) ("prog1" 1) ("loop" 0) ("print-unreadable-object" 1) ("formatting-table" 1) ("formatting-row" 1) ("formatting-cell" 1)))	;what comes before a body; that is two in
(defun body-after (name)			;how many forms come before its body; NIL: it has none
  (let* ((c (position #\: name :from-end t)) (name (if c (subseq name (1+ c)) name)) (known (assoc name *bodies* :test #'string-equal)))
    (cond (known (second known)) ((and (> (length name) 3) (string-equal (subseq name 0 3) "def")) (cond ((string-equal name "defvar") 1) ((string-equal name "defparameter") 1) ((string-equal name "defconstant") 1) ((string-equal name "defstruct") 1) ((string-equal name "defpackage") 1) (t 2))) ((and (> (length name) 5) (string-equal (subseq name 0 5) "with-")) 1) (t nil))))
(defun column-of (string index)			;where it's shown, tabs being every eight
  (let ((c 0)) (dotimes (i (min index (length string)) c) (setq c (if (char= (char string i) #\Tab) (* 8 (1+ (floor c 8))) (1+ c))))))
(defun index-at (string column)			;the character that's there, or the end
  (let ((c 0)) (dotimes (i (length string) (length string)) (let ((next (if (char= (char string i) #\Tab) (* 8 (1+ (floor c 8))) (1+ c)))) (if (< column next) (return i)) (setq c next)))))
(defun indentation-of (x n)			;in columns; NIL: it's in a string or a comment, and stays as it is
  (if (or (not (text-lisp x)) (not (eql (state-at x n) 0))) nil
      (let* ((near (if (= n 0) nil (form-start-near x (cons (1- n) 0)))) (open (if near (open-around x (cons n 0) (car near)) nil)))
	(if (null open) 0
	    (let* ((column (column-of (line x (car open)) (cdr open))) (in (next-place x open)) (first (past-blanks x in)) (c (if first (code-char-at x first) nil)))
	      (if (or (null first) (>= (car first) n) (null c) (find c "(\"'`,#:") (digit-char-p c) (quoted-p x open)) (1+ column)
		  (let* ((e (forward-form x first)) (name (if e (part-of x first e) "")) (body (body-after name)))
		    (if body (let ((seen 0) (at e)) (loop (let ((q (forward-form x at))) (if (or (null q) (>= (car (past-blanks x at)) n)) (return)) (incf seen) (setq at q))) (+ column (if (< seen body) (if (and (>= body 2) (string-equal name "do")) 4 4) 2)))
			(let ((second (if e (past-blanks x e) nil))) (if (and second (= (car second) (car open))) (column-of (line x (car open)) (cdr second)) (1+ column)))))))))))
(defun quoted-p (x open) (let ((c (char-before x open))) (cond ((eql c #\#) t) ((eql c #\') (not (eql (char-before x (last-place x open)) #\#))) (t nil))))	;it's data, not a call
(defun indent-line (x n)			;gives how many characters more it has now
  (let* ((s (line x n)) (now (or (position-if-not #'(lambda (c) (member c '(#\Space #\Tab))) s) (length s))) (to (indentation-of x n)))
    (if (or (null to) (= (column-of s now) to)) 0 (progn (change x (cons n 0) (cons n now) (make-string to :initial-element #\Space)) (- to now)))))
