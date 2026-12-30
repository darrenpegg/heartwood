;;; -*- Mode: Lisp; Package: LLAMA -*-
;;; The odds of the next word after some texts, as Ollama has them (a file made by odds.sh), beside ours: one token after another, and all at once. *MODEL* and *ODDS* are the files
(in-package "LLAMA")
(defun odds-of (v)
  (let ((most (reduce #'max v)) (sum 0.0) (w (make-array (length v)))) (dotimes (i (length v)) (incf sum (exp (- (aref v i) most)))) (let ((l (log sum))) (dotimes (i (length v) w) (setf (aref w i) (- (aref v i) most l))))))
(let* ((m (open-model cl-user::*model*)) (one (load-program m :most 1 :context 512)) (many (load-program m :most 128 :context 512 :like one)) (x (json:parse-json (letters (file-octets cl-user::*odds*)))) (words (word-list m)) (first-too 0) (count 0) (off (list 0.0 0.0)) (worst (list 0.0 0.0)))
  (loop for e across x do
    (let* ((tokens (tokens-of m (part e "text"))) (a (let ((v nil)) (loop for k in tokens for i from 0 do (setq v (evaluate one (list k) i))) (odds-of v))) (b (odds-of (evaluate many tokens 0))) (theirs (part e "odds")))
      (loop for o across theirs for place from 0 do
	(let ((n (gethash (map 'string #'(lambda (o) (svref (byte-characters) o)) (octets-of (svref o 0))) (w-numbers words))))
	  (when n (if (and (= place 0) (>= (aref a n) (- (reduce #'max a) 0.1))) (incf first-too)) (incf count) (loop for v in (list a b) for i from 0 do (let ((d (abs (- (aref v n) (svref o 1))))) (incf (nth i off) d) (setf (nth i worst) (max d (nth i worst))))))))))
  (let ((l (mapcar #'(lambda (o) (/ o (max count 1))) off)))
    (format t "~&~A ~D odds: off by ~,3F one by one, ~,3F at once; at worst ~,2F and ~,2F; the first is ours too ~D times of ~D~%" (if (and (>= count (* 4 (length x))) (< (reduce #'max l) 0.15) (= first-too (length x))) "PASS" "WRONG") count (first l) (second l) (first worst) (second worst) first-too (length x))))
