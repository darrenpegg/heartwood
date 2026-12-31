;;; -*- Mode: Lisp; Package: EDITOR -*-
;;; The editor's texts against a model: a string, and places as numbers. Whatever's changed, undone or done again by chance, both are the same. Loaded by editor.sh
(in-package "EDITOR")
(defvar *looked* 0) (defvar *failed* 0)
(defun is (what got wanted) (incf *looked*) (if (equal got wanted) t (progn (incf *failed*) (if (< *failed* 30) (format t "WRONG ~A: ~S, not ~S~%" what got wanted)) nil)))
(defun number-of (x p) (let ((n (cdr p))) (dotimes (i (car p) n) (incf n (1+ (line-size x i)))))) (defun place-of (x n) (moved x (text-start x) n))
(defun some-string (most) (let ((s (make-string (random (1+ most))))) (dotimes (i (length s) s) (setf (char s i) (char #.(coerce '(#\a #\b #\A #\( #\) #\" #\; #\Space #\Newline #\Newline) 'string) (random 10))))))
(defun by-model (m needle from back fold)
  (let ((test (if fold #'char-equal #'char=)) (n (length needle))) (if back (do ((i (min from (- (length m) n)) (1- i))) ((< i 0) nil) (if (and (< i from) (every test needle (subseq m i (+ i n)))) (return i))) (do ((i from (1+ i))) ((> (+ i n) (length m)) nil) (if (every test needle (subseq m i (+ i n))) (return i))))))
(defun check-changes (rounds)
  (dotimes (r rounds)
    (let* ((x (make-text :name "t")) (m "") (marks nil) (history (list "")) (ahead nil) (saved ""))
      (dotimes (i 40)
	(case (random 10)
	  ((0 1 2 3 4) (let* ((a (random (1+ (length m)))) (b (min (length m) (+ a (random 12)))) (new (some-string 9)) (end nil))
			 (dolist (k marks) (let ((at (cdr k))) (setf (cdr k) (cond ((<= at a) at) ((< at b) a) (t (+ at (- (length new) (- b a))))))))
			 (setq end (change x (place-of x a) (place-of x b) new) m (concatenate 'string (subseq m 0 a) new (subseq m b))) (is "where it ends" (number-of x end) (+ a (length new)))
			 (if (= (random 3) 0) nil (end-group x)) (if (text-open x) (setf history (cons m (if (and ahead (eq (car ahead) :open)) (cdr history) history)) ahead '(:open)) (setf history (cons m (if (and ahead (eq (car ahead) :open)) (cdr history) history)) ahead nil))))
	  (5 (let ((at (undo x)) (more (if (or (null ahead) (eq (car ahead) :open)) nil ahead))) (if (cdr history) (progn (is "undone" (not (null at)) t) (setq ahead (cons history more) history (cdr history) m (car history))) (is "nothing to undo" at nil)) (setq marks nil) (setf (text-marks x) nil)))
	  (6 (let ((at (redo x)) (more (if (eq (car ahead) :open) nil ahead))) (if more (progn (is "done again" (not (null at)) t) (setq history (car more) m (car history) ahead (cdr more))) (progn (is "nothing to do again" at nil) (setq ahead nil))) (setq marks nil) (setf (text-marks x) nil)))
	  (7 (note-saved x) (setq saved history) (if (eq (car ahead) :open) (setq ahead nil)))
	  (8 (let ((n (random (1+ (length m))))) (push (cons (new-mark x (place-of x n)) n) marks)))
	  (t (let* ((from (random (1+ (length m)))) (needle (if (and (> (length m) 3) (= (random 2) 0)) (let ((a (random (- (length m) 2)))) (subseq m a (+ a 1 (random 3)))) (concatenate 'string "a" (some-string 2)))) (back (= (random 2) 0)) (fold (= (random 2) 0)) (got (find-in x needle (place-of x from) :back back :fold fold)))
	       (is (list "found" needle from back fold m) (if got (number-of x got) nil) (by-model m needle from back fold)) (if got (is "its end" (number-of x (string-ends needle got)) (+ (number-of x got) (length needle)))))))
	(is "the text" (whole-text x) m) (is "lines" (text-count x) (1+ (count #\Newline m))) (dolist (k marks) (is "a mark" (number-of x (mark-place (car k))) (cdr k)))
	(if (listp saved) (is "changed since it was saved" (changed-p x) (not (eq saved history))))
	(let* ((a (random (1+ (length m)))) (b (random (1+ (length m)))) (p (place-of x a)) (q (place-of x b))) (is "in order" (before-p p q) (< a b)) (is "moved" (number-of x (moved x p (- b a))) b) (is "beyond" (number-of x (moved x p 1000)) (length m)) (is "before" (moved x p -1000) '(0 . 0)) (is "a character" (char-at x p) (if (< a (length m)) (char m a) nil)) (is "the one before" (char-before x p) (if (> a 0) (char m (1- a)) nil)) (is "a part" (part-of x (place-of x (min a b)) (place-of x (max a b))) (subseq m (min a b) (max a b))))))))

;;; ---- Lisp: against a reader of the whole text at once, character by character
(defun kinds-of-all (m)
  (let ((v (make-array (length m) :initial-element 0)) (i 0) (n (length m)))
    (flet ((put (from to kind) (do ((k from (1+ k))) ((>= k (min to n))) (setf (aref v k) kind))))
      (loop (if (>= i n) (return v))
	(let ((c (char m i)))
	  (cond ((char= c #\;) (let ((e (or (position #\Newline m :start i) n))) (put i e 1) (setq i e)))
		((char= c #\") (let ((k (1+ i))) (loop (cond ((>= k n) (return)) ((char= (char m k) #\\) (incf k 2)) ((char= (char m k) #\") (incf k) (return)) (t (incf k)))) (put i k 2) (setq i k)))
		((and (char= c #\#) (< (1+ i) n) (char= (char m (1+ i)) #\|)) (let ((k (+ i 2)) (d 1)) (loop (cond ((or (>= k n) (= d 0)) (return)) ((and (< (1+ k) n) (string= (subseq m k (+ k 2)) "|#")) (decf d) (incf k 2)) ((and (< (1+ k) n) (string= (subseq m k (+ k 2)) "#|")) (incf d) (incf k 2)) (t (incf k)))) (put i k 1) (setq i k)))
		((and (char= c #\#) (< (1+ i) n) (char= (char m (1+ i)) #\\)) (put i (+ i 3) 3) (incf i 3)) ((char= c #\\) (put i (+ i 2) 3) (incf i 2))
		((and (char= c #\|) (let ((e (or (position #\Newline m :start i) n)) (k (1+ i))) (loop (cond ((>= k e) (return nil)) ((char= (char m k) #\\) (incf k 2)) ((char= (char m k) #\|) (return (progn (put i (1+ k) 3) (setq i (1+ k))))) (t (incf k)))))) nil)	;|a name|, in one line
		(t (incf i))))))))
(defun check-kinds (rounds)
  (dotimes (r rounds)
    (let* ((x (make-text :name "t")) (parts '("(" "(" ")" ")" "\"" ";" "#|" "|#" "|" "#\\(" "\\" "a" " " "'" "foo" "
" "
")))
      (dotimes (i 30)
	(let* ((size (number-of x (text-end x))) (a (random (1+ size))) (b (min size (+ a (if (= (random 3) 0) (random 8) 0))))) (change x (place-of x a) (place-of x b) (format nil "~{~A~}" (loop repeat (random 5) collect (nth (random (length parts)) parts)))))
	(if (= (random 2) 0) (line-kinds x (random (text-count x))))	;so that some of it's known already
	(let* ((m (whole-text x)) (all (kinds-of-all m)) (at 0)) (dotimes (k (text-count x)) (let ((n (line-size x k)) (got (line-kinds x k))) (is (list "kinds" m k) (coerce (subseq got 0 n) 'list) (coerce (subseq all at (+ at n)) 'list)) (incf at (1+ n))))
	  (let ((stack nil) (match (make-hash-table)))	;every parenthesis has its other one
	    (dotimes (k (length m)) (if (= (aref all k) 0) (case (char m k) (#\( (push k stack)) (#\) (if stack (let ((o (pop stack))) (setf (gethash o match) k (gethash k match) o)))))))
	    (dotimes (k (length m)) (if (and (= (aref all k) 0) (find (char m k) "()")) (let* ((p (place-of x k)) (got (if (char= (char m k) #\() (closing x p) (opening x p)))) (is (list "matching" m k) (if got (number-of x got) nil) (gethash k match)))))))))))
(defun text-with (string) (let ((x (make-text :name "t"))) (insert x '(0 . 0) string) x))
(defun check-lisp ()
  (flet ((indented (string) (let ((x (text-with (format nil "~{~A~^~%~}" (mapcar #'(lambda (l) (string-left-trim " " l)) (split-lines string)))))) (dotimes (i (text-count x)) (indent-line x i)) (is "indented" (whole-text x) string))) (form (string n) (let* ((x (text-with string)) (p (place-of x n))) (multiple-value-bind (a b) (form-around x p) (if a (part-of x a b) nil)))))
    (indented "(defun f (x y)
  \"says (it\"
  (let ((a 1)
        (b 2))
    ;; here
    (if (= a b)
        (list a
              b)
        (when c
          (foo) (bar
                 1)
          '(1 2
            3)))
    (multiple-value-bind (q r)
        (floor a b)
      (+ q r))
    (with-open-file (s name
                       :direction :output)
      (print s))
    (cond ((null a)
           1)
          (t 2))
    #'(lambda (x)
        (car x)))
  y)
(defvar *x*
  3)")
    (is "a definition" (form "(a) (b (c
 d)) (e)" 6) "(b (c
 d))") (is "the last on its line" (form "(a) (b)" 7) "(b)") (is "between" (form "(a)

(b)" 4) "(b)") (is "before" (form "(a) (b)" 0) "(a)")
    (let ((x (text-with "(foo 'bar \"a b\" #'baz |x y| #(1 2)) end"))) (let ((p '(0 . 1)) (l nil)) (loop (let ((q (forward-form x p))) (if (null q) (return)) (push (string-left-trim " " (part-of x p q)) l) (setq p q))) (is "forms on" (nreverse l) '("foo" "'bar" "\"a b\"" "#'baz" "|x y|" "#(1 2)")) (setq l nil) (loop (let ((q (backward-form x p))) (if (null q) (return)) (push (string-right-trim " " (part-of x q p)) l) (setq p q))) (is "forms back" l '("foo" "'bar" "\"a b\"" "#'baz" "|x y|" "#(1 2)"))))
    (is "the package" (progn (let ((x (text-with ";;; x
(in-package \"KERNEL\")
(foo)
(in-package :clim)
(bar)"))) (list (package-at x '(0 . 0)) (package-at x '(2 . 0)) (package-at x '(4 . 0))))) (list nil (find-package "KERNEL") (find-package "CLIM")))
    (is "what it defines" (mapcar #'(lambda (s) (let ((x (text-with s))) (defined-by x '(0 . 0)))) '("(defun foo (x) 1)" "(defmethod (setf bar) (x) 1)" "(defstruct (baz (:a)) 1)" "(print 1)" "(define-command (com-a :name t) ())")) '("foo" "(setf bar)" "baz" nil "com-a"))))
(defun run-text-tests () (check-changes 800) (check-kinds 250) (check-lisp) (format t "texts: ~:D checked, ~D wrong~%" *looked* *failed*))
