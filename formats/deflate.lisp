;;; -*- Mode: Lisp; Package: FORMATS -*-
;;; What zlib packs, unpacked: RFC 1950 and 1951. Its codes are bits.lisp's PREFIX-CODE, written out here as this is where most of the time goes
(in-package "FORMATS")

;;; The sum at the end (RFC 1950)
(defun adler (v)
  (let ((a 1) (b 0) (i 0) (n (length v))) (declare (fixnum a b i n))
    (with-octets (v)
      (loop (if (>= i n) (return (logior (ash b 16) a)))
	    (let ((end (min n (+ i 5552)))) (declare (fixnum end)) (do () ((>= i end)) (setq a (int (+ a (b8 v i))) b (int (+ b a)) i (int (+ i 1)))) (setq a (rem a 65521) b (rem b 65521)))))))
(defvar *long* '#(3 4 5 6 7 8 9 10 11 13 15 17 19 23 27 31 35 43 51 59 67 83 99 115 131 163 195 227 258))
(defvar *long-bits* '#(0 0 0 0 0 0 0 0 1 1 1 1 2 2 2 2 3 3 3 3 4 4 4 4 5 5 5 5 0))
(defvar *back* '#(1 2 3 4 5 7 9 13 17 25 33 49 65 97 129 193 257 385 513 769 1025 1537 2049 3073 4097 6145 8193 12289 16385 24577))
(defvar *back-bits* '#(0 0 0 0 1 1 2 2 3 3 4 4 5 5 6 6 7 7 8 8 9 9 10 10 11 11 12 12 13 13))
(defvar *fixed* nil)
(defun fixed-codes ()
  (or *fixed* (let ((l (make-array 320 :initial-element 5))) (fill l 8 :end 144) (fill l 9 :start 144 :end 256) (fill l 7 :start 256 :end 280) (fill l 8 :start 280 :end 288) (setq *fixed* (list (prefix-code l 0 288) (prefix-code l 288 30))))))
(defun codes-told (r)				;those that a block begins with
  (let* ((nl (+ 257 (take-bits r 5))) (nd (1+ (take-bits r 5))) (nc (+ 4 (take-bits r 4))) (l (make-array 330 :initial-element 0)) (few (make-array 19 :initial-element 0)) (order '(16 17 18 0 8 7 9 6 10 5 11 4 12 3 13 2 14 1 15)) (k 0))
    (dotimes (j nc) (setf (aref few (pop order)) (take-bits r 3)))
    (let ((code (or (prefix-code few 0 19) (error "a packed array with lengths that can't be"))))
      (do () ((>= k (+ nl nd)))
	(let ((s (take-symbol r code)))
	  (if (< s 16) (progn (setf (aref l k) s) (incf k))
	      (let ((what (if (= s 16) (if (= k 0) (error "a packed array that repeats nothing") (aref l (1- k))) 0)) (n (cond ((= s 16) (+ 3 (take-bits r 2))) ((= s 17) (+ 3 (take-bits r 3))) (t (+ 11 (take-bits r 7))))))
		(if (> (+ k n) (+ nl nd)) (error "a packed array with more lengths than it says")) (fill l what :start k :end (+ k n)) (incf k n))))))
    (values (or (prefix-code l 0 nl) (error "a packed array with a code that can't be")) (or (prefix-code l nl nd) (error "a packed array with a code that can't be")))))
(defun inflate (bytes from to size &optional (exact t))	;SIZE octets, from what's packed between FROM and TO, and the place after it. Not EXACT: as many as there are, up to SIZE
  (let* ((bytes (plain-octets bytes)) (out (octets size)) (n 0) (r (new-bits bytes (+ from 2) to)) (longs *long*) (long-bits *long-bits*) (backs *back*) (back-bits *back-bits*)) (declare (fixnum n size))
    (loop
      (let ((last (take-bits r 1)) (kind (take-bits r 2)))
	(cond ((= kind 0)			;as it is
	       (take-bits r (logand (svref r 4) 7))
	       (let* ((k (take-bits r 16)) (not (take-bits r 16)) (at (- (svref r 1) (floor (svref r 4) 8)))) (if (= (logxor k not) 65535) nil (error "a packed array whose lengths don't agree"))
		 (if (or (> (+ n k) size) (> (+ at k) (svref r 2))) (error "a packed array longer than it says")) (put-octets out n bytes at (+ at k)) (incf n k) (setf (svref r 1) (+ at k) (svref r 3) 0 (svref r 4) 0)))
	      ((= kind 3) (error "a packed array of no known kind"))
	      (t (multiple-value-bind (codes distances) (if (= kind 1) (values-list (fixed-codes)) (codes-told r))
		   (let* ((table (svref codes 0)) (mask (svref codes 1)) (far (svref distances 0)) (far-mask (svref distances 1)) (at (svref r 1)) (end (svref r 2)) (hold (svref r 3)) (have (svref r 4))) (declare (fixnum mask far-mask at end hold have))
		     (macrolet ((need () `(if (< have 48) (progn (if (> at (int (+ end 16))) (error "a packed array that's cut short"))
								 (if (< (int (+ at 4)) end) (if (< have 24) (setq hold (logior hold (up (b32 bytes at) have)) have (int (+ have 32)) at (int (+ at 4)))))
								 (do () ((>= have 48)) (setq hold (logior hold (up (if (< at end) (b8 bytes at) 0) have)) have (int (+ have 8)) at (int (+ at 1)))))))
				(took (k) `(let ((k ,k)) (declare (fixnum k)) (prog1 (logand hold (int (- (up 1 k) 1))) (setq hold (down hold k) have (int (- have k))))))
				(symbol (table mask code) `(let ((x (svref ,table (logand hold ,mask)))) (declare (fixnum x))
							     (if (= x 0) (progn (setf (svref r 3) hold (svref r 4) have) (let ((s (or (long-symbol r ,code) (error "a packed array with a code of no meaning")))) (declare (fixnum s)) (setq hold (svref r 3) have (svref r 4)) s))
								 (progn (took (logand x 15)) (down x 4))))))
		       (with-octets (bytes out)
			 (loop
			   (need)
			   (let ((s (symbol table mask codes))) (declare (fixnum s))
			     (cond ((< s 256) (if (>= n size) (error "a packed array longer than it says")) (p8 out n s) (setq n (int (+ n 1))))
				   ((= s 256) (return))
				   ((> s 285) (error "a packed array with a length of no meaning"))
				   (t (let* ((s (int (- s 257))) (k (+ (int (svref longs s)) (took (svref long-bits s)))) (d (symbol far far-mask distances))) (declare (fixnum s k d))
					(if (> d 29) (error "a packed array with a distance of no meaning"))
					(let* ((back (+ (int (svref backs d)) (took (svref back-bits d)))) (from (- n back))) (declare (fixnum back from))
					  (if (or (< from 0) (> (int (+ n k)) size)) (error "a packed array that copies from nowhere"))
					  (copy-within out n from k) (setq n (int (+ n k)))))))))))
		     (setf (svref r 1) at (svref r 3) hold (svref r 4) have)))))
	(if (ran-out-p r) (error "a packed array that's cut short"))
	(if (= last 1) (return))))
    (if (= n size) nil (if exact (error "a packed array shorter than it says") (setq out (subseq out 0 n))))
    (values out (- (svref r 1) (floor (svref r 4) 8)))))

;;; gzip (RFC 1952): the same with another head, and a sum of its own
(defvar *crc* (let ((table (make-array 256))) (dotimes (i 256 table) (let ((v i)) (dotimes (k 8) (setq v (if (logbitp 0 v) (logxor #xedb88320 (ash v -1)) (ash v -1)))) (setf (svref table i) v)))))
(defun crc-32 (v from to)
  (declare (fixnum from to))
  (let ((table *crc*) (c #xffffffff)) (declare (fixnum c)) (with-octets (v) (do ((i from (int (+ i 1)))) ((>= i to) (logxor c #xffffffff)) (declare (fixnum i)) (setq c (logxor (int (svref table (logand 255 (logxor c (b8 v i))))) (down c 8)))))))
(defun gzip-body (v at)				;where the packed data begins, after the head at AT
  (with-octets (v)
    (if (and (<= (+ at 18) (length v)) (= (b8 v at) 31) (= (b8 v (+ at 1)) 139) (= (b8 v (+ at 2)) 8)) nil (error "it isn't packed by gzip"))
    (let ((flags (b8 v (+ at 3))) (i (+ at 10)))
      (declare (fixnum i))
      (flet ((text () (loop (if (>= i (length v)) (error "a packed array that's cut short")) (incf i) (if (= (b8 v (- i 1)) 0) (return)))))
	(if (logtest flags 4) (setq i (+ i 2 (b8 v i) (* 256 (b8 v (+ i 1)))))) (if (logtest flags 8) (text)) (if (logtest flags 16) (text)) (if (logtest flags 2) (incf i 2)))
      (if (> (+ i 8) (length v)) (error "a packed array that's cut short")) i)))
(defun gunzip (v &optional (most 268435456))	;what gzip packed, one part after another. MOST: larger isn't unpacked
  (let ((v (plain-octets v)) (at 0) (parts nil) (all 0))
    (loop
      (let* ((from (gzip-body v at)) (n (length v)) (longest (min (- most all) (* 1032 (- n from)))) (told (u32 v (- n 4))) (size (min longest told)) (trouble nil))	;the last four say how large it is, if there's only this part
	(loop				;or else it's tried
	  (multiple-value-bind (out end) (handler-case (inflate v (- from 2) n size nil) (error (c) (setq trouble c) nil))
	    (when out
	      (if (> (+ end 8) n) (error "a packed array that's cut short"))
	      (if (and (= (crc-32 out 0 (length out)) (u32 v end)) (= (logand (length out) #xffffffff) (u32 v (+ end 4)))) nil (error "a packed array whose sum isn't right"))
	      (push out parts) (incf all (length out)) (setq at (+ end 8)) (return)))
	  (if (>= size longest) (error trouble)) (setq size (min longest (max 4096 (* 4 size))))))
      (if (or (>= at (length v)) (/= (svref (vector (aref v at)) 0) 31)) (return)))	;what isn't another part is only filling
    (if (cdr parts) (let ((out (octets all)) (i 0)) (dolist (p (reverse parts) out) (put-octets out i p 0 (length p)) (incf i (length p)))) (car parts))))
