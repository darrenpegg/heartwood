;;; -*- Mode: Lisp; Package: UNICODE -*-
;;; Where a character that a reader sees ends (it may be several codes: a letter and marks, a flag, a family), and where a line may break. Written from the Unicode Standard's Annexes 29 and 14. The rules' names are in the comments. Ours.
(in-package "UNICODE")

(defun next-character (s i &optional (end (length s)))
  "Where the character that begins at I ends."
  (let* ((k (cluster-kind (char-code (char s i)))) (a (first k)) (linked (eq (second k) :linker)) (picture (eq a :picture)) (joined nil) (flag (eq a :regional-indicator)))	;LINKED: GB9c. PICTURE, JOINED: GB11
    (loop
      (incf i) (if (>= i end) (return end))
      (let ((c (char s i)))
	(if (and (< (char-code c) 127) (> (char-code c) 31) (not (eq a :prepend))) (return i))
	(let* ((k (cluster-kind (char-code c))) (b (first k)) (link (second k)))
	  (if (and (not (member a '(:cr :lf :control))) (not (member b '(:cr :lf :control)))	;GB4 5
		   (or (member b '(:extend :zwj :spacingmark)) (eq a :prepend)	;GB9 9a 9b
		       (case a (:l (member b '(:l :v :lv :lvt))) ((:lv :v) (member b '(:v :t))) ((:lvt :t) (eq b :t)) (t nil))	;GB6 7 8
		       (and linked (eq link :consonant)) (and joined (eq b :picture)) (and flag (eq b :regional-indicator))))	;GB12 13
	    nil (if (and (eq a :cr) (eq b :lf)) nil (return i)))	;GB3
	  (setq joined (and picture (eq b :zwj)) picture (or (eq b :picture) (and picture (eq b :extend))) linked (or (eq link :linker) (and linked (eq link :extend))) flag (and (eq b :regional-indicator) (not (eq a :regional-indicator))) a b))))))
(defmacro do-characters ((from to s &optional result) &body body) "BODY for each character of S that a reader sees: it's from FROM to TO." (let ((v (gensym))) `(let ((,v ,s) (,to 0)) (loop (if (>= ,to (length ,v)) (return ,result)) (let ((,from ,to)) (setq ,to (next-character ,v ,from)) ,@body)))))

;;;; Lines. The kinds are bits, so that a rule can ask for several at once
(eval-when (:compile-toplevel :load-toplevel :execute)
(defvar *kinds* '(:al :hl :nu :id :sp :op :cl :cp :ex :is :sy :qu :qu-first :qu-last :gl :ns :ba :hh :hy :bb :b2 :in :pr :po :cm :zwj :wj :zw :bk :cr :lf :nl :cb :ri :eb :em :jl :jv :jt :h2 :h3 :ap :ak :as :vf :vi :circle :picture :id-picture))
(defun bits (&rest names) (let ((x 0)) (dolist (n names x) (setq x (logior x (ash 1 (position n *kinds*))))))))
(defmacro is (x &rest names) `(/= 0 (logand (the fixnum ,x) ,(apply #'bits (mapcan #'(lambda (n) (case n (:letter (list :al :hl :circle :picture)) (:quote (list :qu :qu-first :qu-last)) (:any-id (list :id :id-picture)) (t (list n)))) names)))))
(defvar *bits* nil)				;for each number of LINE-KIND's, its bit
(defun line-bits (p) (or *bits* (setq *bits* (map 'simple-vector #'bits (svref p 0)))))
(defun line-breaks (s &optional (from 0) (to (length s)))
  "Where S may be broken into lines between FROM and TO: a vector of octets, one for each place from FROM to TO. 0: not here, 1: it may be, 2: it must be (after a new line, and at the end)."
  (let* ((n (- to from)) (out (make-array (1+ n) :element-type '(unsigned-byte 8) :initial-element 0)) (p (ready *line-kind-table*)) (bits (line-bits p))
	 ;; the characters without the marks that belong to them (LB9): each one's bit, its code and where it is
	 (kinds (make-array (+ n 3) :initial-element 0)) (codes (make-array (+ n 3) :initial-element 65)) (places (make-array (+ n 3) :initial-element 0)) (m 0) (joiners nil) (far nil))	;FAR: there may be Thai, Lao, Khmer or Burmese in it
    (declare (fixnum n m) (type simple-vector bits kinds codes places))
    (dotimes (i n)
      (let* ((code (char-code (char s (+ from i)))) (k (svref bits (kind-number p code))))
	(if (is k :zwj) (push i joiners)) (if (and (> code #xDFF) (< code #x1800)) (setq far t))
	(if (is k :cm :zwj) (if (and (> m 0) (not (is (svref kinds (1- m)) :bk :cr :lf :nl :sp :zw))) (setq k nil) (setq k (bits :al) code 65)))	;LB10
	(if k (progn (setf (svref kinds m) k (svref codes m) code (svref places m) i) (setq m (1+ m))))))
    (setf (aref out n) 2)			;LB3
    (let ((solid -1) (number nil) (number-before nil) (flags 0))	;SOLID: the last that's not a space. NUMBER: whether A ends digits with , . / in them; NUMBER-BEFORE: likewise one earlier. FLAGS: how many halves of flags in a row, up to A
      (declare (fixnum solid flags))
      (do ((k 1 (1+ k))) ((>= k m)) (declare (fixnum k))
	(let* ((a (svref kinds (1- k))) (b (svref kinds k)) (at (svref places k)))
	  (declare (fixnum a b at))
	  (setq number-before number number (or (is a :nu) (and number (is a :sy :is)))) (if (is a :sp) nil (setq solid (1- k))) (setq flags (if (is a :ri) (1+ flags) 0))
	  (if (and (is a :al) (is b :al)) (if (and joiners (member (1- at) joiners)) nil nil)	;LB28, what's most often
	    (labels ((next (d) (svref kinds (+ k d))) (before () (if (> k 1) (svref kinds (- k 2)) nil)) (east (i) (member (width (svref codes i)) '(:f :w :h))) (solid () (if (>= solid 0) (svref kinds solid) 0)))
	      (setf (aref out at)
		(cond ((is a :bk) 2) ((is a :cr) (if (is b :lf) 0 2)) ((is a :lf :nl) 2) ((is b :bk :cr :lf :nl :sp :zw) 0)	;LB4 5 6 7
		      ((is (solid) :zw) 1) ((and joiners (member (1- at) joiners)) 0) ((or (is b :wj) (is a :wj :gl)) 0)	;LB8 8a 11 12
		      ((and (is b :gl) (not (is a :sp :hy :hh))) 0) ((is b :cl :cp :ex :sy) 0) ((is (solid) :op) 0)	;LB12a 13 14
		      ((and (is (solid) :qu-first) (or (= solid 0) (is (svref kinds (1- solid)) :bk :cr :lf :nl :op :quote :gl :sp :zw))) 0)	;LB15a
		      ((and (is b :qu-last) (or (= (1+ k) m) (is (next 1) :sp :gl :wj :cl :quote :cp :ex :is :sy :bk :cr :lf :nl :zw))) 0)	;LB15b
		      ((and (is a :sp) (is b :is) (is (next 1) :nu)) 1) ((is b :is) 0) ((and (is (solid) :cl :cp) (is b :ns)) 0) ((and (is (solid) :b2) (is b :b2)) 0) ((is a :sp) 1)	;LB15c 15d 16 17 18
		      ((or (is b :qu :qu-last) (is a :qu :qu-first)) 0)	;LB19
		      ((and (is b :quote) (or (not (east (1- k))) (= (1+ k) m) (not (east (1+ k))))) 0) ((and (is a :quote) (or (not (east k)) (= k 1) (not (east (- k 2))))) 0)	;LB19a
		      ((or (is a :cb) (is b :cb)) 1) ((and (is a :hy :hh) (is b :letter) (or (= k 1) (is (before) :bk :cr :lf :nl :sp :zw :cb :gl))) 0)	;LB20 20a
		      ((or (is b :ba :hh :hy :ns) (is a :bb)) 0) ((and (is a :hy :hh) (> k 1) (is (before) :hl) (not (is b :hl))) 0) ((and (is a :sy) (is b :hl)) 0) ((is b :in) 0)	;LB21 21a 21b 22
		      ((or (and (is a :letter) (is b :nu)) (and (is a :nu) (is b :letter))) 0) ((or (and (is a :pr) (is b :any-id :eb :em)) (and (is a :any-id :eb :em) (is b :po))) 0)	;LB23 23a
		      ((or (and (is a :pr :po) (is b :letter)) (and (is a :letter) (is b :pr :po))) 0)	;LB24
		      ((or (and number-before (is a :cl :cp) (is b :po :pr)) (and number (is b :po :pr :nu)) (and (is a :po :pr) (or (is b :nu) (and (is b :op) (or (is (next 1) :nu) (and (is (next 1) :is) (is (next 2) :nu)))))) (and (is a :hy :is) (is b :nu))) 0)	;LB25
		      ((or (and (is a :jl) (is b :jl :jv :h2 :h3)) (and (is a :jv :h2) (is b :jv :jt)) (and (is a :jt :h3) (is b :jt))) 0) ((or (and (is a :jl :jv :jt :h2 :h3) (is b :po)) (and (is a :pr) (is b :jl :jv :jt :h2 :h3))) 0)	;LB26 27
		      ((and (is a :letter) (is b :letter)) 0)	;LB28
		      ((or (and (is a :ap) (is b :ak :circle :as)) (and (is a :ak :circle :as) (is b :vf :vi)) (and (is a :vi) (> k 1) (is (before) :ak :circle :as) (is b :ak :circle)) (and (is a :ak :circle :as) (is b :ak :circle :as) (is (next 1) :vf))) 0)	;LB28a
		      ((and (is a :is) (is b :letter)) 0) ((or (and (is a :letter :nu) (is b :op) (not (east k))) (and (is a :cp) (is b :letter :nu) (not (east (1- k))))) 0)	;LB29 30
		      ((and (is a :ri) (is b :ri) (oddp flags)) 0) ((and (is a :eb :picture :id-picture) (is b :em)) 0) (t 1))))))))	;LB30a 30b 31
    (if far (words-inside s from to out 1 nil) out)))
