;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Which connections to other machines there are, and whose. The machine layer keeps the register, as it makes each of them (hal/net.txt, 87): whatever opens one, with the library or without, or listens for others', is in it. Here it's only read. Ours
(in-package "KERNEL")
(defstruct (connection (:constructor new-connection (number process kind host port safe since sent got))) number process kind host port safe since sent got)	;as it was when it was asked for. KIND: :ASKING another machine; :LISTENING here, and then HOST is the address it listens at; or :SERVING, opened to here from HOST. SINCE: a universal time. SENT, GOT: octets
(defun process-of-block (block) (find block (all-processes) :key #'process-block))	;NIL: it has just ended
(defun connections ()
  (let ((v (make-array 2048 :element-type '(unsigned-byte 8))) (l nil))
    (dotimes (i 1088 (nreverse l))			;64 that ask, and 1024 that listen or were opened to here
      (if (= 1 (%hal 87 i (data-address v)))
	  (flet ((word (k) (let ((x 0)) (dotimes (j 8 x) (setq x (+ (* 256 x) (aref v (+ (* 8 k) (- 7 j)))))))))
	    (push (new-connection i (process-of-block (word 0)) (case (word 1) (0 :asking) (1 :listening) (t :serving)) (http-host v (word 7)) (word 2) (= (word 3) 1) (+ (word 4) 2208988800) (word 5) (word 6)) l))))))
(defun http-host (v n) (coerce (loop for i from 64 below (+ 64 n) collect (code-char (aref v i))) 'simple-string))	;names of machines have no other letters
(defun end-connection (c) (let ((now (find (connection-number c) (connections) :key #'connection-number))) (if (and now (eq (connection-process now) (connection-process c)) (equal (connection-host now) (connection-host c)) (= (connection-since now) (connection-since c))) (progn (%hal 88 (connection-number c)) t) nil)))	;not another one that has its number by now
