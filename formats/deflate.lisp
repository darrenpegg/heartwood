;;; -*- Mode: Lisp; Package: FORMATS -*-
;;; What zlib packs, unpacked: RFC 1950 and 1951
(in-package "FORMATS")

;;; A code: for each run of 15 bits (the first is lowest) the symbol its first bits say, times 16, and how many they are. LENGTHS has N, from START
(defun huffman (lengths start n)
  (let* ((most (do ((k 15 (1- k))) ((or (= k 1) (find k lengths :start start :end (+ start n))) k))) (size (ash 1 most)) (table (make-array (1+ size) :initial-element 0)) (code 0))
    (setf (aref table size) (1- size))		;the last word: which bits to look at
    (do ((k 1 (1+ k))) ((> k most) table)
      (dotimes (s n)
	(when (= k (aref lengths (+ start s)))
	  (let ((back 0) (c code)) (dotimes (j k) (setq back (logior (ash back 1) (logand c 1)) c (ash c -1)))
	    (do ((i back (+ i (ash 1 k)))) ((>= i size)) (setf (aref table i) (+ k (* 16 s)))))
	  (incf code)))
      (setq code (ash code 1)))))
(defvar *long* '#(3 4 5 6 7 8 9 10 11 13 15 17 19 23 27 31 35 43 51 59 67 83 99 115 131 163 195 227 258))
(defvar *long-bits* '#(0 0 0 0 0 0 0 0 1 1 1 1 2 2 2 2 3 3 3 3 4 4 4 4 5 5 5 5 0))
(defvar *back* '#(1 2 3 4 5 7 9 13 17 25 33 49 65 97 129 193 257 385 513 769 1025 1537 2049 3073 4097 6145 8193 12289 16385 24577))
(defvar *back-bits* '#(0 0 0 0 1 1 2 2 3 3 4 4 5 5 6 6 7 7 8 8 9 9 10 10 11 11 12 12 13 13))
(defvar *fixed* nil)
(defun inflate (bytes from to size)	;SIZE bytes, from what's packed between FROM and TO
  (let ((out (make-array size :element-type '(unsigned-byte 8))) (n 0) (i (+ from 2)) (hold 0) (have 0) (longs *long*) (long-bits *long-bits*) (backs *back*) (back-bits *back-bits*))
    (macrolet ((need (k) `(do () ((>= have ,k)) (setq hold (logior hold (ash (if (< i to) (octet i) 0) have)) have (+ have 8) i (1+ i)) (when (> i (+ to 8)) (error "a packed array that's cut short"))))
	       (take (k) `(let ((k ,k)) (if (zerop k) 0 (progn (need k) (prog1 (logand hold (1- (ash 1 k))) (setq hold (ash hold (- k)) have (- have k)))))))
	       (symbol (table) `(progn (need 15) (let* ((x (aref ,table (logand hold (aref ,table (1- (length ,table)))))) (k (logand x 15))) (when (zerop k) (error "a packed array with a code of no meaning"))
							(setq hold (ash hold (- k)) have (- have k)) (ash x -4)))))
      (loop
	(let ((last (take 1)) (kind (take 2)) (codes nil) (distances nil))
	  (cond ((= kind 0)			;as it is
		 (take (logand have 7))
		 (let ((k (take 16))) (take 16) (when (> (+ n k) size) (error "a packed array longer than it says")) (dotimes (j k) (setf (aref out n) (take 8)) (incf n))))
		((= kind 3) (error "a packed array of no known kind"))
		(t (if (= kind 1)
		       (progn (unless *fixed*
				(let ((l (make-array 320 :initial-element 5))) (fill l 8 :end 144) (fill l 9 :start 144 :end 256) (fill l 7 :start 256 :end 280) (fill l 8 :start 280 :end 288)
				  (setq *fixed* (list (huffman l 0 288) (huffman l 288 30)))))
			      (setq codes (first *fixed*) distances (second *fixed*)))
		       (let* ((nl (+ 257 (take 5))) (nd (1+ (take 5))) (nc (+ 4 (take 4))) (l (make-array 320 :initial-element 0)) (few (make-array 19 :initial-element 0)) (order '(16 17 18 0 8 7 9 6 10 5 11 4 12 3 13 2 14 1 15)) (k 0))
			 (dotimes (j nc) (setf (aref few (pop order)) (take 3)))
			 (let ((table (huffman few 0 19)))
			   (do () ((>= k (+ nl nd)))
			     (let ((s (symbol table)))
			       (if (< s 16) (progn (setf (aref l k) s) (incf k))
				   (let ((what (if (= s 16) (aref l (1- k)) 0)) (times (cond ((= s 16) (+ 3 (take 2))) ((= s 17) (+ 3 (take 3))) (t (+ 11 (take 7))))))
				     (dotimes (j (min times (- 320 k))) (setf (aref l k) what) (incf k)))))))
			 (setq codes (huffman l 0 nl) distances (huffman l nl nd))))
		   (loop
		     (let ((s (symbol codes)))
		       (cond ((< s 256) (when (>= n size) (error "a packed array longer than it says")) (setf (aref out n) s) (incf n))
			     ((= s 256) (return))
			     (t (let* ((k (+ (aref longs (- s 257)) (take (aref long-bits (- s 257))))) (d (symbol distances)) (back (+ (aref backs d) (take (aref back-bits d)))) (at (- n back)))
				  (when (or (minusp at) (> (+ n k) size)) (error "a packed array that copies from nowhere"))
				  (dotimes (j k) (setf (aref out n) (aref out at)) (incf n) (incf at)))))))))
	  (when (= last 1) (return)))))
    (unless (= n size) (error "a packed array shorter than it says"))
    out))

