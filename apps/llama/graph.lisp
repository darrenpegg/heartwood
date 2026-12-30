;;; -*- Mode: Lisp; Package: LLAMA -*-
;;; What's to be computed, as a graph; which number type each part's kept in; and which parts are done together. Ours.
;;; A node's shape is (HOW-MANY ACROSS): ACROSS is a number, or :N for as many as there are tokens in the run
(in-package "LLAMA")

(defvar *fuse* t)				;NIL: each node by itself. It has to give the same, slower: a check
(defvar *few* 1)				;how many tokens a group of threads does
(defvar *many* 1)				;for how many tokens a model's being made: the same, before there's a graph
(defvar *most* 1)				;how many there are at most in a run
(defvar *wide* nil)				;T: kernels for many tokens at once, where there are any
(defvar *tentative* nil)			;T: the tokens of a run may be taken back, all or the last of them, and there's an answer for each, not for the last alone
(defvar *reading* nil)				;T: only what's remembered of the tokens is wanted, no answer: the last layer needn't go on after that
(defvar *captures* nil)				;layers whose inputs are kept, for a draft: see draft.lisp
(defvar *halves* t)				;T: what's between the layers' sums is kept in 16 bits. All arithmetic is in 32 either way
(defstruct (node (:conc-name n-)) number op from shape facts type (users 0) group place)	;PLACE: where it's kept: (:weight number), (:arena offset), (:state offset)
(defmethod print-object ((n node) s) (format s "#<~D ~A ~S>" (n-number n) (n-op n) (n-shape n)))
(defvar *nodes*)				;the graph being made, the last first
(defun node (op from shape &rest facts)
  (let ((n (make-node :number (length *nodes*) :op op :from from :shape shape :facts facts))) (dolist (f from) (incf (n-users f))) (push n *nodes*) n))
(defun fact (n key) (getf (n-facts n) key))
(defun dim (n) (first (n-shape n)))
(defun across (n) (second (n-shape n)))

