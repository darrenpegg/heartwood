;;; -*- Mode: Lisp; Package: FORMATS -*-
;;; What readers of packed files share: arrays of octets read and written quickly but never outside themselves, bits, and prefix codes (as RFC 1951 has them). Ours
(in-package "FORMATS")

(define-condition format-error (error) ((text :initarg :text :reader format-error-text)) (:report (lambda (c s) (write-string (format-error-text c) s))))	;what's wrong with a file
(defun bad-data (text &rest l) (error 'format-error :text (apply #'format nil text l)))

;;;; Arrays of octets, by a place that's checked. V must be a variable that holds one that's simple: what comes from outside goes through PLAIN-OCTETS first
(defun plain-octets (v)
  (cond ((typep v '(simple-array (unsigned-byte 8) (*))) v) ((vectorp v) (let ((o (octets (length v)))) (replace o v) o)) (t (error "~S isn't octets" v))))
(defmacro with-octets (names &body body) #+sbcl `(locally (declare (type (simple-array (unsigned-byte 8) (*)) ,@names)) ,@body) #-sbcl (progn names `(progn ,@body)))
(defmacro int (x) `(the fixnum ,x))
#-sbcl (defmacro inside ((k i wide v) &body body) `(let ((,k ,i)) (declare (fixnum ,k)) (if (kernel::%u< (kernel::%+ ,k ,(1- wide)) (kernel::word ,v 1)) (if (kernel::%u< ,k (kernel::word ,v 1)) (progn ,@body) (kernel::bad-index ,v ,k)) (kernel::bad-index ,v ,k))))
(defmacro b8 (v i) #+sbcl `(aref ,v ,i) #-sbcl (let ((k (gensym))) `(int (inside (,k ,i 1 ,v) (kernel::%read-8 ,v (kernel::%+ 11 ,k))))))
(defmacro p8 (v i x) #+sbcl `(setf (aref ,v ,i) (logand ,x 255)) #-sbcl (let ((k (gensym)) (n (gensym))) `(let ((,n ,x)) (declare (fixnum ,n)) (inside (,k ,i 1 ,v) (kernel::%write-8 (kernel::%logand ,n 255) ,v (kernel::%+ 11 ,k))))))
(defmacro b32 (v i)				;the lowest first
  #+sbcl (let ((k (gensym))) `(let ((,k ,i)) (logior (aref ,v ,k) (ash (aref ,v (+ ,k 1)) 8) (ash (aref ,v (+ ,k 2)) 16) (ash (aref ,v (+ ,k 3)) 24)))) #-sbcl (let ((k (gensym))) `(int (inside (,k ,i 4 ,v) (kernel::%read-32 ,v (kernel::%+ 11 ,k))))))
(defmacro p32 (v i x)
  #+sbcl (let ((k (gensym)) (n (gensym))) `(let ((,k ,i) (,n ,x)) (declare (fixnum ,n)) (setf (aref ,v ,k) (logand ,n 255) (aref ,v (+ ,k 1)) (logand (ash ,n -8) 255) (aref ,v (+ ,k 2)) (logand (ash ,n -16) 255) (aref ,v (+ ,k 3)) (logand (ash ,n -24) 255))))
  #-sbcl (let ((k (gensym)) (n (gensym))) `(let ((,n ,x)) (declare (fixnum ,n)) (inside (,k ,i 4 ,v) (kernel::%write-32 (kernel::%logand ,n 4294967295) ,v (kernel::%+ 11 ,k))))))
(defmacro p-pixel (v i r g b a) `(p32 ,v ,i (logior (int ,r) (int (up (int ,g) 8)) (int (up (int ,b) 16)) (int (up (int ,a) 24)))))
(defmacro down (x k) #+sbcl `(ash (the (unsigned-byte 62) ,x) (- (the (integer 0 62) ,k))) #-sbcl `(int (kernel::%lsr ,x ,k)))	;of what isn't below 0
(defmacro up (x k) #+sbcl `(the fixnum (ash (the fixnum ,x) (the (integer 0 62) ,k))) #-sbcl `(int (kernel::%lsl ,x ,k)))
(defmacro times (a b) #+sbcl `(the fixnum (* (int ,a) (int ,b))) #-sbcl `(int (kernel::%* (int ,a) (int ,b))))
(defmacro b16-big (v i) (let ((k (gensym))) `(let ((,k ,i)) (declare (fixnum ,k)) (logior (int (up (b8 ,v ,k) 8)) (b8 ,v (int (+ ,k 1)))))))
(defmacro b16 (v i) (let ((k (gensym))) `(let ((,k ,i)) (declare (fixnum ,k)) (logior (b8 ,v ,k) (int (up (b8 ,v (int (+ ,k 1))) 8))))))
(defun b32-big (v i) (with-octets (v) (logior (ash (b8 v i) 24) (ash (b8 v (+ i 1)) 16) (ash (b8 v (+ i 2)) 8) (b8 v (+ i 3)))))
(defmacro clip (x) (let ((v (gensym))) `(let ((,v ,x)) (declare (fixnum ,v)) (if (< ,v 0) 0 (if (> ,v 255) 255 ,v)))))
(defun begins-p (v text &optional (at 0)) (with-octets (v) (and (<= (+ at (length text)) (length v)) (dotimes (i (length text) t) (if (= (b8 v (+ at i)) (char-code (char text i))) nil (return nil))))))	;are TEXT's letters there?
(defun put-octets (to at from start end)	;as REPLACE does, but four at a time; gives TO
  (declare (fixnum at start end))
  (with-octets (to from)
    (do () ((> (int (+ start 4)) end)) (p32 to at (b32 from start)) (setq at (int (+ at 4)) start (int (+ start 4))))
    (do () ((>= start end) to) (p8 to at (b8 from start)) (setq at (int (+ at 1)) start (int (+ start 1))))))
(defun copy-octets (v) (put-octets (octets (length v)) 0 v 0 (length v)))
(defun copy-within (v to from n)		;as if octet by octet, so that what's just been put is copied again
  (declare (fixnum to from n))
  (with-octets (v)
    (let ((i 0)) (declare (fixnum i))
      (if (>= (int (- to from)) 4) (do () ((> (int (+ i 4)) n)) (p32 v (int (+ to i)) (b32 v (int (+ from i)))) (setq i (int (+ i 4)))))
      (do () ((>= i n) v) (p8 v (int (+ to i)) (b8 v (int (+ from i)))) (setq i (int (+ i 1)))))))

;;;; Bits, the lowest of each octet first. A reader is #(octets place end hold have): HOLD has the next HAVE of them. Past the end there are zeros, for a while
(defun new-bits (v from to) (vector v from (min to (length v)) 0 0))
(defun fill-bits (r)
  (let* ((v (svref r 0)) (at (svref r 1)) (end (svref r 2)) (hold (svref r 3)) (have (svref r 4))) (declare (fixnum at end hold have))
    (if (> at (int (+ end 16))) (bad-data "The file's data ends too early"))
    (with-octets (v) (do () ((> have 48)) (setq hold (logior hold (up (if (< at end) (b8 v at) 0) have)) have (int (+ have 8)) at (int (+ at 1)))))
    (setf (svref r 1) at (svref r 3) hold (svref r 4) have) hold))
(defun take-bits (r n)				;32 at most
  (declare (fixnum n))
  (let* ((have (svref r 4)) (hold (if (< (int have) n) (fill-bits r) (svref r 3)))) (declare (fixnum hold))
    (setf (svref r 3) (down hold n) (svref r 4) (int (- (int (svref r 4)) n))) (logand hold (int (- (up 1 n) 1)))))
(defun ran-out-p (r) (> (- (svref r 1) (floor (svref r 4) 8)) (svref r 2)))	;has more been taken than there was?

;;; A prefix code: #(table mask counts symbols). TABLE, by the next bits, has a symbol times 16 and how many bits it takes, or 0 if that's more than the table is made for. A code of one symbol that takes no bits is a number
(defun reversed (code n) (declare (fixnum code n)) (let ((back 0)) (declare (fixnum back)) (dotimes (i n back) (setq back (logior (up back 1) (logand code 1)) code (down code 1)))))
(defun prefix-code (lengths start n &optional (whole nil))	;NIL if there can't be one of these lengths. WHOLE: nor if something's left over
  (declare (fixnum start n))
  (let ((counts (make-array 16 :initial-element 0)) (next (make-array 16 :initial-element 0)) (place (make-array 16 :initial-element 0)) (left 1) (most 0) (all 0)) (declare (fixnum left most all))
    (dotimes (i n) (let ((l (svref lengths (int (+ start i))))) (declare (fixnum l)) (if (= l 0) nil (progn (setf (svref counts l) (int (+ 1 (int (svref counts l))))) (setq all (int (+ all 1))) (if (> l most) (setq most l))))))
    (do ((l 1 (int (+ l 1)))) ((> l 15)) (declare (fixnum l))
      (setq left (int (- (int (* 2 left)) (int (svref counts l))))) (if (< left 0) (return-from prefix-code nil))
      (setf (svref next l) (up (int (+ (int (svref next (int (- l 1)))) (int (svref counts (int (- l 1)))))) 1) (svref place l) (int (+ (int (svref place (int (- l 1)))) (int (svref counts (int (- l 1))))))))
    (if (and whole (/= left 0)) (return-from prefix-code nil))
    (let* ((root (max 1 (min most 9))) (size (ash 1 root)) (table (make-array size :initial-element 0)) (symbols (make-array (max 1 all) :initial-element 0))) (declare (fixnum root size))
      (dotimes (i n (vector table (- size 1) counts symbols))
	(let ((l (svref lengths (int (+ start i))))) (declare (fixnum l))
	  (when (> l 0)
	    (let ((code (svref next l)) (p (svref place l))) (declare (fixnum code p))
	      (setf (svref symbols p) i (svref place l) (int (+ p 1)) (svref next l) (int (+ code 1)))
	      (when (<= l root) (do ((k (reversed code l) (int (+ k (up 1 l))))) ((>= k size)) (declare (fixnum k)) (setf (svref table k) (logior (up i 4) l)))))))))))
(defun long-symbol (r code)			;of more bits than the table has, one by one; NIL: there's none
  (let ((counts (svref code 2)) (hold (svref r 3)) (so-far 0) (first 0) (index 0)) (declare (fixnum hold so-far first index))
    (do ((l 1 (int (+ l 1)))) ((> l 15) nil) (declare (fixnum l))
      (setq so-far (logior so-far (logand hold 1)) hold (down hold 1))
      (let ((c (svref counts l))) (declare (fixnum c))
	(if (< (int (- so-far c)) first) (progn (setf (svref r 3) hold (svref r 4) (int (- (int (svref r 4)) l))) (return (svref (svref code 3) (int (+ index (int (- so-far first))))))))
	(setq index (int (+ index c)) first (up (int (+ first c)) 1) so-far (up so-far 1))))))
(defun take-symbol (r code)
  (if (typep code 'fixnum) code
      (let* ((hold (if (< (int (svref r 4)) 15) (fill-bits r) (svref r 3))) (x (svref (svref code 0) (logand (int hold) (int (svref code 1)))))) (declare (fixnum hold x))
	(if (= x 0) (or (long-symbol r code) (bad-data "The file's data has a code of no meaning"))
	    (let ((l (logand x 15))) (declare (fixnum l)) (setf (svref r 3) (down hold l) (svref r 4) (int (- (int (svref r 4)) l))) (down x 4))))))

