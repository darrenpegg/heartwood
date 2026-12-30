;;; -*- Mode: Lisp; Package: EDITOR -*-
;;; What the editor can do, and the keys for it: those of the EMACS family, and those of a Mac beside them. A command is a function of nothing: *BUFFER* is the text, *PANE* its window, *NUMBER* what was typed before it, or NIL.
;;; Each is a command of CLIM's too, so that it can be typed by its name
(in-package "EDITOR")

(defvar *buffer* nil) (defvar *killing* nil) (defvar *was-killing* nil) (defvar *pane* nil) (defvar *number* nil) (defvar *last* nil) (defvar *this* nil) (defvar *gesture* nil)	;LAST, THIS: commands' names. GESTURE: what was pressed
(defvar *keys* nil)				;((gesture ...) command) for each; a gesture is (key . modifiers)
(defvar *moving-commands* nil)				;those that only move, which a region may go along with
(define-command-table editor-commands :inherit-from ())
(defun again () (or *number* 1))
(defun set-key (gestures command) (setq *keys* (cons (list gestures command) (remove gestures *keys* :key #'first :test #'equal))) command)
(defmacro define-key-command (name keys what &body body)	;KEYS: each a list of gestures, one after another: (#\s :control) is Control-S. WHAT: in words. (:MOVE name), it only moves
  (let* ((move (consp name)) (name (if move (second name) name)))
    `(progn (define-command (,name :command-table editor-commands :name ,(string-capitalize (substitute #\Space #\- (symbol-name name)))) () ,@body) (setf (get ',name 'what) ,what) ,@(if move `((pushnew ',name *moving-commands*))) ,@(mapcar #'(lambda (k) `(set-key (mapcar #'full-gesture ',(if (consp (car k)) k (list k))) ',name)) keys))))
(defun full-gesture (k) (cons (car k) (clim::modifier-bits (cdr k))))
(defun fits-key-p (gesture what) (clim::key-fits-p (car gesture) (cdr gesture) what))
(defun key-text (g) (format nil "~A~:[~;-~]~A" (clim::modifier-text (cdr g)) (/= (cdr g) 0) (let ((k (car g))) (cond ((eql k #\Space) "Space") ((characterp k) (string (char-upcase k))) (t (string-capitalize (substitute #\Space #\- (symbol-name k))))))))
(defun keys-text (command) (let ((l nil)) (dolist (k *keys* (format nil "~{~A~^ or ~}" l)) (if (eq (second k) command) (push (format nil "~{~A~^ ~}" (mapcar #'key-text (first k))) l)))))

(defun first-key (command) (let ((k (find command *keys* :key #'second :from-end t))) (if k (format nil "~{~A~^ ~}" (mapcar #'key-text (first k))) (command-words command))))

;;; ---- moving
(defun go-to (p) (setf (point *buffer*) p)) (defun here () (point *buffer*))
(defun word-char-p (c) (and c (alphanumericp c)))
(defun word-on (b p n)
  (dotimes (i (abs n) p)
    (if (> n 0) (progn (loop (let ((q (next-place b p))) (if (or (null q) (word-char-p (char-at b p))) (return)) (setq p q))) (loop (if (word-char-p (char-at b p)) (setq p (next-place b p)) (return))))
	(progn (loop (if (or (null (char-before b p)) (word-char-p (char-before b p))) (return)) (setq p (last-place b p))) (loop (if (word-char-p (char-before b p)) (setq p (last-place b p)) (return)))))))
(define-key-command (:move forward-character) ((#\f :control) (:right)) "On one character" (go-to (moved *buffer* (here) (again))))
(define-key-command (:move backward-character) ((#\b :control) (:left)) "Back one character" (go-to (moved *buffer* (here) (- (again)))))
(define-key-command (:move forward-word) ((#\f :meta) (:right :meta)) "On a word" (go-to (word-on *buffer* (here) (again))))
(define-key-command (:move backward-word) ((#\b :meta) (:left :meta)) "Back a word" (go-to (word-on *buffer* (here) (- (again)))))
(define-key-command (:move beginning-of-line) ((#\a :control) (:home) (:left :super)) "To the beginning of the line" (go-to (cons (car (here)) 0)))
(define-key-command (:move end-of-line) ((#\e :control) (:end) (:right :super)) "To the end of the line" (go-to (cons (car (here)) (line-size *buffer* (car (here))))))
(define-key-command (:move back-to-indentation) ((#\m :meta)) "To the first character of the line" (let ((n (car (here)))) (go-to (cons n (or (position-if-not #'blank-p (line *buffer* n)) (line-size *buffer* n))))))
(define-key-command (:move beginning-of-buffer) ((#\< :meta) (:up :super)) "To the beginning" (note-place) (go-to (text-start *buffer*)))
(define-key-command (:move end-of-buffer) ((#\> :meta) (:down :super)) "To the end" (note-place) (go-to (text-end *buffer*)))
(defun by-rows (n)				;up and down as it's shown, in the same column
  (let* ((b *buffer*) (p (here)) (columns (pane-columns *pane*)) (row (row-of b p columns)) (now (- (column-of (line b (car p)) (cdr p)) (* row columns))) (column (if (and (member *last* '(next-line previous-line next-screen previous-screen)) (buffer-column b)) (buffer-column b) now)))
    (multiple-value-bind (m r) (rows-on b (car p) row n columns)
      (setf (buffer-column b) column)
      (if (and (= m (car p)) (= r row) (/= n 0)) (go-to (if (< n 0) (cons m 0) (cons m (line-size b m)))) (go-to (cons m (index-at (line b m) (+ (* r columns) column))))))))
(define-key-command (:move next-line) ((#\n :control) (:down)) "Down a line" (by-rows (again)))
(define-key-command (:move previous-line) ((#\p :control) (:up)) "Up a line" (by-rows (- (again))))
(defun by-screens (n) (let ((k (* n (max 1 (- (pane-rows *pane*) 2))))) (scroll-rows *buffer* *pane* k)))
(define-key-command (:move next-screen) ((#\v :control) (:page-down)) "On a screenful" (by-screens (again)))
(define-key-command (:move previous-screen) ((#\v :meta) (:page-up)) "Back a screenful" (by-screens (- (again))))
(define-key-command recenter ((#\l :control)) "This line to the middle; once more, to the top" 
  (multiple-value-bind (n r) (rows-on *buffer* (car (here)) (row-of *buffer* (here) (pane-columns *pane*)) (if (eq *last* 'recenter) 0 (- (floor (pane-rows *pane*) 2))) (pane-columns *pane*)) (set-mark (buffer-top *buffer*) (cons n 0)) (setf (buffer-top-row *buffer*) r)))
(define-key-command goto-line ((#\g :control) ((#\x :control) (#\l)) (#\l :super)) "To the line with a number" (let ((n (or *number* (ask 'integer "Line")))) (note-place) (go-to (within *buffer* (cons (1- n) 0)))))
(defun or-refuse (p) (or p (refuse "There's none")))
(define-key-command (:move forward-expression) ((#\f :control :meta) (:right :control :meta)) "On a form" (dotimes (i (again)) (go-to (or-refuse (forward-form *buffer* (here))))))
(define-key-command (:move backward-expression) ((#\b :control :meta) (:left :control :meta)) "Back a form" (dotimes (i (again)) (go-to (or-refuse (backward-form *buffer* (here))))))
(define-key-command (:move up-list) ((#\u :control :meta) (:up :control :meta)) "Out of the form this is in" (go-to (or-refuse (open-around *buffer* (here)))))
(define-key-command (:move down-list) ((#\d :control :meta) (:down :control :meta)) "Into the next form" (let* ((b *buffer*) (p (past-blanks b (here)))) (loop (cond ((null p) (or-refuse nil)) ((eql (code-char-at b p) #\() (return (go-to (next-place b p)))) (t (setq p (let ((q (forward-form b p))) (if q (past-blanks b q) nil))))))))
(defun definition-from (n by) (loop (setq n (+ n by)) (cond ((or (< n 0) (>= n (text-count *buffer*))) (return nil)) ((begins-definition-p *buffer* n) (return (cons n 0))))))
(define-key-command (:move beginning-of-definition) ((#\a :control :meta) (:home :control :meta)) "To the beginning of this definition, or the one before" (let ((p (here))) (go-to (if (and (> (cdr p) 0) (begins-definition-p *buffer* (car p))) (cons (car p) 0) (or (definition-from (car p) -1) (text-start *buffer*))))))
(define-key-command (:move end-of-definition) ((#\e :control :meta) (:end :control :meta)) "To the next definition" (go-to (or (definition-from (car (here)) 1) (text-end *buffer*))))

;;; ---- the region
(define-key-command set-mark-here ((#\Space :control) (#\@ :control)) "A region begins here" (set-mark (buffer-mark *buffer*) (here)) (setf (buffer-active *buffer*) t))
(define-key-command swap-point-and-mark (((#\x :control) (#\x :control))) "To the other end of the region" (let ((p (here))) (go-to (mark-place (buffer-mark *buffer*))) (set-mark (buffer-mark *buffer*) p) (setf (buffer-active *buffer*) t)))
(define-key-command mark-all (((#\x :control) (#\h)) (#\a :super)) "All of it's the region" (mark-part (text-start *buffer*) (text-end *buffer*)))
(define-key-command mark-definition ((#\h :control :meta)) "This definition's the region" (multiple-value-bind (a b) (form-around *buffer* (here)) (or-refuse a) (mark-part a b)))
(define-key-command mark-expression ((#\@ :control :meta) (#\Space :control :meta)) "The next form's the region" (let ((q (or-refuse (forward-form *buffer* (here))))) (mark-part (past-blanks *buffer* (here)) q)))
(defun mark-part (from to) (set-mark (buffer-mark *buffer*) from) (go-to to) (setf (buffer-active *buffer*) t))
(defun note-place () (if (buffer-active *buffer*) nil (set-mark (buffer-mark *buffer*) (here))))	;before going far: Control-X twice comes back
(defun needs-region () (if (buffer-active *buffer*) (region *buffer*) (refuse "There's no region: Control-Space begins one, or drag the mouse")))

;;; ---- changing
(defun put-text (string) (if (buffer-active *buffer*) (delete-region)) (go-to (insert *buffer* (here) string)))
(defun delete-region () (multiple-value-bind (a b) (region *buffer*) (setf (buffer-active *buffer*) nil) (go-to (remove-part *buffer* a b))))
(defun self-insert (c)				;what's typed one after another is undone together, up to twenty
  (put-text (make-string (again) :initial-element c)) (if (eql c #\)) (show-other-if-far)))
(defun show-other-if-far () (let ((q (last-place *buffer* (here)))) (if (and (text-lisp *buffer*) (eql (code-char-at *buffer* q) #\))) (let ((o (opening *buffer* q))) (cond ((null o) (say "There's no ( for this")) ((< (car o) (mark-line (buffer-top *buffer*))) (say "~A" (string-left-trim " " (subseq (line *buffer* (car o)) (cdr o))))))))))
(define-key-command new-line ((:return)) "A new line, indented" (put-text (format nil "~%")) (indent-here))
(define-key-command open-line ((#\o :control)) "A new line after this place" (let ((p (here))) (insert *buffer* p (make-string (again) :initial-element #\Newline)) (go-to p)))
(defun indent-here () (let* ((p (here)) (n (car p)) (s (line *buffer* n)) (first (or (position-if-not #'blank-p s) (length s))) (more (indent-line *buffer* n)) (now (+ first more))) (if (<= (cdr p) first) (go-to (cons n (or (position-if-not #'blank-p (line *buffer* n)) (line-size *buffer* n)))) (go-to (cons n (max now (min (line-size *buffer* n) (+ (cdr p) more))))))))
(define-key-command indent-this ((:tab)) "Indents this line, or those of the region"
  (if (buffer-active *buffer*) (indent-region) (if (text-lisp *buffer*) (indent-here) (put-text (string #\Tab)))))
(define-key-command indent-region ((#\\ :control :meta)) "Indents all lines of the region" (multiple-value-bind (a b) (needs-region) (do ((n (car a) (1+ n))) ((or (> n (car b)) (and (= n (car b)) (= (cdr b) 0) (> (car b) (car a))))) (if (= (line-size *buffer* n) 0) nil (indent-line *buffer* n)))))
(define-key-command indent-expression ((#\q :control :meta)) "Indents all of the next form" (let* ((b *buffer*) (p (here)) (n (car p)) (e (or-refuse (forward-form b p)))) (do ((i (1+ n) (1+ i))) ((> i (car e))) (if (= (line-size b i) 0) nil (indent-line b i)))))
(define-key-command delete-backward ((:backspace)) "Deletes the character before" (if (buffer-active *buffer*) (delete-region) (let ((p (here))) (go-to (remove-part *buffer* (moved *buffer* p (- (again))) p)))))
(define-key-command delete-forward ((#\d :control) (:delete)) "Deletes this character" (if (buffer-active *buffer*) (delete-region) (let ((p (here))) (remove-part *buffer* p (moved *buffer* p (again))))))
(define-key-command delete-blanks ((#\\ :meta)) "Deletes the blanks here" (one-blank ""))
(define-key-command just-one-blank ((#\Space :meta)) "One blank here, instead of several" (one-blank " "))
(defun one-blank (new) (let* ((p (here)) (s (line *buffer* (car p))) (a (or (position-if-not #'blank-p s :end (cdr p) :from-end t) -1)) (b (or (position-if-not #'blank-p s :start (cdr p)) (length s)))) (go-to (change *buffer* (cons (car p) (1+ a)) (cons (car p) b) new))))
(define-key-command join-lines ((#\^ :meta)) "Joins this line to the one before" (let ((n (car (here)))) (if (= n 0) (or-refuse nil)) (go-to (remove-part *buffer* (cons (1- n) (line-size *buffer* (1- n))) (cons n 0))) (one-blank (if (or (eql (char-at *buffer* (here)) #\)) (eql (char-before *buffer* (here)) #\()) "" " "))))
(define-key-command swap-characters ((#\t :control)) "Swaps the characters round this place" (let* ((p (here)) (p (if (and (>= (cdr p) (line-size *buffer* (car p))) (> (cdr p) 0)) (last-place *buffer* p) p)) (q (last-place *buffer* p)) (e (next-place *buffer* p))) (if (and q e) (go-to (change *buffer* q e (format nil "~A~A" (char-at *buffer* p) (char-at *buffer* q)))))))
(defun swap-by (on back) (let* ((p (here)) (d (or-refuse (funcall on p))) (c (or-refuse (funcall back d))) (a (or-refuse (funcall back c))) (b (or-refuse (funcall on a)))) (if (at-or-before-p b c) (go-to (change *buffer* a d (concatenate 'string (part-of *buffer* c d) (part-of *buffer* b c) (part-of *buffer* a b)))) (or-refuse nil))))
(define-key-command swap-words ((#\t :meta)) "Swaps the words round this place" (swap-by #'(lambda (p) (word-on *buffer* p 1)) #'(lambda (p) (word-on *buffer* p -1))))
(define-key-command swap-expressions ((#\t :control :meta)) "Swaps the forms round this place" (swap-by #'(lambda (p) (forward-form *buffer* p)) #'(lambda (p) (backward-form *buffer* p))))
(defun change-word (function) (let* ((p (here)) (e (word-on *buffer* p (again)))) (go-to (change *buffer* p e (funcall function (part-of *buffer* p e))))))
(define-key-command upcase-word ((#\u :meta)) "This word in capitals" (change-word #'string-upcase)) (define-key-command downcase-word ((#\l :meta)) "This word in small letters" (change-word #'string-downcase)) (define-key-command capitalize-word ((#\c :meta)) "This word with a capital" (change-word #'string-capitalize))
(define-key-command comment-lines ((#\; :meta) (#\/ :super)) "Makes the region's lines, or this one, comments; or takes that away again"
  (multiple-value-bind (a z) (if (buffer-active *buffer*) (region *buffer*) (values (here) (here)))
    (let* ((last (if (and (= (cdr z) 0) (> (car z) (car a))) (1- (car z)) (car z))) (lines (loop for n from (car a) to last collect n)) (all (every #'(lambda (n) (let ((s (line *buffer* n))) (or (every #'blank-p s) (char= (char s 0) #\;)))) lines)))
      (dolist (n lines) (let ((s (line *buffer* n))) (cond ((every #'blank-p s) nil) (all (remove-part *buffer* (cons n 0) (cons n (if (and (> (length s) 2) (string= (subseq s 0 3) ";; ")) 3 (or (position #\; s :test #'char/=) (length s)))))) (t (insert *buffer* (cons n 0) ";; "))))))))
(define-key-command undo-change ((#\/ :control) (#\_ :control) (#\z :super) ((#\x :control) (#\u))) "Undoes the last change" (go-to (or (undo *buffer*) (refuse "There's nothing more to undo"))))
(define-key-command redo-change ((#\Z :super :shift) (#\/ :control :meta)) "Does again what was undone" (go-to (or (redo *buffer*) (refuse "There's nothing to do again"))))

;;; ---- taking out and putting in: what's taken out is kept, for the Listener too
(defun keep-killed (string before)		;BEFORE: it stood before what was taken out last
  (let ((l (coerce string 'list)) (more *was-killing*))
    (if (and more clim::*kill-ring*) (setf (car clim::*kill-ring*) (if before (append l (car clim::*kill-ring*)) (append (car clim::*kill-ring*) l))) (push l clim::*kill-ring*))
    (setq *killing* t)))
(defun kill-part (from to) (if (equal from to) nil (multiple-value-bind (a b) (in-order from to) (keep-killed (part-of *buffer* a b) (before-p to from)) (go-to (remove-part *buffer* a b)))))
(define-key-command kill-line ((#\k :control)) "Takes out the rest of the line" (let* ((p (here)) (e (cons (car p) (line-size *buffer* (car p))))) (kill-part p (cond (*number* (within *buffer* (cons (+ (car p) *number*) 0))) ((equal p e) (or (next-place *buffer* p) p)) (t e)))))
(define-key-command kill-word ((#\d :meta) (:delete :meta)) "Takes out the word" (kill-part (here) (word-on *buffer* (here) (again))))
(define-key-command backward-kill-word ((:backspace :meta)) "Takes out the word before" (kill-part (here) (word-on *buffer* (here) (- (again)))))
(define-key-command kill-expression ((#\k :control :meta)) "Takes out the next form" (kill-part (here) (or-refuse (forward-form *buffer* (here)))))
(define-key-command backward-kill-expression ((:backspace :control :meta)) "Takes out the form before" (kill-part (here) (or-refuse (backward-form *buffer* (here)))))
(define-key-command kill-region ((#\w :control)) "Takes out the region" (multiple-value-bind (a b) (needs-region) (setf (buffer-active *buffer*) nil) (kill-part a b)))
(define-key-command save-region ((#\w :meta)) "Keeps the region, as if it were taken out" (multiple-value-bind (a b) (needs-region) (keep-killed (part-of *buffer* a b) nil) (setf (buffer-active *buffer*) nil)))
(define-key-command yank ((#\y :control)) "Puts in what was taken out last" (yank-now (car clim::*kill-ring*)))
(defun yank-now (l) (if (null l) (refuse "Nothing's been taken out")) (if (buffer-active *buffer*) (delete-region)) (set-mark (buffer-mark *buffer*) (here)) (go-to (insert *buffer* (here) (coerce (remove-if-not #'characterp l) 'string))))
(define-key-command yank-pop ((#\y :meta)) "Instead of that, what was taken out before it" (if (member *last* '(yank yank-pop)) nil (refuse "Only just after Control-Y")) (setq clim::*kill-ring* (append (cdr clim::*kill-ring*) (list (car clim::*kill-ring*))))
  (go-to (change *buffer* (mark-place (buffer-mark *buffer*)) (here) (coerce (remove-if-not #'characterp (car clim::*kill-ring*)) 'string))))
(define-key-command copy ((#\c :super)) "Copies the region to the host's clipboard" (multiple-value-bind (a b) (needs-region) (setf (kernel:clipboard) (part-of *buffer* a b)) (say "Copied")))
(define-key-command cut ((#\x :super)) "Moves the region to the host's clipboard" (multiple-value-bind (a b) (needs-region) (setf (kernel:clipboard) (part-of *buffer* a b)) (delete-region)))
(define-key-command paste ((#\v :super)) "Puts in what's in the host's clipboard" (let ((s (kernel:clipboard))) (if (string= s "") (refuse "The clipboard has no text")) (put-text s)))

;;; ---- finding and replacing
(defvar *sought* "") (defun folds-p (s) (notany #'upper-case-p s))	;capitals count if there are any in what's sought
(defun search-along (back)			;finds what's typed so far, with each character
  (let* ((b *buffer*) (from (here)) (string "") (path nil) (at from) (missing nil) (active (buffer-active b)))
    (flet ((look (again) (let* ((p (if again (if back at (or (next-place b at) at)) at)) (q (if (string= string "") at (find-in b string (if (and back (not again)) (string-ends string at) p) :back back :fold (folds-p string))))) (if q (progn (setq at q missing nil) (mark-part q (within b (string-ends string q))) (if back (let ((e (here))) (go-to q) (set-mark (buffer-mark b) e)))) (setq missing t)))))
      (loop
	(say "~:[~;Not found: ~]Search~:[~; back~]: ~A" missing back string) (show-all)
	(let ((g (next-gesture)))
	  (flet ((is (k &rest m) (and (or (characterp g) (typep g 'key-press-event)) (fits-key-p (full-gesture (cons k m)) g))))
	    (cond ((and (or (is #\s :control) (is #\r :control))) (let ((other (if (is #\r :control) t nil))) (setq back other) (if (string= string "") (setq string *sought*)) (push (list string at missing) path) (look t)))
		  ((and (is #\g :control) (not missing)) (setf (buffer-active b) active) (go-to from) (say "") (return))
		  ((or (is :backspace) (and (is #\g :control) missing)) (loop (if (null path) (return)) (destructuring-bind (s a m) (pop path) (setq string s at a missing m) (if m nil (return)))) (if (string= string "") (progn (setf (buffer-active b) nil) (go-to at)) (progn (mark-part at (within b (string-ends string at))))))
		  ((and (characterp g) (graphic-char-p g)) (push (list string at missing) path) (setq string (concatenate 'string string (string g))) (look nil))
		  (t (if (string= string "") nil (setq *sought* string)) (setf (buffer-active b) nil) (say "") (set-mark (buffer-mark b) from) (if (or (is :return) (is :escape)) nil (clim::event-unread *pane* g)) (return)))))))))
(define-key-command search-forward ((#\s :control) (#\f :super)) "Finds what's typed, further on" (search-along nil))
(define-key-command search-backward ((#\r :control)) "Finds what's typed, before this" (search-along t))
(define-key-command replace-each ((#\% :meta) (#\r :super)) "Replaces some words by others, asking each time"
  (let* ((b *buffer*) (old (ask 'string "Replace")) (new (progn (if (string= old "") (refuse "Nothing to look for")) (ask 'string "by"))) (all nil) (n 0) (end (if (buffer-active b) (nth-value 1 (region b)) nil)) (stop (if end (new-mark b end) nil)))
    (if end (go-to (region b))) (setf (buffer-active b) nil)
    (unwind-protect
	 (loop
	   (let ((p (find-in b old (here) :fold (folds-p old) :end (if stop (mark-place stop) nil))))
	     (if (or (null p) (and stop (before-p (mark-place stop) (string-ends old p)))) (return))
	     (let ((e (string-ends old p)))
	       (mark-part p e)
	       (let ((g (if all #\y (progn (say "Replace this? y or n; ! all of them, q no more") (show-all) (next-gesture))))) (setf (buffer-active b) nil)
		 (case (if (characterp g) (char-downcase g) nil) ((#\y #\Space) (go-to (change b p e new)) (incf n)) (#\! (setq all t) (go-to (change b p e new)) (incf n)) ((#\n #\Backspace) (go-to e)) (#\q (return)) (t (return)))))))
      (if stop (drop-mark b stop)))
    (say "~D replaced" n)))

;;; ---- help
(define-key-command show-keys ((#\/ :meta) (:help) ((#\x :control) (#\?))) "Every key, and what it does"
  (show-lines "Keys" (let ((l nil)) (do-commands #'(lambda (name) (if (get name 'what) (let ((keys (keys-text name))) (push (format nil "~46A ~A" (if (string= keys "") (format nil "~A ~A" (first-key 'command-by-name) (command-words name)) keys) (get name 'what)) l))))) (append '("What the keys do. A command can also be typed by its name. Control-U, or a digit with Control, is a number for the next command." "") (sort l #'string<)))))
(defun do-commands (f) (map-over-command-table-commands f 'editor-commands :inherited nil))
(defun command-words (command) (string-capitalize (substitute #\Space #\- (symbol-name command))))
(define-key-command what-key ((#\h :control)) "Says what a key does" (say "Which key?") (show-all) (multiple-value-bind (command text) (read-key (next-gesture)) (say "~A ~A" text (cond ((null command) "does nothing") ((symbolp command) (format nil "is ~A: ~A" (command-words command) (get command 'what))) (t "is typed")))))
