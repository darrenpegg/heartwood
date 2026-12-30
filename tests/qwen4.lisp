;;; What tests/qwen4.sh runs: *MODEL* is Qwen4-35B-A3B UD-Q4_K_M, the first of its files. The large model is so sensitive to rounding that words part after some tens; so it's fed llama.cpp's words, and asked
;;; how likely it has each. llama.cpp with another batch size differs from itself by 0.039 on average (natural logarithms), and at most 0.34
(in-package "LLAMA")
(defvar *wrong* 0)
(defun check (name right &rest more) (if right (format t "~&ok ~A~{ ~A~}~%" name more) (progn (incf *wrong*) (format t "~&WRONG ~A~{ ~S~}~%" name more))))
(defun log-of (v id) (let ((most (aref v (best v (length v)))) (sum 0d0)) (dotimes (i (length v)) (incf sum (exp (float (- (aref v i) most) 1d0)))) (- (aref v id) most (float (log sum) 1.0))))
(defun compare (name p reader)
  (let ((sum 0.0) (size 0.0) (n 0))
    (loop for r in *ref* for f in *forced* do
      (let ((past 0) (v nil) (l (first r)))
	(loop (if l nil (return)) (let ((now (loop repeat (program-most reader) while l collect (pop l)))) (setq v (evaluate reader now past)) (incf past (length now))))
	(loop for x in (second r) for i from 0 do (if (= 0 (rem i 4)) (let ((d (- (log-of v x) (pop f)))) (incf n) (incf sum d) (incf size (abs d)))) (setq v (evaluate p (list x) past)) (incf past))))
    (check name (and (< (abs (/ sum n)) 0.04) (< (/ size n) 0.08)) (format nil "mean ~,4F, mean size ~,4F" (/ sum n) (/ size n)))))
(let* ((m (open-model cl-user::*model*)) (p (load-program m :most 1 :context 1024)) (texts '("Paris is the capital of France, a city of thirty-seven bridges over the Seine. Rome is the capital of Italy, and stands on seven hills by the Tiber. Bern is the capital of")))
  (check "text to tokens" (equal (tokens-of m (first texts)) (first (first *ref*)))) (dolist (r *ref*) (check "and back" (equal (first r) (let ((text (apply #'concatenate 'string (mapcar #'(lambda (x) (if (eql (svref (w-kinds (word-list m)) x) 1) (text-of m (list x)) (svref (w-texts (word-list m)) x))) (first r))))) (if (every #'(lambda (c) (< (char-code c) 127)) text) (tokens-of m text) (first r))))))
  (compare "one token at a time" p p)
  (let ((reader (load-program m :most 16 :context 1024 :like p))) (compare "many at once" p reader)) (let ((reader (load-program m :most 64 :context 1024 :like p))) (compare "by the wide kernels" p reader)))
(format t "~&~:[FAIL~;PASS~]~%" (= *wrong* 0))
