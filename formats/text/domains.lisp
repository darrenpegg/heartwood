;;; -*- Mode: Lisp; Package: UNICODE -*-
;;; The names of machines with letters of any language: Bücher.example is xn--bcher-kva.example to the network. Written from Unicode Technical Standard 46, and RFC 3492 (punycode), 5892 (joiners) and 5893 (right to left). Ours.
(in-package "UNICODE")

(defun letter-table () (or *letter-table* (let ((h (make-hash-table))) (codes-of *letters* #'(lambda (l mark) (declare (ignore mark)) (let ((a (car l)) (more (if (eq (second l) :more) (third l) nil))) (if more (dotimes (i (1+ more)) (setf (gethash (+ a i) h) (list (+ (fourth l) i)))) (setf (gethash a h) (cdr l)))))) (setq *letter-table* h))))
(defun ascii-p (s) (every #'(lambda (c) (< (char-code c) 128)) s))

;;;; Punycode
(defun adapt (delta many first) (let ((d (floor delta (if first 700 2))) (k 0)) (incf d (floor d many)) (loop (if (> d 455) (setq d (floor d 35) k (+ k 36)) (return))) (+ k (floor (* 36 d) (+ d 38)))))
(defun limit (k bias) (cond ((<= k bias) 1) ((>= k (+ bias 26)) 26) (t (- k bias))))
(defun punycode (s)
  "S's letters as a-z, 0-9 and -, without the xn-- that goes before them."
  (let* ((codes (map 'list #'char-code s)) (plain (remove-if #'(lambda (x) (> x 127)) codes)) (b (length plain)) (h b) (n 128) (delta 0) (bias 72) (out (nreverse (mapcar #'code-char plain))) (all (length codes)))
    (if (> b 0) (push #\- out))
    (flet ((digit (d) (push (char "abcdefghijklmnopqrstuvwxyz0123456789" d) out)))
      (loop
	(if (>= h all) (return (coerce (nreverse out) 'simple-string)))
	(let ((m nil)) (dolist (x codes) (if (and (>= x n) (or (null m) (< x m))) (setq m x))) (incf delta (* (- m n) (1+ h))) (setq n m))
	(dolist (x codes)
	  (cond ((< x n) (incf delta))
		((= x n) (let ((q delta) (k 36)) (loop (let ((l (limit k bias))) (if (< q l) (return)) (multiple-value-bind (more d) (floor (- q l) (- 36 l)) (digit (+ l d)) (setq q more k (+ k 36))))) (digit q)) (setq bias (adapt delta (1+ h) (= h b)) delta 0) (incf h))))
	(incf delta) (incf n)))))
(defun from-punycode (s)			;S: ASCII. NIL if it's wrong. A label is short, but what comes from the network needn't be: past 2000 it's refused
  "The other way, or NIL."
  (if (> (length s) 2000) nil
    (let* ((dash (position #\- s :from-end t)) (l (if dash (map 'list #'char-code (subseq s 0 dash)) nil)) (count (length l)) (i 0) (at (if dash (1+ dash) 0)) (n 128) (bias 72))
      (loop
	(if (>= at (length s)) (return (map 'string #'code-char l)))
	(let ((old i) (w 1) (k 36))
	  (loop (if (>= at (length s)) (return-from from-punycode nil))
		(let* ((c (char-code (char s at))) (d (cond ((<= 97 c 122) (- c 97)) ((<= 65 c 90) (- c 65)) ((<= 48 c 57) (- c 22)) (t (return-from from-punycode nil)))) (lim (limit k bias)))
		  (incf at) (incf i (* d w)) (if (> i 4294967295) (return-from from-punycode nil)) (if (< d lim) (return)) (setq w (* w (- 36 lim)) k (+ k 36))))
	  (incf count) (setq bias (adapt (- i old) count (= old 0))) (incf n (floor i count)) (setq i (mod i count))
	  (if (or (> n #x10FFFF) (<= #xD800 n #xDFFF)) (return nil))
	  (setq l (if (= i 0) (cons n l) (progn (let ((p (nthcdr (1- i) l))) (setf (cdr p) (cons n (cdr p)))) l))) (incf i))))))

;;;; What's allowed
(defun directions (s) (map 'list #'(lambda (c) (direction (char-code c))) s))
(defun leftwards-p (s) (some #'(lambda (d) (member d '(:r :al :an))) (directions s)))
(defun sides-right-p (s)			;RFC 5893's six conditions
  (let* ((l (directions s)) (first (car l)) (last (find :nsm l :test-not #'eq :from-end t)))
    (flet ((only (kinds) (every #'(lambda (d) (member d kinds)) l)))
      (case first ((:r :al) (and (only '(:r :al :an :en :es :cs :et :on :bn :nsm)) (member last '(:r :al :en :an)) (not (and (member :en l) (member :an l))))) (:l (and (only '(:l :en :es :cs :et :on :bn :nsm)) (member last '(:l :en)))) (t nil)))))
(defun joiners-right-p (s)			;RFC 5892, A.1 and A.2: the marks that join or don't, only where they mean something
  (flet ((after-virama (i) (and (> i 0) (= 9 (combining (char-code (char s (1- i))))))) (beside (i step) (do ((j (+ i step) (+ j step))) ((not (< -1 j (length s))) nil) (let ((k (joining (char-code (char s j))))) (if (eq k :t) nil (return k))))))
    (dotimes (i (length s) t)
      (case (char-code (char s i)) (#x200C (if (or (after-virama i) (and (member (beside i -1) '(:l :d)) (member (beside i 1) '(:r :d)))) nil (return nil))) (#x200D (if (after-virama i) nil (return nil)))))))
(defun label-right-p (s from-code)
  (and (or (not from-code) (composed-p s)) (not (eql 0 (search "xn--" s))) (not (find #\. s)) (or (string= s "") (not (member (category (char-code (char s 0))) '(:mn :mc :me)))) (every #'(lambda (c) (member (domain-status (char-code c)) '(:valid :deviation))) s) (joiners-right-p s)))
(defun labels-of (s) (let ((l nil) (from 0)) (loop (let ((e (position #\. s :start from))) (push (subseq s from e) l) (if e (setq from (1+ e)) (return (nreverse l)))))))
(defun processed (s)				;its labels, with all letters; and whether all's right
  (let* ((table (letter-table)) (right t)
	 (s (composed (let ((l nil)) (loop for c across s do (let ((code (char-code c))) (case (domain-status code) (:ignored nil) (:mapped (dolist (x (gethash code table)) (push (code-char x) l))) (t (push c l))))) (coerce (nreverse l) 'string))))
	 (labels (mapcar #'(lambda (l) (if (eql 0 (search "xn--" l)) (let ((x (if (ascii-p l) (from-punycode (subseq l 4)) nil))) (cond ((or (null x) (ascii-p x) (not (label-right-p x t))) (setq right nil) (or x l)) (t x))) (progn (if (label-right-p l nil) nil (setq right nil)) l))) (labels-of s))))
    (if (some #'leftwards-p labels) (if (every #'(lambda (l) (or (string= l "") (sides-right-p l))) labels) nil (setq right nil)))
    (values labels right)))
(defun with-dots (l) (with-output-to-string (out) (let ((first t)) (dolist (x l) (if first (setq first nil) (write-char #\. out)) (write-string x out)))))
(defun domain-to-ascii (s) "A domain's name as the network knows it, or NIL if it can't be one." (multiple-value-bind (labels right) (processed s) (if right (with-dots (mapcar #'(lambda (l) (if (ascii-p l) l (concatenate 'string "xn--" (punycode l)))) labels)) nil)))
(defun domain-to-letters (s) "A domain's name as a reader knows it. The second value's NIL if something's wrong with it: then show it as it was." (multiple-value-bind (labels right) (processed s) (values (with-dots labels) right)))
