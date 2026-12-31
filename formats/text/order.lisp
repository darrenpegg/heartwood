;;; -*- Mode: Lisp; Package: UNICODE -*-
;;; Texts that run from right to left, such as Arabic and Hebrew, and those that have both ways in them: in which order they're seen. Written from the Unicode Standard's Annex 9 (the bidirectional algorithm), whose rules' names are in the comments. Ours.
(in-package "UNICODE")

;;; Each character gets a level: even runs to the right, odd to the left, and more is further inside. A line is then put in order by its levels.
(defun two-ways-p (s &optional (from 0) (to (length s)))
  "Whether anything between FROM and TO could run from right to left. If not, S is seen as it's written."
  (do ((i from (1+ i))) ((>= i to) nil) (let ((c (char-code (char s i)))) (if (and (>= c #x590) (member (direction c) '(:r :al :an :rle :rlo :rli))) (return t)))))
(defun partners (ways n)			;BD9: for each that begins an isolate, where it ends, and the other way round; or NIL
  (let ((v (make-array n :initial-element nil)) (open nil))
    (dotimes (i n v) (case (svref ways i) ((:lri :rli :fsi) (push i open)) (:pdi (if open (let ((a (pop open))) (setf (svref v a) i (svref v i) a))))))))
(defun first-way (ways partners from to)	;P2 P3: 0, 1 or NIL, by the first letter that isn't in an isolate
  (let ((i from)) (loop (if (>= i to) (return nil)) (case (svref ways i) (:l (return 0)) ((:r :al) (return 1)) ((:lri :rli :fsi) (setq i (or (svref partners i) to)))) (incf i))))
(defun strong (w) (case w (:l 0) ((:r :en :an) 1) (t nil)))	;as N0 to N2 see it
(defun text-levels (s &key (from 0) (to (length s)) base)
  "The level of each character of S between FROM and TO, one paragraph, as octets; and the paragraph's own level, which is BASE (0: to the right, 1: to the left) or found by its first letter. A line of it is then ordered by VISUAL-RUNS."
  (let* ((n (- to from)) (own (make-array n)) (ways nil) (levels (make-array n :element-type '(unsigned-byte 8) :initial-element 0)) (partners nil))
    (dotimes (i n) (setf (svref own i) (direction (char-code (char s (+ from i))))))	;OWN: each one's direction as it is. WAYS: what the rules make of it; NIL, if they pass over it
    (setq ways (copy-seq own) partners (partners own n) base (or base (first-way own partners 0 n) 0))
    ;; X1 to X8: levels by what's asked for with marks. The stack has (level override isolate)
    (let ((stack (list (list base nil nil))) (lost-isolates 0) (lost 0) (isolates 0))
      (dotimes (i n)
	(let* ((w (svref own i)) (now (first (car stack))))
	  (flet ((next (left) (if left (+ now (if (oddp now) 2 1)) (+ now (if (oddp now) 1 2)))) (put (l) (setf (aref levels i) l (svref ways i) (or (second (car stack)) w))))
	    (case w
	      ((:rle :lre :rlo :lro) (setf (aref levels i) now (svref ways i) nil)
	       (let ((l (next (member w '(:rle :rlo))))) (if (and (<= l 125) (= lost-isolates 0) (= lost 0)) (push (list l (case w (:rlo :r) (:lro :l) (t nil)) nil) stack) (if (= lost-isolates 0) (incf lost)))))
	      ((:rli :lri :fsi) (put now)
	       (let ((l (next (or (eq w :rli) (and (eq w :fsi) (eql 1 (first-way own partners (1+ i) (or (svref partners i) n)))))))) (if (and (<= l 125) (= lost-isolates 0) (= lost 0)) (progn (incf isolates) (push (list l nil t) stack)) (incf lost-isolates))))
	      (:pdi (cond ((> lost-isolates 0) (decf lost-isolates)) ((= isolates 0) nil) (t (setq lost 0) (loop (if (third (car stack)) (return)) (pop stack)) (pop stack) (decf isolates))) (put (first (car stack))))
	      (:pdf (setf (svref ways i) nil) (cond ((> lost-isolates 0) nil) ((> lost 0) (decf lost)) ((and (not (third (car stack))) (cdr stack)) (pop stack))) (setf (aref levels i) (first (car stack))))
	      (:b (setf (aref levels i) base)) (:bn (setf (aref levels i) now (svref ways i) nil)) (t (put now)))))))
    ;; X10: runs of one level, joined where an isolate goes on after its end
    (let ((runs (make-hash-table)) (starts nil) (run nil) (before nil) (asked (copy-seq levels)))	;ASKED: the levels before the runs' own. RUNS: by its first place: the run's places, the last first
      (flet ((over () (if run (let ((first (car (last run)))) (setf (gethash first runs) run) (push first starts))) (setq run nil)))
	(dotimes (i n) (if (svref ways i) (progn (if (and before (/= (aref levels i) (aref levels before))) (over)) (push i run) (setq before i)))) (over))
      (dolist (start (nreverse starts))
	(if (and (eq (svref own start) :pdi) (svref partners start)) nil
	  (let ((all nil) (at start))
	    (loop (let ((run (gethash at runs))) (setq all (append run all)) (let ((last (car run))) (if (and (member (svref own last) '(:lri :rli :fsi)) (svref partners last)) (setq at (svref partners last)) (return)))))
	    (let* ((all (coerce (nreverse all) 'simple-vector)) (first (svref all 0)) (last (svref all (1- (length all)))) (level (aref levels first)))
	      (flet ((beside (i step) (loop (incf i step) (if (or (< i 0) (>= i n)) (return base)) (if (svref ways i) (return (aref asked i))))))
		(level-run s from all ways own levels level (logand 1 (max level (beside first -1))) (logand 1 (max level (if (member (svref own last) '(:lri :rli :fsi)) base (beside last 1)))))))))))	;what's just before and after it: 0 or 1
    ;; what was passed over goes with what's before it
    (let ((l base)) (dotimes (i n) (if (svref ways i) (setq l (aref levels i)) (setf (aref levels i) l))))
    (dotimes (i n) (if (member (svref own i) '(:s :b)) (setf (aref levels i) base)))	;L1, a part of it: the rest is each line's
    (values levels base)))
(defun level-run (s from all ways own levels level before after)	;ALL: the places that belong together. BEFORE, AFTER: 0 or 1
  (let ((m (length all)) (e (logand level 1)))
    (macrolet ((way (k) `(svref ways (svref all ,k))))
      (labels ((between (from to new) (loop for k from from below to do (setf (way k) new))) (letter (x) (if (= x 0) :l :r)))
	(let ((last nil)) (dotimes (k m) (if (eq (way k) :nsm) (setf (way k) (cond ((null last) (letter before)) ((member last '(:lri :rli :fsi :pdi)) :on) (t last)))) (setq last (way k))))	;W1
	(let ((last nil)) (dotimes (k m) (case (way k) ((:l :r :al) (setq last (way k))) (:en (if (eq last :al) (setf (way k) :an))))))	;W2
	(dotimes (k m) (if (eq (way k) :al) (setf (way k) :r)))	;W3
	(loop for k from 1 below (1- m) do (let ((a (way (1- k))) (b (way (1+ k)))) (case (way k) (:es (if (and (eq a :en) (eq b :en)) (setf (way k) :en))) (:cs (if (and (eq a b) (member a '(:en :an))) (setf (way k) a))))))	;W4
	(let ((k 0)) (loop (if (>= k m) (return)) (if (eq (way k) :et) (let ((to k)) (loop (if (and (< to m) (eq (way to) :et)) (incf to) (return))) (if (or (and (> k 0) (eq (way (1- k)) :en)) (and (< to m) (eq (way to) :en))) (between k to :en)) (setq k to)) (incf k))))	;W5
	(dotimes (k m) (if (member (way k) '(:es :et :cs)) (setf (way k) :on)))	;W6
	(let ((last (letter before))) (dotimes (k m) (case (way k) ((:l :r) (setq last (way k))) (:en (if (eq last :l) (setf (way k) :l))))))	;W7
	;; N0: brackets go together with what's in them, or with what's around them
	(dolist (pair (bracket-pairs s from all ways))
	  (let ((same nil) (other nil))
	    (loop for k from (1+ (car pair)) below (cdr pair) do (let ((x (strong (way k)))) (if x (if (= x e) (progn (setq same t) (return)) (setq other t)))))
	    (let ((new (cond (same e) (other (if (= (- 1 e) (or (loop for k from (1- (car pair)) downto 0 do (let ((x (strong (way k)))) (if x (return x)))) before)) (- 1 e) e)) (t nil))))
	      (if new (dolist (k (list (car pair) (cdr pair))) (setf (way k) (letter new)) (loop (incf k) (if (and (< k m) (eq (svref own (svref all k)) :nsm)) (setf (way k) (letter new)) (return))))))))
	(let ((k 0))				;N1 N2
	  (loop (if (>= k m) (return))
		(if (strong (way k)) (incf k)
		  (let ((to k)) (loop (if (and (< to m) (not (strong (way to)))) (incf to) (return)))
		    (let ((a (if (= k 0) before (strong (way (1- k))))) (b (if (= to m) after (strong (way to))))) (between k to (letter (if (= a b) a e)))) (setq k to)))))
	(dotimes (k m) (setf (aref levels (svref all k)) (+ level (if (= e 0) (case (way k) (:r 1) ((:an :en) 2) (t 0)) (if (eq (way k) :r) 0 1)))))))))	;I1 I2
(defun bracket-pairs (s from all ways)		;BD16: (opens . closes), as places in ALL, in the order they open
  (let ((open nil) (deep 0) (pairs nil) (table (mapping *brackets*)))
    (dotimes (k (length all) (sort pairs #'< :key #'car))
      (if (eq (svref ways (svref all k)) :on)
	(let* ((c (char-code (char s (+ from (svref all k))))) (kind (car (gethash c table))))
	  (flet ((plain (c) (case c (#x2329 #x3008) (#x232A #x3009) (t c))))
	    (cond ((eql kind 1) (if (= deep 63) (return nil)) (push (cons (plain (car (gethash c (mapping *mirrors*)))) k) open) (incf deep))
		  ((eql kind 2) (let ((it (member (plain c) open :key #'car))) (if it (progn (push (cons (cdar it) k) pairs) (setq open (cdr it) deep (length open)))))))))))))
(defun visual-runs (s levels base &key (from 0) (to (length s)) (start 0))
  "A line of S, from FROM to TO, as it's seen: ((from to level) ...) from left to right. A run whose level is odd is seen from its end to its beginning. START: where in S LEVELS begin."
  (let ((l nil) (end to))
    ;; L1: spaces at its end run as the paragraph does
    (loop (if (and (> end from) (member (direction (char-code (char s (1- end)))) '(:ws :lri :rli :fsi :pdi :rle :lre :rlo :lro :pdf :bn :s :b))) (decf end) (return)))
    (flet ((level (i)
	     (cond ((>= i end) base)
		   ((member (direction (char-code (char s i))) '(:ws :lri :rli :fsi :pdi :rle :lre :rlo :lro :pdf :bn))	;those before a tab do, too
		    (let ((k i)) (loop (let ((w (direction (char-code (char s k))))) (cond ((member w '(:s :b)) (return base)) ((member w '(:ws :lri :rli :fsi :pdi :rle :lre :rlo :lro :pdf :bn)) (incf k) (if (>= k end) (return base))) (t (return (aref levels (- i start)))))))))
		   (t (aref levels (- i start))))))
      (let ((i from)) (loop (if (>= i to) (return)) (let ((x (level i)) (k i)) (loop (incf k) (if (or (>= k to) (/= (level k) x)) (return))) (push (list i k x) l) (setq i k)))))
    (let ((v (coerce (nreverse l) 'vector)))	;L2: from the highest level to the lowest odd one, what's at least that high is turned round
      (if (= (length v) 0) nil
	(let ((high (reduce #'max v :key #'third)) (low (reduce #'min v :key #'third)))
	  (loop for x from high downto (if (oddp low) low (1+ low)) do
	    (let ((i 0)) (loop (if (>= i (length v)) (return)) (if (>= (third (aref v i)) x) (let ((k i)) (loop (if (and (< k (length v)) (>= (third (aref v k)) x)) (incf k) (return))) (setq v (concatenate 'vector (subseq v 0 i) (reverse (subseq v i k)) (subseq v k)) i k)) (incf i)))))
	  (coerce v 'list))))))
(defun mirrored (code) "What's drawn instead of it where a text runs from right to left: ( for ), or itself." (or (car (gethash code (mapping *mirrors*))) code))
