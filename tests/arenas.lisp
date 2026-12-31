;;; Compiled code that's taken back (hal/start.c, lisp/evaluate.lisp): arenas that are flushed while something still has what's in them, runs it, or has a closure of it; functions defined again and again; several processes at it. What's freed is overwritten, so a mistake is a crash
(in-package "KERNEL")
(defvar *right* 0) (defvar *wrong* 0)
(defun expect (what is wanted) (if (equal is wanted) (incf *right*) (progn (incf *wrong*) (format t "~&WRONG: ~A: ~S, not ~S~%" what is wanted))))
(defun made (n) (compile nil `(lambda (x) (let ((y (+ x ,n))) (if (consp x) (funcall (car x) (cdr x) ,n) (list y ,n "a constant" #'(lambda (z) (+ z y ,n))))))))
(defun works (f n) (let ((l (funcall f 1))) (and (equal (subseq l 0 3) (list (+ 1 n) n "a constant")) (= (funcall (fourth l) 5) (+ 6 n n)))))
(defun ebony-length (f) (cadr (function-facts f)))	;in instructions
(defun run-arena-tests ()
  (let ((first 0))
    (setq *gc-test-room* 16777216 *gc-test-check* 20 *gc-test* t)	;so that what's freed is overwritten
    ;; what's flushed and forgotten comes back
    (dotimes (i 3) (with-code-arena () (dotimes (k 200) (made k)))) (made 0) (made 1) (collect t 16) (collect t 16) (setq first (code-room))
    (dotimes (k 40) (with-code-arena () (dotimes (k 100) (expect "a function in an arena" (works (made k) k) t))) (if (= (mod k 10) 9) (collect t 16)))
    (collect t 16) (expect "flushed code is taken back" (<= (code-room) (+ first 131072)) t)
    ;; what something still has goes on working
    (let ((held nil) (closures nil))
      (with-code-arena () (dotimes (k 300) (let ((f (made k))) (when (= (mod k 50) 7) (push (cons f k) held)) (when (= (mod k 50) 9) (push (cons (fourth (funcall f 1)) k) closures)))))
      (dotimes (i 4) (collect t 16) (with-code-arena () (dotimes (k 300) (made k))))
      (dolist (h held) (expect "one that's still held" (works (car h) (cdr h)) t)) (dolist (c closures) (expect "a closure's" (funcall (car c) 5) (+ 6 (* 2 (cdr c))))))
    ;; so does one that's running
    (let* ((a (make-code-arena)) (f (with-code-arena (a) (compile nil '(lambda (g) (let ((l (list 1 2 3))) (funcall g) (reverse l)))))) (cell (list f)))
      (setq f nil)
      (expect "one that's running" (funcall (pop cell) #'(lambda () (flush-code-arena a) (dotimes (i 3) (collect t 16) (with-code-arena () (dotimes (k 300) (made k)))))) '(3 2 1))
      (expect "an arena used again" (with-code-arena (a) (works (made 5) 5)) t) (flush-code-arena a t))
    ;; defined again and again, as when a program's worked on: the old code goes, and callers have the new at once
    (eval '(defun caller-of-it () (defined-again))) (dotimes (k 3000) (eval `(defun defined-again () ,k)) (if (= (mod k 100) 0) (expect "the new one's called" (funcall 'caller-of-it) k)))
    (collect t 16) (expect "old definitions are taken back" (<= (code-room) (+ first 524288)) t)
    ;; one longer than a piece
    (dotimes (i 3) (let ((f (with-code-arena () (compile nil `(lambda (x) (let ((s 0)) ,@(loop for i below 3000 collect `(setq s (+ s (* ,i (car x))))) s)))))) (collect t 16) (expect "a long one" (> (ebony-length f) 16384) t) (expect "what it gives" (funcall f '(2)) 8997000)))
    (collect t 16) (expect "long ones too" (<= (code-room) (+ first 524288)) t)
    (expect "no arena" (handler-case (flush-code-arena 0) (error () :refused)) :refused)
    (format t "~&arenas: ~D right, ~D wrong; ~D KB of code are left~%" *right* *wrong* (floor (code-room) 1024))))
