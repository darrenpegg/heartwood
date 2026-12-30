;;; -*- Mode: Lisp; Package: LLAMA -*-
;;; A graph made into a program: its kernels compiled, its weights with the GPU, its memory laid out; and run. hal/gpu/interface.txt says what the GPU's told. Ours
(in-package "LLAMA")

(defun work-bytes (p) (* 4 (program-work-size p)))
(defstruct program work-size guest model steps words reads-at groups size most context tokens-place result-place result work kept buffers kernels notes weights like seen given steady (open (list 0)) tentative base top room features across captures reading limit (prepared nil))	;LIMIT: how many tokens a run may have, for what's remembered of each. PREPARED: (tokens past arrays), what Lisp has worked out for the run to come. SEEN: the tokens so far. GIVEN: what Lisp works out for each: (place words function). STEADY: whether it has a state that can't go back.
;;; STEPS: how many. WORDS: what the GPU's told, all but how many tokens there are already in it. GROUPS: the words that are that number.
;;; OPEN: how many of the latest tokens a state that can't go back hasn't in it yet: they can be taken back, and the next run begins with those that weren't. TENTATIVE: whether its own tokens are left so.
;;; BASE, TOP: from where to where its part of what's kept goes, ROOM: how much there is, in halves. FEATURES: where a draft finds what it wants
(defvar *trace* nil)				;T: says what it does as it starts
(defun gpu (what x) (if (eql x 0) (error "The GPU couldn't give ~A" what) x))
(defun storage (bytes) (gpu (format nil "~:D bytes" bytes) (kernel:with-lock (kernel:*draw-lock*) (kernel::%hal 72 (max bytes 16)))))
(defun put-from (buffer offset address bytes) (gpu "what was sent" (kernel::%hal 73 buffer offset address bytes)))	;ADDRESS: half of it, of what isn't moved
(defun make-kernel (form reads)
  (multiple-value-bind (code address bytes) (glisp:kernel-code form)
    (let ((d (kernel:make-c-array 8 :element-type '(unsigned-byte 64))) (threads (cdr (second form))))
      (setf (aref d 0) address (aref d 1) bytes (aref d 2) reads (aref d 3) 2) (dotimes (i 3) (setf (aref d (+ 4 i)) (nth i threads)))
      (prog1 (gpu "a kernel" (kernel::%hal 74 (kernel::data-address d))) (kernel:held code d)))))

(defvar *packer* nil)
(defun pack (into x model)			;from BF16 to blocks of 32: how much 1 is, as a half, and 32 signed bytes. The GPU does it
  (let ((from (storage (tensor-bytes x))) (words (kernel:make-c-array 48 :element-type '(unsigned-byte 32) :initial-element 0)))
    (put-from from 0 (tensor-address model x) (tensor-bytes x))
    (or *packer*
	(setq *packer* (make-kernel '(kernel (group 64 1 1) (uniforms (n exact)) (buffers (w0 short) (work real written) (kept half written))
				      (let* ((halves (as-half work)) (block (+ (* (group-at 0) 64) (local-at 0))) (most 0.0))
					(dotimes (i 32) (set! most (max most (abs (top-half w0 (+ (* block 32) i))))))
					(let* ((one (real (half (/ most 127.0)))) (many (if (> one 0.0) (/ 1.0 one) 0.0)))
					  (store! halves (* block 17) one)
					  (dotimes (k 16)
					    (let* ((at (+ (* block 32) (* k 2))) (low (exact (floor (+ 0.5 (* many (top-half w0 at)))))) (high (exact (floor (+ 0.5 (* many (top-half w0 (+ at 1))))))))
					      (store! halves (+ (+ (* block 17) k) 1) (half-of (logior (logand (max -127 (min 127 low)) 255) (shl (logand (max -127 (min 127 high)) 255) 8)))))))))
				    1)))
    (loop for (i v) in `((0 1) (2 2) (4 ,into) (5 ,into) (8 ,*packer*) (9 ,(/ (reduce #'* (tensor-shape x)) 2048)) (10 1) (11 1) (12 1) (13 ,from)) do (setf (aref words i) v))
    (gpu "a packed matrix" (kernel::%hal 75 (kernel::data-address words))) (kernel:held words) (kernel::%hal 57 from)))

(defvar *arranger* nil)
;;; Eight bits: 64 rows together. Of each block of 32 numbers those rows' come side by side, and after all of them what 1 is in each block, in the same order (Q8-PLACE, Q8-SCALE)
(defun arrange (into from x)
  (let ((words (kernel:make-c-array 48 :element-type '(unsigned-byte 32) :initial-element 0)) (size (first (tensor-shape x))))
    (or *arranger*
	(setq *arranger* (make-kernel '(kernel (group 64 1 1) (uniforms (n exact)) (buffers (w0 short) (work real written) (kept half written))
					(let* ((halves (as-half work)) (block (+ (* (group-at 0) 64) (local-at 0))) (across (/ n 32)) (row (/ block across)) (b (rem block across)) (tile (* (/ row 64) (* across 1088))) (r (logand row 63)))
					  (store! halves (+ (+ tile (* across 1024)) (+ (* b 64) r)) (half-of (w0 (* block 17))))
					  (dotimes (k 16) (store! halves (+ (+ tile (* (+ (* b 64) r) 16)) k) (half-of (w0 (+ (+ (* block 17) k) 1)))))))
				      1)))
    (loop for (i v) in `((0 1) (2 2) (4 ,into) (5 ,into) (8 ,*arranger*) (9 ,(ceiling (reduce #'* (tensor-shape x)) 2048)) (10 1) (11 1) (12 1) (13 ,from) (24 ,size)) do (setf (aref words i) v))
    (gpu "an arranged matrix" (kernel::%hal 75 (kernel::data-address words))) (kernel:held words) (kernel::%hal 57 from)))
(defvar *tell-loading* nil)			;called as a model's loaded, for somebody who waits: with :WEIGHTS, how many bytes are there and how many there'll be; with :PROGRAM or :WARM as each one's done
(defun compile-graph (model result nodes most context &optional like guest (room 0))	;MOST: tokens in one run; CONTEXT: that are remembered. LIKE: another program of the same model, whose weights and memory of tokens it's to have too. GUEST: a program of another model, whose weights it may have, and in whose memory it keeps its own, where ROOM was left for it
  (setq most (let ((unit (cond ((or *wide* (>= most 64)) 64) ((and (> *few* 1) (target :eights)) 8) (t *few*)))) (* unit (ceiling most unit))))	;their kernels read whole tiles of tokens, though they store only those there are
  (setq *most* most) (choose-types nodes result)
  (let* ((owner (do ((p like (program-like p))) ((or (null p) (null (program-like p))) p)))	;the program all those that are LIKE it have their weights from: what it doesn't want itself is its own too, so that it's there once, and goes with it
	 (groups (in-levels (groups-of nodes))) (level 0) (made (make-hash-table :test #'equal)) (weights (make-hash-table)) (count (length groups)) (words (kernel:make-c-array (+ 8 (* 32 count) 8) :element-type '(unsigned-byte 32))) (across nil) (buffers nil) (notes nil) (by-name (make-hash-table :test #'equal)))
    (kernel::%hal 71)
    (multiple-value-bind (work kept) (give-places nodes groups result most (cond (like (program-base like)) (guest (* 32 (ceiling (program-top guest) 32))) (t 0)))
      (let ((most-kept (cond (like (program-room like)) (guest (program-room guest)) (t nil)))) (if (and most-kept (> kept most-kept)) (error "~:D halves are to be kept, and there's room for ~:D" kept most-kept)))
      (let ((work-buffer (storage (* 4 work))) (kept-buffer (if (or like guest) (program-kept (or like guest)) (storage (* 2 (+ kept room))))) (at 8) (ids (find :tokens nodes :key #'n-op)))
	(let ((all (if (and *tell-loading* (null like) (null guest)) (loop for n in nodes if (eq (n-op n) :weight) sum (tensor-bytes (fact n :tensor))) 0)) (done 0))
	(dolist (n nodes)
	  (if (and (> all 0) (eq (n-op n) :weight)) (progn (funcall *tell-loading* :weights done all) (incf done (tensor-bytes (fact n :tensor)))))
	  (if (eq (n-op n) :weight)
	      (let* ((x (fact n :tensor)) (old (or (and like (gethash (tensor-name x) (program-weights owner))) (and guest (gethash (tensor-name x) (program-weights guest))))) (b (or old (storage (if (eq (tensor-type x) :q8-0) (* 2176 (/ (first (tensor-shape x)) 32) (ceiling (reduce #'* (cdr (tensor-shape x))) 64)) (tensor-bytes x)))))) (setf (gethash n weights) b (gethash (tensor-name x) by-name) b) (if old nil (progn (if like (progn (push b (program-buffers owner)) (setf (gethash (tensor-name x) (program-weights owner)) b)) (push b buffers)) (let ((to (if (eq (tensor-type x) :q8-0) (storage (tensor-bytes x)) b))) (if (tensor-raw x) (pack to (tensor-raw x) model) (put-from to 0 (tensor-address model x) (tensor-bytes x))) (if (eql to b) nil (arrange b to x)))))))))
	(setf (aref words 0) count (aref words 1) 1 (aref words 2) 2 (aref words 4) work-buffer (aref words 5) kept-buffer)
	(dolist (g groups)
	  (multiple-value-bind (form reads offsets sizes) (kernel-of g)
	    (let* ((key (prin1-to-string form)) (k (or (gethash key made) (setf (gethash key made) (make-kernel form (length reads))))))
	      (if (> (length offsets) 13) (error "~S wants too many places" g))
	      (push (list k (mapcan #'(lambda (p) (mapcar #'n-op (g-nodes p))) (parts g)) form (append (mapcar #'n-shape (remove :weight (n-from (car (g-nodes g))) :key #'n-op :test-not #'eq)) (n-shape (g-result g)))) notes)
	      (setf (aref words at) k (aref words (+ at 4)) (length reads) (aref words (+ at 15)) (if (= level (g-number g)) 1 0)) (setq level (g-number g))
	      (if (eq (car sizes) :from) (progn (setf (aref words (+ at 13)) work-buffer (aref words (+ at 14)) (* 4 (+ (second (n-place (second sizes))) (third sizes)))) (setq sizes '(1 1 1))))	;the kernel before it said how many
	      (loop for s in sizes for i from 1 do (if (or (eq s :n) (consp s)) (push (list (+ at i) (if (consp s) (second s) 1) (if (consp s) (or (third s) 0) 0)) across) (setf (aref words (+ at i)) s)))
	      (loop for r in reads for i from 5 do (setf (aref words (+ at i)) (gethash r weights)))
	      (loop for o in offsets for i from 19 do (setf (aref words (+ at i)) (if (eq (car (n-place o)) :state) (/ (second (n-place o)) 32) (second (n-place o)))))
	      (incf at 32))))
	(if (> at (+ 8 (* 32 count))) (error "Too many steps"))
	(let* ((size (dim result)) (every (eq (across result) :n)) (out (kernel:make-c-array (if every (* most size) size) :element-type 'single-float)))
	  (setf (aref words at) work-buffer (aref words (+ at 1)) (* 4 (second (n-place result))) (aref words (+ at 2)) (* 4 size))
	  (make-program :work-size work :guest guest :model model :steps count :words words :reads-at at :groups across :size size :most most :context context :tokens-place (* 4 (second (n-place ids))) :result out :work work-buffer :kept kept-buffer
			:buffers buffers :kernels (hash-table-count made) :notes (nreverse notes) :weights by-name :like like :across every :captures *captures* :reading *reading* :tentative *tentative* :open (if like (program-open like) (list 0)) :top kept :base (cond (like (program-base like)) (guest (* 32 (ceiling (program-top guest) 32))) (t 0)) :room (cond (like (program-room like)) (guest (program-room guest)) (t (+ kept room)))
			:features (let ((f (find :features nodes :key #'(lambda (n) (fact n :name))))) (if f (list (n-place f) (dim f) (fact f :length)) nil)) :limit (let ((l (loop for n in nodes if (and (eq (n-op n) :keep) (fact n :ring)) collect (- (fact n :length) 64)))) (if l (reduce #'min l) nil)) :steady (and (find :memory nodes :key #'n-op) t) :seen (if like (program-seen like) (make-array (1+ context) :initial-element 0 :fill-pointer 0))
			:given (loop for n in nodes if (eq (n-op n) :given) collect (list (* 4 (second (n-place n))) (dim n) (fact n :function)))))))))
(defun release-program (p) (kernel:with-lock (kernel:*draw-lock*) (dolist (b (cons (program-work p) (append (if (or (program-like p) (program-guest p)) nil (list (program-kept p))) (if (program-like p) nil (program-buffers p))))) (kernel::%hal 57 b))) (setf (program-buffers p) nil))

(defvar *ids* nil)
;;; What Lisp works out for each token of a run: it can be done while the GPU's still at the run before, and for many tokens several processes do it: rows of a table may still be on the disk, and there they can all be waited for at once
(defun room-p (p n past) (if (or (< n 1) (> n (program-most p)) (> (+ past n) (program-context p))) (error "~D tokens after ~D are more than there's room for" n past) t))
(defun prepare (p tokens past)
  (room-p p (length tokens) past)
  (let* ((old (program-prepared p)) (n (length tokens)) (seen (program-seen p)) (workers (if (< n 64) 1 (min 64 (max 8 (floor n 64))))))	;more than there are cores: rows not yet read from the disk are waited for, and the disk does many at a time

    (if (and old (first old) (eq (first old) tokens) (= (second old) past)) old
	(let ((rooms (or (third old) (loop for (nil words) in (program-given p) collect (kernel:make-c-array (max 16384 (* words (program-most p))) :element-type '(unsigned-byte 32))))))	;making one takes 0.7 ms, so it's kept
	  (loop for x in tokens for i from past do (setf (aref seen i) x))
	  (loop for (nil words function) in (program-given p) for v in rooms do
	    (flet ((some-of (k) (loop for j from (floor (* k n) workers) below (floor (* (1+ k) n) workers) do (funcall function seen (+ past j) v (* words j))))) (if (= workers 1) (some-of 0) (kernel:call-with-workers workers #'some-of))))
	  (setf (program-prepared p) (list tokens past rooms))))))
(defun evaluate (p tokens past &key (wait t))			;the result for the last of these tokens, PAST others being there already: an array that's written over by the next. Not to WAIT: only its memory of tokens is wanted, by what's run after it
  (let* ((n (length tokens)) (words (program-words p)) (ids (or *ids* (setq *ids* (kernel:make-c-array 16384 :element-type '(unsigned-byte 32))))) (out (program-result p)) (a (kernel::data-address out)) (at (program-reads-at p)) (pending 0))
    (room-p p n past)
    (if (and (program-limit p) (> n (program-limit p))) (error "~D tokens at once are more than are kept" n))
    (let ((i 0) (seen (program-seen p)))
      (if (program-steady p)
	  (let* ((open (program-open p)) (left (if (= past 0) 0 (- (first open) (- (fill-pointer seen) past)))))	;tokens the state hasn't in it yet
	    (if (or (< left 0) (> past (fill-pointer seen))) (error "~D tokens are there, ~D of them for certain: this model can't go to ~D" (fill-pointer seen) (- (fill-pointer seen) (first open)) past))
	    (setq pending left) (setf (first open) (if (program-tentative p) n 0))))
      (setf (fill-pointer seen) (+ past n)) (dolist (x tokens) (setf (aref ids i) x (aref seen (+ past i)) x) (incf i))
      (if (program-given p) (progn (prepare p tokens past) (loop for (place words nil) in (program-given p) for v in (third (program-prepared p)) do (put-from (program-work p) place (kernel::data-address v) (* 4 words n)) (kernel:held v)) (setf (first (program-prepared p)) nil))))
    (put-from (program-work p) (program-tokens-place p) (kernel::data-address ids) (* 4 n))
    (dotimes (i (program-steps p)) (let ((s (+ 24 (* 32 i)))) (setf (aref words s) n (aref words (+ s 1)) past (aref words (+ s 2)) pending)))
    (dolist (g (program-groups p)) (setf (aref words (first g)) (+ (ceiling n (second g)) (third g))))
    (if (program-across p) (setf (aref words (+ at 2)) (* 4 n (program-size p))))
    (setf (aref words 3) (if wait 0 1) (aref words (+ at 4)) (ldb (byte 32 0) a) (aref words (+ at 5)) (ash a -32))
    (gpu "an answer" (kernel::%hal 75 (kernel::data-address words)))
    out))

;;; Each run has a cost of its own, as much as some 200 tokens': so a text goes in shares of one size, of two thirds of the MOST or so, and no small rest's left over
(defun share-of (n most) (if (<= n most) n (min most (ceiling n (max 1 (round n (* 2/3 most)))))))
;;; A text's tokens, as many at once as there's room for: the result for the last. CHOOSE gives the program for so many: for one that's only for READING the last token is left over; AFTER is called for each run's tokens and how many were there before
(defun read-tokens (tokens past choose &optional after)
  (flet ((next (l) (let* ((n (length l)) (p (funcall choose n))) (values (loop repeat (share-of (if (program-reading p) (1- n) n) (program-most p)) for x in l collect x) p))))
    (multiple-value-bind (now p) (next tokens)
      (let ((l (nthcdr (length now) tokens)) (v nil))
	(loop
	  (setq v (evaluate p now past :wait (null l)))
	  (multiple-value-bind (then q) (if l (next l) nil)
	    (if then (prepare q then (+ past (length now))))
	    (if after (funcall after now past))
	    (incf past (length now)) (if then (setq now then p q l (nthcdr (length then) l)) (return v))))))))
