;;; -*- Mode: Lisp; Package: EDITOR -*-
;;; The editor's texts. Its commands and keys are those people know from the editors of the EMACS family, as its published manuals tell of them; the code is ours, from nothing else.
;;; A text is a vector of lines, each a string that's never changed, only replaced. A place in it is (line . index), both from 0; it's never changed either. A mark is a place that moves along as the text changes.
;;; All changes go through CHANGE, which also notes what it takes to undo them
(defpackage "EDITOR" (:use "COMMON-LISP" "CLIM") (:shadow #:line #:point #:region))	;those are CLIM's names for things that are drawn
(in-package "EDITOR")

(defstruct (text (:print-function print-text))
  name (lines (vector "")) (count 1) (file nil) (date nil) (package nil) (lisp t)	;FILE: its name, or NIL. DATE: that file's when it was read or written. LISP: is it Lisp?
  (undo nil) (redo nil) (saved nil) (open nil) (marks nil)	;UNDO: groups of changes, the last first: ((from end old) ...). SAVED: what UNDO was as it was written. OPEN: do changes go in the last group still?
  (states (vector 0)) (known 1) (locked nil) (tick 0))	;STATES: how each line begins, KNOWN for so many. LOCKED: why it can't be changed. TICK: goes up with each change
(defun print-text (x s d) d (print-unreadable-object (x s) (format s "Text ~A" (text-name x))))
(defstruct mark line index)
(define-condition editor-refusal (simple-error) ())	;said to the user, nothing being broken
(defun refuse (string &rest arguments) (error 'editor-refusal :format-control string :format-arguments arguments))

;;; ---- places
(defun line (x n) (svref (text-lines x) n)) (defun line-size (x n) (length (line x n)))
(defun place (line index) (cons line index))
(defun before-p (a b) (or (< (car a) (car b)) (and (= (car a) (car b)) (< (cdr a) (cdr b)))))
(defun at-or-before-p (a b) (not (before-p b a)))
(defun in-order (a b) (if (before-p b a) (values b a) (values a b)))
(defun text-start (x) (declare (ignore x)) (cons 0 0)) (defun text-end (x) (let ((n (1- (text-count x)))) (cons n (line-size x n))))
(defun within (x p) (let* ((n (max 0 (min (car p) (1- (text-count x)))))) (cons n (max 0 (min (cdr p) (line-size x n))))))	;the nearest there is
(defun char-at (x p) (let ((l (line x (car p)))) (cond ((< (cdr p) (length l)) (char l (cdr p))) ((< (car p) (1- (text-count x))) #\Newline) (t nil))))	;NIL: at the end
(defun next-place (x p) (cond ((< (cdr p) (line-size x (car p))) (cons (car p) (1+ (cdr p)))) ((< (car p) (1- (text-count x))) (cons (1+ (car p)) 0)) (t nil)))
(defun last-place (x p) (cond ((> (cdr p) 0) (cons (car p) (1- (cdr p)))) ((> (car p) 0) (cons (1- (car p)) (line-size x (1- (car p))))) (t nil)))
(defun char-before (x p) (let ((q (last-place x p))) (if q (char-at x q) nil)))
(defun moved (x p n)				;so many characters on, or back
  (loop
    (cond ((= n 0) (return p))
	  ((> n 0) (let ((left (- (line-size x (car p)) (cdr p)))) (cond ((<= n left) (return (cons (car p) (+ (cdr p) n)))) ((= (car p) (1- (text-count x))) (return (cons (car p) (+ (cdr p) left)))) (t (setq n (- n left 1) p (cons (1+ (car p)) 0))))))
	  (t (cond ((<= (- n) (cdr p)) (return (cons (car p) (+ (cdr p) n)))) ((= (car p) 0) (return (cons 0 0))) (t (setq n (+ n (cdr p) 1) p (cons (1- (car p)) (line-size x (1- (car p)))))))))))
(defun new-mark (x p) (let ((m (make-mark :line (car p) :index (cdr p)))) (push m (text-marks x)) m)) (defun drop-mark (x m) (setf (text-marks x) (delete m (text-marks x))))
(defun mark-place (m) (cons (mark-line m) (mark-index m))) (defun set-mark (m p) (setf (mark-line m) (car p) (mark-index m) (cdr p)) p)

;;; ---- strings and lines
(defun split-lines (string)
  (let ((l nil) (from 0)) (loop (let ((end (position #\Newline string :start from))) (push (coerce (subseq string from end) 'simple-string) l) (if end (setq from (1+ end)) (return (nreverse l)))))))
(defun part-of (x from to)			;as a string
  (if (= (car from) (car to)) (subseq (line x (car from)) (cdr from) (cdr to))
      (let ((n (- (cdr to) (cdr from))) (at 0)) (do ((i (car from) (1+ i))) ((= i (car to))) (incf n (1+ (line-size x i))))
	(let ((s (make-string n)))
	  (flet ((add (l start end) (replace s l :start1 at :start2 start :end2 end) (incf at (- end start))))
	    (add (line x (car from)) (cdr from) (line-size x (car from))) (setf (char s at) #\Newline) (incf at)
	    (do ((i (1+ (car from)) (1+ i))) ((= i (car to))) (add (line x i) 0 (line-size x i)) (setf (char s at) #\Newline) (incf at))
	    (add (line x (car to)) 0 (cdr to)))
	  s))))
(defun whole-text (x) (part-of x (text-start x) (text-end x)))
(defun joined (a a-end b b-start) (let ((s (make-string (+ a-end (- (length b) b-start))))) (replace s a :end2 a-end) (replace s b :start1 a-end :start2 b-start) s))

;;; ---- the one way to change it
(defun put-lines (x first last new)		;the lines from FIRST up to LAST are now those of the list NEW
  (let* ((lines (text-lines x)) (count (text-count x)) (more (- (length new) (- last first))) (size (+ count more)))
    (if (> size (length lines)) (let ((v (make-array (+ size (ash size -1) 16) :initial-element nil))) (replace v lines :end2 count) (setf (text-lines x) v lines v)))
    (if (= more 0) nil (replace lines lines :start1 (+ last more) :start2 last :end2 count))
    (dolist (l new) (setf (svref lines first) l) (incf first))
    (if (< more 0) (fill lines nil :start size :end count))
    (setf (text-count x) size)))
(defun move-marks (x from to end)		;what was between FROM and TO ends at END now. A mark there goes to where it began; one after it stays with what it was at
  (dolist (m (text-marks x))
    (let ((p (mark-place m)))
      (cond ((at-or-before-p p from) nil) ((before-p p to) (set-mark m from)) ((= (car p) (car to)) (set-mark m (cons (car end) (+ (cdr end) (- (cdr p) (cdr to)))))) (t (setf (mark-line m) (+ (car p) (- (car end) (car to)))))))))
(defun put-instead (x from to new)		;gives where NEW ends
  (let* ((pieces (split-lines new)) (first (line x (car from))) (last (line x (car to))) (n (length pieces)) (end (if (= n 1) (cons (car from) (+ (cdr from) (length (car pieces)))) (cons (+ (car from) (1- n)) (length (car (last pieces)))))))
    (if (= n 1) (setq pieces (list (joined (joined first (cdr from) (car pieces) 0) (cdr end) last (cdr to))))
	(setf (car pieces) (joined first (cdr from) (car pieces) 0) (car (last pieces)) (joined (car (last pieces)) (cdr end) last (cdr to))))
    (put-lines x (car from) (1+ (car to)) pieces) (move-marks x from to end)
    (setf (text-known x) (min (text-known x) (1+ (car from)))) (incf (text-tick x)) end))
(defun change (x from to new)			;instead of what's between FROM and TO, in that order, the string NEW: gives where that ends
  (if (text-locked x) (refuse "~A can't be changed: ~A" (text-name x) (text-locked x)))
  (let* ((old (part-of x from to)) (end (put-instead x from to new)))
    (setf (text-redo x) nil) (if (text-open x) nil (setf (text-undo x) (cons nil (text-undo x)) (text-open x) t))
    (push (list from end old) (car (text-undo x))) end))
(defun insert (x p string) (change x p p string)) (defun remove-part (x from to) (change x from to ""))
(defun changed-p (x) (not (eq (text-undo x) (text-saved x)))) (defun note-saved (x) (setf (text-saved x) (text-undo x) (text-open x) nil))
(defun end-group (x) (setf (text-open x) nil))	;what's changed next is undone by itself
(defun step-back (x group)			;undoes a group; gives what would do it again, and where the last was
  (let ((again nil) (at nil)) (dolist (c group) (destructuring-bind (from end old) c (let* ((new (part-of x from end)) (e (put-instead x from end old))) (push (list from e new) again) (setq at e)))) (values again at)))
(defun undo (x)					;gives where that was; NIL, there's nothing to undo
  (if (text-locked x) (refuse "~A can't be changed: ~A" (text-name x) (text-locked x)))
  (end-group x) (if (null (text-undo x)) nil (let ((below (cdr (text-undo x))) (groups (text-undo x))) (multiple-value-bind (again at) (step-back x (car groups)) (push (cons again groups) (text-redo x)) (setf (text-undo x) below) at))))
(defun redo (x)
  (end-group x) (if (null (text-redo x)) nil (destructuring-bind (again . groups) (pop (text-redo x)) (let ((at (nth-value 1 (step-back x again)))) (setf (text-undo x) groups) at))))	;the same list as it was, so that what was saved is known again

;;; ---- finding
(defun find-in (x string from &key back end fold)	;the next place it begins at, from FROM on, or before it; FOLD: capitals or not is the same. END: no further than that
  (let* ((test (if fold #'char-equal #'char=)) (pieces (split-lines string)) (n (length pieces)) (size (length (car pieces))) (limit (or end (if back (cons 0 0) (text-end x)))))
    (labels ((fits (line at)			;the rest of the pieces: each a whole line, and the last at a line's beginning
	       (or (= n 1) (and (= (+ at size) (line-size x line)) (<= (+ line n) (text-count x)) (let ((i line)) (do ((l (cdr pieces) (cdr l))) ((null l) t) (incf i) (if (cdr l) (if (and (= (length (car l)) (line-size x i)) (every test (car l) (line x i))) nil (return nil)) (if (let ((m (mismatch (car l) (line x i) :test test))) (or (null m) (= m (length (car l))))) nil (return nil)))))))))
      (if back
	  (do ((i (car from) (1- i)) (to (cdr from) nil)) ((< i (car limit)) nil)
	    (let ((stop (min (line-size x i) (if to (+ to size -1) (line-size x i)))))
	      (loop (let ((at (if (< stop size) nil (search (car pieces) (line x i) :test test :from-end t :end2 stop)))) (cond ((null at) (return)) ((and (fits i at) (at-or-before-p limit (cons i at))) (return-from find-in (cons i at))) (t (setq stop (+ at size -1))))))))
	  (do ((i (car from) (1+ i)) (start (cdr from) 0)) ((> i (car limit)) nil)
	    (loop (let ((at (if (> start (line-size x i)) nil (search (car pieces) (line x i) :test test :start2 start)))) (cond ((null at) (return)) ((fits i at) (return-from find-in (if (at-or-before-p (cons i at) limit) (cons i at) nil))) (t (setq start (1+ at)))))))))))
(defun string-ends (string p) (let ((l (split-lines string))) (if (cdr l) (cons (+ (car p) (1- (length l))) (length (car (last l)))) (cons (car p) (+ (cdr p) (length string))))))	;where it does, if it begins at P