(defvar *weights*)				;name -> node: one for each tensor
(defvar *model*)
;;; A matrix the file has in 16 bits, in 8: half as much to read for each run, and a number's off by 1/254 of the largest of its 32 at most
(defun packed-weight (name)
  (or (gethash name *weights*)
      (let ((x (find-tensor *model* name)))
	(if (and (eq (tensor-type x) :bf16) (= 0 (rem (first (tensor-shape x)) 32)) (= 0 (rem (reduce #'* (tensor-shape x)) 2048)))
	    (let ((new (copy-tensor x))) (setf (tensor-raw new) x (tensor-type new) :q8-0 (tensor-bytes new) (* 34 (/ (reduce #'* (tensor-shape x)) 32)))
		 (setf (gethash name *weights*) (node :weight nil (list (first (tensor-shape x)) (reduce #'* (cdr (tensor-shape x)))) :tensor new)))
	    (weight name)))))
(defun weight (name) (or (gethash name *weights*) (let ((x (find-tensor *model* name))) (setf (gethash name *weights*) (node :weight nil (list (first (tensor-shape x)) (reduce #'* (cdr (tensor-shape x)))) :tensor x)))))
(defun tokens () (node :tokens nil '(1 :n)))
(defun rows (w ids) (node :rows (list w ids) (list (dim w) :n)))	;of the table W, those
(defun each (function &rest from) (node :each from (n-shape (car from)) :function function))	;(lambda (x ...) form), in glisp, of each element
(defun each-of (count function &rest from)	;as EACH, for COUNT elements. An input may be (node form): the place in it, in terms of I, the element's own. So may FUNCTION use I
  (node :each (mapcar #'(lambda (x) (if (consp x) (car x) x)) from) (list count (across (if (consp (car from)) (caar from) (car from)))) :function function :ways (mapcar #'(lambda (x) (if (consp x) (second x) nil)) from)))
(defun way (n k) (nth k (fact n :ways)))	;of its K-th input
(defun plain-p (n x) (loop for f in (n-from n) for k from 0 never (and (eq f x) (way n k))))	;does N read X element by element?
(defun rms (x least &key (size (dim x)) (parts (/ (dim x) size)) (stride size)) (node :rms (list x) (list (* parts size) (across x)) :least least :size size :stride stride))	;divided by the root of its squares' mean: each run of SIZE by itself, they're STRIDE apart
(defun times (w x) (node :times (list w x) (list (second (n-shape w)) (second (n-shape x)))))	;matrix times vectors
(defun turn (x size base &key (turned size) (apart 1) (back 0) (slower nil)) (node :turn (if slower (list x slower) (list x)) (n-shape x) :size size :base base :turned turned :apart apart :back back))	;positions, as angles, in heads of SIZE: the first TURNED of each, in pairs that are APART from each other
(defun keep (x length &key ring) (node :keep (list x) (n-shape x) :length length :ring ring))	;in what's remembered between runs, from the first token's position on. RING: only the latest LENGTH, a power of 2
;;; What later runs want only the latest tokens of. A program for many tokens has all of a run's in its working memory, with room for *MARGIN* earlier ones before them: CARRY fetches those, and leaves the latest for the next run. Few: they go straight to where they're remembered
(defparameter *margin* 32)			;of a run's tokens, a layer looks at most at so many before the first: those that may be taken back, and what TAPS goes back by
(defparameter *remembered* 128)			;a power of 2, more than a run of few tokens has, and those before it that it looks at
(defun carried (x)
  (if (> *many* 32)
      (progn (setf (n-facts x) (list* :margin *margin* (n-facts x))) (node :carry (list x (node :tail nil (n-shape x) :length *remembered* :ring t)) (n-shape x)))
      (keep x *remembered* :ring t)))
(defun memory-of (reals) (node :memory nil (list reals 1)))	;reals that a kernel keeps between runs, and changes
(defun given (words function) (node :given nil (list words :n) :function function))	;that many words of 32 bits for each token, which FUNCTION works out: see EVALUATE
(defun attend (q k v heads groups size &key picked window) (node :attend (append (list q k v) (if picked (list picked) nil)) (list (* heads size) :n) :heads heads :groups groups :size size :window window))	;PICKED: which blocks of four tokens, from TOP-BLOCKS; WINDOW: only so many of the latest tokens
(defun likeliest (x) (node :likeliest (list (node :largest (list x) (list (* 2 (ceiling (dim x) 4096)) (across x)))) (list 1 (across x))))	;which of its numbers is the largest
(defun last-one (x) (node :last (list x) (list (dim x) 1)))

;;; ---- number types. Sums that run through all the layers grow, and small things are added to them: they stay real. So does what's asked for
(defun choose-types (nodes result)
  (dolist (n nodes)
    (setf (n-type n)
	  (case (n-op n) (:weight (tensor-type (fact n :tensor))) ((:tokens :given :sorted :top-blocks) :exact) ((:largest :top-few :walk) :real) (:there :half) (:memory :real) (:keep :half) (:rows :real) (:tail :half) (:carry (n-type (first (n-from n))))
	    (t (cond ((or (null *halves*) (eq n result)) :real) ((eq (fact n :kept) :real) :real) ((eq (n-op n) :last) (n-type (first (n-from n)))) (t :half)))))))

;;; ---- together. A group is one kernel: its first node does the work, and those after are done to each element before it's stored, so what's between them is never in memory
(defstruct (group (:conc-name g-)) number (nodes nil) result (more nil))	;MORE: other groups that are done by the same kernel, side by side: see BESIDE
(defun groups-of (nodes)
  (let ((groups nil) (count 0))
    (flet ((alone (n) (let ((g (make-group :number (incf count) :nodes (list n) :result n))) (setf (n-group n) g) (push g groups))))
      (dolist (n nodes)
	(case (n-op n)
	  ((:weight :tokens :given :memory :there :tail) nil)
	  (:besides (setf (n-group n) (n-group (first (n-from n)))))
	  ((:each :keep)
	   (let* ((latest nil) (x nil))		;the input made last: all the others are there by then
	     (dolist (f (n-from n)) (let ((g (n-group f))) (if (and g (or (null latest) (> (g-number g) (g-number latest)))) (setq latest g x f))))
	     (if (and latest (or *fuse* (eq (n-op n) :keep)) (eq (g-result latest) x) (= (n-users x) 1) (plain-p n x) (equal (n-shape x) (n-shape n)) (not (member (n-op (car (g-nodes latest))) '(:last :carry))))
		 (setf (g-nodes latest) (append (g-nodes latest) (list n)) (g-result latest) n (n-group n) latest)
		 (alone n))))
	  (t (alone n)))))
    (if (and *fuse* (not *wide*)) (beside (nreverse groups)) (nreverse groups))))
;;; Groups that need nothing of each other go side by side: a group's level is one more than the highest of those it takes from, and all of a level run at once. From here on its number is its level
(defun in-levels (groups)
  (let ((levels (make-hash-table)) (l nil))
    (dolist (g groups) (let ((level 0)) (dolist (n (wants g)) (let ((h (n-group n))) (if (and h (not (eq h g))) (setq level (max level (or (gethash h levels) (error "~S comes before what it takes" g))))))) (setf (gethash g levels) (1+ level)) (push g l)))
    (setq l (stable-sort (nreverse l) #'< :key #'(lambda (g) (gethash g levels)))) (dolist (g l l) (setf (g-number g) (gethash g levels)))))
(defun parts (g) (cons g (g-more g)))
(defun wants (g)				;what a group reads
  (let ((l nil)) (dolist (p (parts g) (nreverse l)) (dolist (n (g-nodes p)) (dolist (f (n-from n)) (if (or (member f l) (some #'(lambda (p) (member f (g-nodes p))) (parts g))) nil (push f l)))))))
(defun inner-p (g p)				;is the part's result wanted only by the group's other parts? Then it isn't stored
  (let ((r (g-result p)) (n 0)) (dolist (other (g-more g)) (if (eq other p) nil (dolist (m (g-nodes other)) (if (plain-p m r) (setq n (+ n (count r (n-from m)))))))) (and (> n 0) (= n (n-users r)))))
(defun results (g) (loop for p in (parts g) unless (inner-p g p) append (cons (g-result p) (fact (g-result p) :besides))))	;and what a kernel stores beside its result
;;; Matrices that take the same vectors, and give as many numbers, are done by one kernel: the vectors are read once, there's one kernel less to wait for, and
;;; what one's results do to the other's, number by number, never gets to memory. The later goes to the earlier's place, if all it needs is there by then
(defun beside (groups)
  (let ((l nil))
    (dolist (g groups (nreverse l))
      (let* ((n (car (g-nodes g)))
	     (h (and (eq (n-op n) :times) (not (wide-p g (first (n-from n)) (dim n)))	;the wide kernel does one matrix
		     (find-if #'(lambda (h) (let ((m (car (g-nodes h)))) (and (eq (n-op m) :times) (eq (second (n-from m)) (second (n-from n))) (equal (n-shape m) (n-shape n)) (< (length (g-more h)) 3)
										(eq (tensor-type (fact (first (n-from m)) :tensor)) (tensor-type (fact (first (n-from n)) :tensor)))
										(every #'(lambda (f) (or (null (n-group f)) (<= (g-number (n-group f)) (g-number h)))) (wants g))))) l))))
	(if h (progn (setf (g-more h) (append (g-more h) (list g))) (dolist (n (g-nodes g)) (setf (n-group n) h))) (push g l))))))

;;; ---- places in the working memory: a node's is free again after its last use, but for what comes from outside, and the lists that say how many groups there are to be: PROFILE does steps again, and by themselves, and has to find them there. Counted in reals
(defun reals-of (n most) (let ((count (* (dim n) (if (eq (second (n-shape n)) :n) (+ most (or (fact n :margin) 0)) (second (n-shape n)))))) (* 16 (ceiling count (if (eq (n-type n) :half) 32 16)))))
(defun give-places (nodes groups result most &optional (state 0))	;STATE: where what's kept begins
	;how much of each memory it takes: working (reals), kept (halves)
  (let ((free-after (make-hash-table)) (used nil) (top 0) (weights 0))
    (dolist (g groups) (dolist (n (wants g)) (setf (gethash n free-after) (g-number g))))
    (dolist (n nodes) (if (eq (n-op n) :carry) (let ((x (first (n-from n)))) (setf (gethash x free-after) (max (gethash x free-after 0) (gethash n free-after 0))))))	;it's the same place
    (flet ((place (n now)
	     (let ((size (reals-of n most)) (at 0)) (setq used (remove-if #'(lambda (u) (< (third u) now)) used))
	       (dolist (u (sort (copy-list used) #'< :key #'first)) (if (<= (+ at size) (first u)) (return)) (setq at (max at (+ (first u) (second u)))))
	       (push (list at size (if (or (eq n result) (member (n-op n) '(:sorted :tokens :given))) 1000000 (gethash n free-after now))) used) (setq top (max top (+ at size))) (setf (n-place n) (list :arena (+ (if (eq (n-type n) :half) (* 2 at) at) (* (dim n) (or (fact n :margin) 0))))))))
      (dolist (n nodes) (case (n-op n) (:weight (setf (n-place n) (list :weight weights)) (incf weights)) ((:tokens :given :sorted) (place n 0)) (:memory (setq state (* 32 (ceiling state 32))) (setf (n-place n) (list :state state)) (incf state (* 2 (dim n)))) ((:keep :tail) (setq state (* 32 (ceiling state 32))) (setf (n-place n) (list :state state)) (incf state (* (dim n) (fact n :length))))))	;what's remembered lies in the graph's order, not the groups': programs that are fused differently share it. Each begins at a multiple of 32 halves: kernels are told how many of those
      (dolist (g groups) (dolist (n (results g)) (case (n-op n) ((:keep :sorted) nil) (:carry (setf (n-place n) (n-place (first (n-from n))))) (t (place n (g-number g)))))))
    (values top state)))
