;;; -*- Mode: Lisp; Package: LLAMA -*-
;;; A small network guesses the next few tokens all at once, and the large one checks them in one run: what it would have said itself stays, so the words are the large one's own, only sooner (speculative decoding).
;;; The small one's a DFlash2 draft: it sees what went into some of the large one's layers, for each token there is, and after them a block: the latest token, and masks where the guesses go.
;;; Ours; the network as its paper (DFlash, arXiv 2602.06036) and SpecForge's docs/sections/concepts/DFlash2.md have it, its details from sglang's models/dflash.py (Apache-2.0), nothing copied
(in-package "LLAMA")

;;; ---- each element with the one of the token before, weighed: by the layer's own weights, W, SIDE's two rows; and by C, what the token itself says, for each 16 elements together. The block's first token has none before it
(defun paired (x c w side) (node :paired (list x c w) (n-shape x) :side side))
(define-kernel :paired (g n)
  (destructuring-bind (x c w) (n-from n)
    (let* ((size (dim n)) (unit (/ (* 4 size) (dim c))) (side (fact n :side)))
      (flet ((weight-of (tap) `(+ ,(load-form w `(+ ,(* (+ (* 2 side) tap) size) i) 0) ,(load-form c `(+ ,(* (+ (* 2 side) tap) (/ size unit)) (/ i ,unit)) 'j))))
	(finish-kernel `(let* ((i (+ (* (group-at 0) 32) (local-at 0))) (j (group-at 1)) (before (if (= j 0) 0.0 ,(load-form x 'i '(max 0 (- j 1))))))
			  ,(store-form g `(+ (* ,(load-form x 'i 'j) ,(weight-of 0)) (* before ,(weight-of 1))) 'i 'j))
		       (list (/ size 32) :n 1))))))

;;; ---- the 16 largest: of each 4096, by groups side by side, then of those. X's numbers themselves, or, if IN-PAIRS, numbers each with which it is
(defparameter *candidates* 16)
(defun top-few (x) (let ((first (node :top-few (list x) (list (* 2 *candidates* (ceiling (dim x) 4096)) (across x))))) (if (> (dim x) 4096) (node :top-few (list first) (list (* 2 *candidates*) (across x)) :in-pairs t) first)))
(define-kernel :top-few (g n)
  (let* ((x (first (n-from n))) (pairs (fact n :in-pairs)) (size (if pairs (/ (dim x) 2) (dim x))))
    (if (and pairs (> size 4096)) (error "Too many numbers"))
    (finish-kernel `(let* ((j (group-at 1)) (first (* (group-at 0) 4096)) (me (local-at 0)) (mine (array real 16)) (mosts (shared real 8)) (ats (shared exact 8)))
		      (dotimes (l 16) (let ((i (+ first (+ (* l 256) me)))) (store! mine l (if (< i ,size) ,(load-form x (if pairs `(* 2 (min i ,(1- size))) `(min i ,(1- size))) 'j) -1.0e30))))
		      (dotimes (k ,*candidates*)
			(let* ((most -1.0e30) (slot 0))
			  (dotimes (l 16) (when (> (mine l) most) (set! most (mine l)) (set! slot l)))
			  (let* ((at (+ (* slot 256) me)) (top (all-max most)) (its (- (all-max (if (= most top) (- at) -2147483647)))))
			    (when (= (lane) 0) (store! mosts (/ me (lanes)) top) (store! ats (/ me (lanes)) its)) (meet)
			    (set! top (mosts 0)) (set! its (ats 0))
			    (dotimes (l (/ 256 (lanes))) (when (or (> (mosts l) top) (and (= (mosts l) top) (< (ats l) its))) (set! top (mosts l)) (set! its (ats l))))
			    (when (= its at) (store! mine slot -1.0e30)
			      ,(put-form n 'top `(+ (* (group-at 0) ,(* 2 *candidates*)) (* 2 k)) 'j) ,(put-form n (if pairs (load-form x '(+ (* 2 at) 1) 'j) '(real (+ first at))) `(+ (* (group-at 0) ,(* 2 *candidates*)) (+ (* 2 k) 1)) 'j))
			    (meet)))))
		   (list (ceiling size 4096) (across n) 1) (list 256 1 1))))

;;; ---- a way through the candidates: each place's best, counting how well it follows the one chosen before it. BEFORE and AFTER have a row for each token; H is what's said for each place about how they go together
(defun walk (candidates h before after ids) (node :walk (list candidates h before after ids) (list 2 :n)))	;each guess, and how likely the draft thinks it, 0 to 1
(define-kernel :walk (g n)
  (destructuring-bind (candidates h before after ids) (n-from n)
    (let* ((size (dim h)) (fours (ceiling (/ size 4) (target :lanes))))
      (finish-kernel `(let* ((latest ,(ids-form ids)) (state (array vec4 ,fours)) (scores (array real ,*candidates*)))
			(when (= (lane) 0) ,(put-form n '(real latest) 0 0) ,(put-form n 1.0 1 0))
			(dotimes (j n 1)
			  (dotimes (c ,fours) (let ((i (* 4 (+ (lane) (* c (lanes)))))) (store! state c (if (< i ,size) (* (top-halves ,(weight-name before) (+ (* latest ,size) (min i ,(- size 4)))) ,(load-4-form h `(min i ,(- size 4)) 'j)) (vec4 0.0 0.0 0.0 0.0)))))
			  (let* ((most -1.0e30) (best 0))
			    (dotimes (k ,*candidates*)
			      (let* ((id (exact ,(load-form candidates '(+ (* 2 k) 1) 'j))) (sum 0.0))
				(dotimes (c ,fours) (let ((i (* 4 (+ (lane) (* c (lanes)))))) (when (< i ,size) (add! sum (dot (state c) (top-halves ,(weight-name after) (+ (* id ,size) i)))))))
				(let ((score (+ ,(load-form candidates '(* 2 k) 'j) (all-sum sum)))) (store! scores k score) (when (> score most) (set! most score) (set! best id)))))
			    (set! latest best) (when (= (lane) 0) (let ((all 0.0)) (dotimes (k ,*candidates*) (add! all (exp (- (scores k) most)))) ,(put-form n '(real best) 0 'j) ,(put-form n '(/ 1.0 all) 1 'j))))))
		     (list 1 1 1)))))

;;; ---- or all ways: for each place its candidates, and how likely each is after each of those of the place before; the first place comes after the latest token, so there all rows are the same. Of place J: the candidates, then 16 rows of odds
(defun ways (candidates h before after ids) (node :ways (list candidates h before after ids) (list (* *candidates* (1+ *candidates*)) :n)))
(define-kernel :ways (g n)
  (destructuring-bind (candidates h before after ids) (n-from n)
    (let* ((size (dim h)) (fours (ceiling (/ size 4) (target :lanes))) (many *candidates*))
      (finish-kernel `(let* ((p (group-at 0)) (j (group-at 1)) (scores (array real ,many)) (most -1.0e30))
			(when (> j 0)
			  (let* ((latest (if (= j 1) (wholes ,(offset-name ids)) (exact ,(load-form candidates '(+ (* 2 p) 1) '(max 0 (- j 1)))))) (state (array vec4 ,fours)))
			    (dotimes (c ,fours) (let ((i (* 4 (+ (lane) (* c (lanes)))))) (store! state c (if (< i ,size) (* (top-halves ,(weight-name before) (+ (* latest ,size) (min i ,(- size 4)))) ,(load-4-form h `(min i ,(- size 4)) 'j)) (vec4 0.0 0.0 0.0 0.0)))))
			    (dotimes (k ,many)
			      (let* ((id (exact ,(load-form candidates '(+ (* 2 k) 1) 'j))) (sum 0.0))
				(dotimes (c ,fours) (let ((i (* 4 (+ (lane) (* c (lanes)))))) (when (< i ,size) (add! sum (dot (state c) (top-halves ,(weight-name after) (+ (* id ,size) i)))))))
				(let ((score (+ ,(load-form candidates '(* 2 k) 'j) (all-sum sum)))) (store! scores k score) (set! most (max most score)))
				(when (= p 0) (when (= (lane) 0) ,(put-form n '(real id) 'k 'j)))))
			    (when (= (lane) 0) (let ((all 0.0)) (dotimes (k ,many) (add! all (exp (- (scores k) most)))) (dotimes (k ,many) ,(put-form n '(/ (exp (- (scores k) most)) all) `(+ (* (+ p 1) ,many) k) 'j)))))))
		     (list many :n 1)))))
(defvar *ways* nil)				;whether the guesser gives those

;;; What's between its sums may be larger than 16 bits hold: a gate's product most of all, for a rare word. An infinite one spoils the guesses, and what's remembered of them
(defun in-32 (n) (setf (n-facts n) (list* :kept :real (n-facts n))) n)
;;; ---- the network. What it remembers of each token comes from the large one; a block's own is written after it, and over it goes what comes next
(defvar *source* nil)				;(place size length): where the large one keeps what goes into its layers. NIL: the block's to be made
(defun config-of (model &rest names) (apply #'json:json-value (model-value model "config") names))
(defvar *pack* t)				;the large matrices in 8 bits
;;; Tokens are numbered about as they're common, so nearly all that's written is among the first ones: the draft may choose from those alone. NIL: from all
(defvar *guessed-from* nil)
(defun first-rows (w count) (if (and count (< count (second (n-shape w)))) (node :weight nil (list (dim w) count) :tensor (fact w :tensor)) w))
(define-model :dflash2 (model length)
  (flet ((say (&rest names) (apply #'config-of model names)) (part (i name) (funcall (if (and *pack* (search "_proj" name)) #'packed-weight #'weight) (format nil "layers.~D.~A.weight" i name))))
    (let* ((size (say "hidden_size")) (heads (say "num_attention_heads")) (groups (say "num_key_value_heads")) (key (say "head_dim")) (least (float (say "rms_norm_eps") 1.0)) (base (say "rope_theta")) (ids (tokens)) (within `(rem i ,key)))
      (if (and (say "is_causal") (= (say "dflash_config" "conv_kernel_size") 2) (= (say "dflash_config" "selector_top_k") *candidates*)) nil (error "This draft isn't of the kind that's known here"))
      (labels ((normal (x name) (scaled (rms x least) (weight name)))
	       (keys (i h) (keep (turn (each-of (* groups key) '(lambda (e w) (* e w)) (rms (times (part i "self_attn.k_proj") h) least :size key) (list (part i "self_attn.k_norm") within)) key base :apart (/ key 2)) length))
	       (values-of (i h) (keep (times (part i "self_attn.v_proj") h) length))
	       (wrapped (x norm conv function)
		 (let* ((h (normal x norm)) (w (weight (format nil "~A.base_kernel" conv))) (c (times (weight (format nil "~A.kernel_projection.weight" conv)) h))) (plus x (in-32 (paired (in-32 (funcall function (in-32 (paired h c w 0)))) c w 1)))))
	       (attention (i h)
		 (let* ((k (keys i h)) (v (values-of i h)) (q (turn (each-of (* heads key) '(lambda (e w) (* e w)) (rms (times (part i "self_attn.q_proj") h) least :size key) (list (part i "self_attn.q_norm") within)) key base :apart (/ key 2)))) (times (part i "self_attn.o_proj") (attend q k v heads groups key :window (if (> length (say "sliding_window")) (say "sliding_window") nil)))))
	       (forward (i h) (times (part i "mlp.down_proj") (in-32 (each `(lambda (up gate) (* up ,(swished 'gate))) (in-32 (times (part i "mlp.up_proj") h)) (in-32 (times (part i "mlp.gate_proj") h)))))))
	(if *source*
	    (let* ((from (node :there nil (list (second *source*) :n) :ring t :length (third *source*))) (h (progn (setf (n-place from) (first *source*)) (normal (in-32 (times (if *pack* (packed-weight "fc.weight") (weight "fc.weight")) from)) "hidden_norm.weight"))))	;sums of numbers as large as 16 bits can hold: they need 32)
	      (dotimes (i (say "num_hidden_layers")) (keys i h) (values-of i h)) (last-one h))
	    (let ((x (rows (weight "token_embd.weight") ids)))
	      (dotimes (i (say "num_hidden_layers"))
		(setq x (wrapped x (format nil "layers.~D.input_layernorm.weight" i) (format nil "layers.~D.attention_conv" i) #'(lambda (h) (attention i h))))
		(setq x (wrapped x (format nil "layers.~D.post_attention_layernorm.weight" i) (format nil "layers.~D.mlp_conv" i) #'(lambda (h) (forward i h)))))
	      (let ((h (normal x "norm.weight")))
		(funcall (if *ways* #'ways #'walk) (top-few (times (first-rows (weight "output.weight") *guessed-from*) h)) (times (weight "candidate_selector.hidden_projection.weight") h) (weight "candidate_selector.predecessor_codebook") (weight "candidate_selector.successor_codebook") ids))))))))

;;; ---- both together
(defstruct pair reader short-reader checker checkers guess-cost follower short-follower guesser short-guesser block mask)	;the SHORT ones are for 32 tokens or fewer: the others' kernels do no less work for 5 than for 64	;CHECKERS: programs of the large one that check a line, fewest words first: (most program least seconds seconds), what LEAST words cost and what MOST; CHECKER is the last's.
					;READER and CHECKER are the large one: for prompts, and for guesses; FOLLOWER tells the draft of tokens, GUESSER guesses
;;; The numbers in config.json are of layers whose results are meant: what's wanted is what goes into the next. With the one before it, or the plain mean of the large one's streams, half as many guesses are right
(defun load-pair (model folder &key (context 2048) (most 6080) (sizes '(2 4 8 16 32)))	;SIZES: how many words may be checked at once, and by programs of their own
  (word-list model)			;now, not when the first text's read
  (let* ((most (min most context)) (d (open-safe folder "dflash2")) (config (model-value d "config")) (block (json:json-value config "block_size")) (ids (mapcar #'1+ (coerce (json:json-value config "dflash_config" "target_layer_ids") 'list))))
    (dolist (name '("token_embd.weight" "output.weight")) (setf (gethash name (model-tensors d)) (find-tensor model name)))	;it has none of its own
    (let* ((reader (load-program model :most most :context context :choose t :reading (> most 32) :captures ids :room (+ 65536 (* 2 context (json:json-value config "num_hidden_layers") (json:json-value config "num_key_value_heads") (json:json-value config "head_dim")))))
	   (checkers (loop for k in sizes for low = 1 then (1+ before) for before = k collect (list k (load-program model :most k :context context :choose t :like reader :tentative t) low 0.0 0.0)))
	   (short-reader (if (> most 32) (load-program model :most 32 :context context :choose t :like reader) reader))
	   (follower (let ((*source* (program-features reader))) (load-program d :most most :context context :guest reader)))
	   (short-follower (if (> most 32) (let ((*source* (program-features reader))) (load-program d :most 32 :context context :like follower :guest reader)) follower))
	   (guesser (load-program d :most block :context context :like follower :guest reader))
	   (short-guesser (let ((*guessed-from* (target :guessed-from))) (load-program d :most block :context context :like follower :guest reader))))
      (if (gethash "per_layer_token_embd.weight" (model-tensors model)) (bring-soon model "per_layer_token_embd.weight"))
      (dolist (p (list reader short-reader follower short-follower)) (warm-up p)) (warm-up guesser) (warm-up short-guesser)
      (flet ((cost (p &optional (n (program-most p))) (warm-up p) (let ((ids (loop for i below n collect (+ 300 (* 7 i))))) (/ (fastest 4 #'(lambda () (evaluate p ids 0))) 1000000.0))))	;as it is on this machine
	(dolist (c checkers) (setf (fourth c) (cost (second c) (third c)) (fifth c) (cost (second c) (first c))))
	(make-pair :reader reader :short-reader short-reader :short-follower short-follower :checker (second (car (last checkers))) :checkers checkers :guess-cost (cost short-guesser) :short-guesser short-guesser :follower follower :guesser guesser :block block :mask (json:json-value config "dflash_config" "mask_token_id"))))))
;;; ---- words that were there before. What followed the last time the latest words stood in the text is guessed too: then a run may check more words than the draft can guess
(defstruct (earlier (:constructor new-earlier (room &aux (words (make-array room)) (before (make-array room))))) words before (count 0) (latest (make-hash-table)))	;BEFORE: for each place, the one before it where the same three words end; LATEST: three words, as one number -> the last such place
(defun add-word (e x)
  (let ((v (earlier-words e)) (n (earlier-count e)))
    (when (< n (length v))
      (setf (svref v n) x (earlier-count e) (1+ n))
      (if (>= n 2) (let ((key (logior (ash (svref v (- n 2)) 40) (ash (svref v (1- n)) 20) x))) (setf (svref (earlier-before e) n) (gethash key (earlier-latest e)) (gethash key (earlier-latest e)) n))))))
(defun find-earlier (e)				;where what followed begins, and how many words are alike before it, 3 to 64: the most, and of those the last. NIL: they're new
  (let* ((v (earlier-words e)) (last (1- (earlier-count e))) (most 0) (place nil))
    (if (>= last 3)
	(do ((q (svref (earlier-before e) last) (svref (earlier-before e) q)) (tries 0 (1+ tries))) ((or (null q) (= tries 64) (= most 64)))
	  (let ((k 3)) (loop while (and (< k 64) (<= k q) (eql (svref v (- q k)) (svref v (- last k)))) do (incf k)) (if (> k most) (setq most k place (1+ q))))))
    (values place most)))
;;; How often such a word was right, in 7,300 places of 16 texts of ours (prose and programs, 2026-12-29), by how many words were alike before it. That's where the draft guesses the same, or can't guess any more. Where it guesses another word
;;; it's the draft that's right, unless many are alike and the draft isn't sure
(defun copy-odds (alike) (cond ((< alike 4) 0.92) ((< alike 8) 0.93) ((< alike 12) 0.96) ((< alike 32) 0.98) (t 0.99)))
;;; The guesses, and how likely each is if those before it are right: G is what the guesser gave for a block, at most MOST of them
(defun line-of (g block e most)
  (let ((line nil) (odds nil) (drafted t))
    (multiple-value-bind (place alike) (find-earlier e)
      (loop for j from 1 to most do
	(let* ((mine (if (and drafted (< j block) (<= 0.0 (aref g (1+ (* 2 j))) 1.01)) (truncate (aref g (* 2 j))))) (sure (if mine (aref g (1+ (* 2 j))) 0.0)) (at (if place (+ place (1- j)))) (its (if (and at (< at (earlier-count e))) (svref (earlier-words e) at))))
	  (cond ((and mine its (/= mine its)) (if (and (>= alike 16) (< sure 0.75)) (setq mine its sure 0.6 drafted nil) (setq place nil)))
		(its (setq mine its sure (max sure (copy-odds alike)))))
	  (if (null mine) (return)) (push mine line) (push sure odds))))
    (values (nreverse line) (nreverse odds))))
;;; How many words to check. How likely each guess is, if those before it are right, is known to a few hundredths; so the words a run may be expected to give are known for each number of them. The best is
;;; the one with the most words over what its time would have given anyway, RATE words a second
(defun check-cost (pair n) (destructuring-bind (most p low its-cost cost) (find-if #'(lambda (c) (<= n (first c))) (pair-checkers pair)) (declare (ignore p)) (if (= most low) cost (+ its-cost (* (/ (- (max n low) low) (float (- most low))) (- cost its-cost))))))
(defun worth-checking (pair odds rate)
  (let ((best 1) (most nil) (words 1.0) (chance 1.0) (k 1))
    (loop (let ((worth (- words (* rate (check-cost pair k))))) (if (or (null most) (> worth most)) (setq most worth best k)))
	  (if (null odds) (return best)) (setq chance (* chance (pop odds))) (incf words chance) (incf k))))
;;; How rare the latest words are, 0 to 1: the share of them, the newer the more, that the short guesser doesn't know. The chat's own marks aren't words
(defun rarity (pair tokens so-far)
  (let ((kinds (w-kinds (word-list (program-model (pair-reader pair))))) (from (target :guessed-from)))
    (dolist (x tokens so-far) (if (eql (svref kinds x) 1) (setq so-far (+ (* 31/32 so-far) (if (< x from) 0.0 1/32)))))))
(defun speak (pair text &key (count 128) (stream *standard-output*) (times nil) (say nil) (all nil) (past 0) (earlier nil) (stop nil))	;as COMPLETE. PAST: tokens that are in its memory already, TEXT comes after them; EARLIER: the words so far, kept from one call to the next. STOP: a function; once it gives true, no more is written. ALL: check all that's guessed, whatever it costs. SAY: called with new tokens as soon as they're known. Gives the tokens; how many runs of the large one they took; seconds: reading, guessing, checking, telling; how many tokens are in its memory now; and those said that aren't, which the next text has to begin with
  (let* ((reader (pair-reader pair)) (model (program-model reader)) (asked (if (consp text) text (tokens-of model text))) (made nil) (n 0) (runs 0) (next nil) (ends (w-ends (word-list model))) (room (program-context reader)) (spent (list 0.0 0.0 0.0 0.0)) (block (pair-block pair)) (told 0) (earlier (or earlier (new-earlier (1+ room)))) (known nil) (most (first (car (last (pair-checkers pair))))) (rare (rarity pair (last asked 128) 0.0)))
    (flet ((say (l) (let ((l (loop for x in l for i from told below count until (member x ends) collect x))) (if l (progn (incf told (length l)) (if say (funcall say l)) (if known nil (progn (setq known t) (dolist (x asked) (add-word earlier x)))) (dolist (x l) (add-word earlier x)))))))
    (macrolet ((timed (k form) `(let ((t0 (get-internal-real-time))) (prog1 ,form (incf (nth ,k spent) (since t0))))))
      (timed 0 (flet ((short-p (n) (<= n (program-most (pair-short-reader pair)))))
		 (let ((v (read-tokens asked past #'(lambda (n) (if (short-p n) (pair-short-reader pair) reader)) #'(lambda (now past) (evaluate (if (short-p (length now)) (pair-short-follower pair) (pair-follower pair)) now past :wait nil))))) (setq next (truncate (aref v 0)) past (+ past (length asked))))))
      (say (list next))
      (loop
	(if (or (>= told count) (member next ends) (and stop (funcall stop)) (> (+ past block) room)) (return))
	(let* ((v (timed 1 (evaluate (if (> rare 0.04) (pair-guesser pair) (pair-short-guesser pair)) (cons next (make-list (1- block) :initial-element (pair-mask pair))) past))) (guesses nil) (size 0))
	  (multiple-value-bind (line odds) (line-of v block earlier (1- (min most (- room past))))
	    (setq size (if all (1+ (length line)) (worth-checking pair odds (/ (+ 5.0 n) (+ (pair-guess-cost pair) (check-cost pair block) (reduce #'+ (cdr spent)))))) guesses (subseq line 0 (1- size))))	;the rate so far, begun with a run of 5 words
	  (let* ((tried (cons next guesses)) (v (timed 2 (evaluate (second (find-if #'(lambda (c) (<= size (first c))) (pair-checkers pair))) tried past))) (right (loop for g in guesses for i from 0 while (= g (truncate (aref v i))) count t)) (stay (subseq tried 0 (1+ right))))
	  (incf runs) (setq next (truncate (aref v right)))
	  (let ((end (position-if #'(lambda (x) (member x ends)) stay))) (if end (setq next (nth end stay) stay (subseq stay 0 end))))
	  (say (append (cdr stay) (list next)))
	  (if stay (progn (timed 3 (evaluate (pair-short-follower pair) stay past :wait nil)) (incf past (length stay)) (incf n (length stay)) (setq rare (rarity pair stay rare)) (dolist (x stay) (push x made)))))))))
    (if (> told n) (push next made))		;said already, though nothing's been made of it
    (setq made (nreverse made)) (if (> (length made) count) (setq made (subseq made 0 count)))
    (if stream (format stream "~&~A~%" (text-of model (append asked made))))
    (if times (format t "~&read ~D tokens at ~,1F a second, wrote ~D at ~,1F, ~,2F for each run; guessing ~,1F ms, checking ~,1F, telling ~,1F~%" (length asked) (/ (length asked) (max 1e-6 (first spent))) n (/ n (max 1e-6 (+ (second spent) (third spent) (fourth spent)))) (/ n (max 1.0 runs)) (/ (* 1000 (second spent)) (max 1 runs)) (/ (* 1000 (third spent)) (max 1 runs)) (/ (* 1000 (fourth spent)) (max 1 runs))))
    (values made runs spent past (if (or (null next) (member next ends)) nil (list next)))))
