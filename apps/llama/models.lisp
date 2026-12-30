;;; -*- Mode: Lisp; Package: LLAMA -*-
;;; The graphs of the kinds of models there are, from what their files say. Ours; the networks as their papers have them (Llama 2, arXiv 2307.09288; Mistral 7B, arXiv 2310.06825)
(in-package "LLAMA")

(defmacro define-model (kind (model length) &body body) `(setf (get ',kind 'model) #'(lambda (,model ,length) (declare (ignorable ,length)) ,@body)))	;gives the last node; LENGTH: how many tokens are remembered
(defun plus (a b) (let ((n (each '(lambda (a b) (+ a b)) a b))) (setf (n-facts n) (list* :kept :real (n-facts n))) n))	;the sum that goes through the layers
(defun scaled (x w) (each '(lambda (x w) (* x w)) x w))

;;; Layers of attention and a net, one after another: Llama, Mistral, Qwen 2, 3 and 3.5. What the file has says what's done: numbers added to queries, keys and values (Qwen 2), norms of queries and keys (Qwen 3), experts, angles changed for long texts (Llama 3.1); a gate for what attention finds, delta nets in place of attention in most layers, and an expert that's always asked (Qwen 3.5; which numbers lie where: llama.cpp, MIT).
;;; HALVED: the two numbers that are turned together lie half a head apart; else side by side, as in Llama's files, whose rows were put in another order for it
(defun layered (model length halved)
  (labels ((its (key &rest more) (apply #'its-value model key more)) (there (name) (gethash name (model-tensors model))) (name-of (i name) (format nil "blk.~D.~A" i name)) (part (i name) (weight (name-of i name)))
	   (moved (x name) (if (there name) (each '(lambda (x b) (+ x b)) x (weight name)) x)))
    (let* ((heads (its "attention.head_count")) (groups (let ((v (its "attention.head_count_kv" heads))) (if (integerp v) v (reduce #'max (whole-run model v))))) (size (its "attention.key_length" (/ (its "embedding_length") heads))) (turned (its "rope.dimension_count" size)) (base (its "rope.freq_base" 10000.0)) (least (its "attention.layer_norm_rms_epsilon"))
	   (dheads (its "ssm.time_step_rank" 0)) (dsize (its "ssm.state_size" 0)) (inner (* dheads dsize)) (layers (- (its "block_count") (its "nextn_predict_layers" 0))) (x (rows (weight "token_embd.weight") (tokens))) (slower (if (there "rope_freqs.weight") (weight "rope_freqs.weight") nil)))
      (labels ((asks (i h which heads)
		 (let ((q (moved (times (part i (format nil "attn_~A.weight" which)) h) (name-of i (format nil "attn_~A.bias" which)))) (norm (name-of i (format nil "attn_~A_norm.weight" which))))
		   (values (turn (if (there norm) (each-of (* heads size) '(lambda (e w) (* e w)) (if (= (dim q) (* 2 heads size)) (rms q least :size size :stride (* 2 size) :parts heads) (rms q least :size size)) (list (weight norm) `(rem i ,size))) q) size base :turned turned :apart (if halved (/ turned 2) 1) :slower slower) q)))
	       (attention (i h)
		 (multiple-value-bind (q asked) (asks i h "q" heads)
		   (let* ((k (keep (asks i h "k" groups) length)) (v (keep (moved (times (part i "attn_v.weight") h) (name-of i "attn_v.bias")) length)) (found (attend q k v heads groups size)))
		     (times (part i "attn_output.weight")
			    (if (= (dim asked) (* 2 heads size)) (each-of (* heads size) `(lambda (e gate) (* e ,(logistic 'gate))) found (list asked `(+ (* (/ i ,size) ,(* 2 size)) (+ ,size (rem i ,size))))) found)))))	;each head's gate lies behind its query
	       (delta-net (i h)
		 (let* ((qkv (carried (taps (carried (times (part i "attn_qkv.weight") h)) (part i "ssm_conv1d.weight") (* 2 inner) :unit dsize :upto inner :least least)))
			(both (carried (each-of (* 2 dheads) `(lambda (beta alpha) (if (< i ,dheads) beta alpha)) (list (times (part i "ssm_beta.weight") h) `(min i ,(1- dheads))) (list (times (part i "ssm_alpha.weight") h) `(max 0 (- i ,dheads))))))
			(found (delta qkv both (weight (name-of i (if (there (name-of i "ssm_dt.bias")) "ssm_dt.bias" "ssm_dt"))) (part i "ssm_a") (memory-of (* dheads dsize dsize)) dheads dsize)))
		   (times (part i "ssm_out.weight") (each-of inner `(lambda (e w gate) (* (* e w) ,(swished 'gate))) (rms found least :size dsize) (list (part i "ssm_norm.weight") `(rem i ,dsize)) (times (part i "attn_gate.weight") h)))))
	       (net (i h)
		 (if (there (name-of i "ffn_gate_inp.weight"))
		     (let* ((chosen (choose (times (part i "ffn_gate_inp.weight") h) (its "expert_used_count"))) (wide (its "embedding_length"))
			    (own (gather-experts (part i "ffn_down_exps.weight") (experts (part i "ffn_gate_exps.weight") (part i "ffn_up_exps.weight") h chosen `(lambda (gate up) (* ,(swished 'gate) up)) (its "expert_feed_forward_length")) chosen wide)))
		       (if (there (name-of i "ffn_gate_inp_shexp.weight"))
			   (let* ((shared (net-of i h "_shexp")) (own (if (= (dim own) wide) own (parts-added own wide))))
			     (each-of wide `(lambda (own shared gate) (+ own (* shared ,(logistic 'gate)))) own shared (list (times (part i "ffn_gate_inp_shexp.weight") h) 0)))
			   (if (= (dim own) wide) own (parts-added own wide))))
		     (net-of i h "")))
	       (net-of (i h which)
		 (flet ((its-part (name) (part i (format nil "ffn_~A~A.weight" name which))))
		   (let ((gate (each `(lambda (x) ,(swished 'x)) (times (its-part "gate") h)))) (times (its-part "down") (each '(lambda (up gate) (* up gate)) (times (its-part "up") h) gate))))))
	(dotimes (i layers)
	  (let* ((h (scaled (rms x least) (part i "attn_norm.weight"))))
	    (setq x (plus x (if (there (name-of i "ssm_a")) (delta-net i h) (attention i h))))
	    (setq x (plus x (net i (scaled (rms x least) (part i (if (there (name-of i "ffn_norm.weight")) "ffn_norm.weight" "post_attention_norm.weight"))))))))
	(times (weight (if (there "output.weight") "output.weight" "token_embd.weight")) (scaled (rms (last-one x) least) (weight "output_norm.weight")))))))
(defun parts-added (parts size)			;the parts of SIZE that lie side by side in PARTS, added up
  (let ((names (loop for p below (/ (dim parts) size) collect (numbered "PART" p)))) (apply #'each-of size `(lambda ,names ,(sum-of names)) (loop for p from 0 for nil in names collect (list parts `(+ i ,(* p size)))))))
(define-model :llama (model length) (layered model length nil))
(define-model :qwen2 (model length) (layered model length t))
(define-model :qwen3 (model length) (layered model length t))
(define-model :qwen3moe (model length) (layered model length t))
(define-model :qwen35 (model length) (layered model length t))
(define-model :qwen35moe (model length) (layered model length t))

(defun logistic (x) `(/ 1.0 (+ 1.0 (exp (- ,x)))))
(defun swished (x) `(/ ,x (+ 1.0 (exp (- ,x)))))
;;; Qwen4 (qwen4exp). Four sums go through the layers side by side; each layer has a mixture of them, and says how much of its result each gets. Three layers of four have a delta net, the fourth attention;
;;; then experts. The attention chooses among blocks of four tokens, its 2048 best: up to so many it's plain attention, and that's all there is of it yet
(defparameter *for-the-draft* 8192)		;tokens whose features are there for it: a power of 2, more than any run has
(define-model :qwen4exp (model length)
  (labels ((its (key &rest more) (apply #'its-value model key more)) (part (i name) (weight (format nil "blk.~D.~A" i name))) (all (key) (whole-run model (its key))))
    (let* ((size (its "embedding_length")) (streams (its "hyper_connection.count")) (wide (* size streams)) (rank (its "hyper_connection.low_rank")) (least (its "attention.layer_norm_rms_epsilon")) (captured nil)
	   (heads (its "attention.head_count")) (groups (its "attention.head_count_kv")) (key (its "attention.key_length")) (base (its "rope.freq_base")) (turned (its "rope.dimension_count"))
	   (dheads (its "ssm.time_step_rank")) (dsize (its "ssm.state_size")) (inner (* dheads dsize)) (experts (its "expert_used_count")) (ff (its "expert_feed_forward_length")) (recurrent (all "attention.recurrent_layers")) (ple (all "ple.layers"))
	   (again `(rem i ,size)) (stream `(/ i ,size)) (rows (rows (weight "token_embd.weight") (tokens))) (table (table-rows model)) (x (each-of wide '(lambda (e) e) (list rows again))))
      (setf (n-facts x) (list* :kept :real (n-facts x)))
      (labels ((normal (x w) (scaled (rms x least :size size) w))
	       (mixed (x norm down up inject) (let ((low (shrunk down x norm rank streams inject least))) (values (mixed-by up low x norm rank streams) low)))	;the mixture, and how much each stream is to get of what's made of it
	       (remember (i h)		;what later tokens want of these: their keys and values, and the keys of the blocks they're in
		 (let ((isize (its "attention.indexer.key_length")))
		   (values (keep (turn (each-of (* groups key) '(lambda (e w) (* e w)) (rms (times (part i "attn_k.weight") h) least :size key) (list (part i "attn_k_norm.weight") `(rem i ,key))) key base :turned turned :apart (/ turned 2)) length)
			   (keep (times (part i "attn_v.weight") h) length)
			   (if (> length (its "attention.indexer.top_k")) (block-keys i h isize) nil))))
	       (block-ready (i isize x name count back) (turn (each-of (* count isize) '(lambda (e w) (* e w)) (rms x least :size isize) (list (part i name) `(rem i ,isize))) isize base :turned turned :apart (/ turned 2) :back back))
	       (block-keys (i h isize) (keep (block-ready i isize (fours (keep (times (part i "indexer.k_proj.weight") h) length)) "indexer.k_norm.weight" 1 3) length))
	       (attention (i h x low)
		 (multiple-value-bind (k v blocks) (remember i h)
		 (let* ((asked (times (part i "attn_q.weight") h)) (within `(rem i ,key))
			(q (turn (each-of (* heads key) '(lambda (e w) (* e w)) (rms asked least :size key :stride (* 2 key) :parts heads) (list (part i "attn_q_norm.weight") within)) key base :turned turned :apart (/ turned 2)))
			(picked (if blocks
				    (let ((iheads (its "attention.indexer.head_count")) (isize (its "attention.indexer.key_length")))
				      (top-blocks (block-scores (block-ready i isize (times (part i "indexer.q_proj.weight") h) "indexer.q_norm.weight" iheads 0) blocks iheads isize length) (/ (its "attention.indexer.top_k") 4)))
				    nil)))
		   (times-into (part i "attn_output.weight") (each-of (* heads key) `(lambda (e gate) (* e ,(logistic 'gate))) (attend q k v heads groups key :picked picked) (list asked `(+ (* (/ i ,key) ,(* 2 key)) ,(+ key 0) ,within))) x low rank streams))))
	       (net (i h x low)
		 (let* ((all (carried (times (part i "attn_qkv_gate.weight") h))) (qkv (carried (taps all (part i "ssm_conv1d.weight") (* 2 inner) :unit dsize :upto inner :least least)))
			(found (delta qkv (carried (times (part i "ssm_beta_alpha.weight") h)) (part i "ssm_dt.bias") (part i "ssm_a") (memory-of (* dheads dsize dsize)) dheads dsize)))
		   (times-into (part i "ssm_out.weight") (each-of inner `(lambda (e w gate) (* (* e w) ,(logistic 'gate))) (rms found least :size dsize) (list (part i "ssm_norm.weight") `(rem i ,dsize)) (list all `(+ i ,(* 2 inner)))) x low rank streams)))
	       (mixture (i h x low)
		 (let* ((chosen (choose (times (part i "ffn_gate_inp.weight") h) experts)) (both `(lambda (gate up) (* ,(swished 'gate) up)))
			(own (gather-experts (part i "ffn_down_exps.weight") (experts (part i "ffn_gate_exps.weight") (part i "ffn_up_exps.weight") h chosen both ff) chosen size))
			(shared (times (part i "ffn_down_shexp.weight") (each both (times (part i "ffn_gate_shexp.weight") h) (times (part i "ffn_up_shexp.weight") h)))) (how-much (times (part i "ffn_gate_inp_shexp.weight") h)))
		   (sum-into own shared how-much x low rank streams)))
	       (groups-of-words (i x)		;what a table has for each token with the one before it, and with the two before
		 (let* ((e (unpacked table 128 16)) (k (normal (times (part i "ple_key.weight") e) (part i "ple_norm_key.weight"))) (q (normal x (part i "ple_norm_query.weight")))
			(gate (each `(lambda (s) (let* ((s (* s ,(/ 1.0 (sqrt (float size))))) (r (sqrt (max (abs s) 1.0e-6))) (r (if (< s 0.0) (- r) r))) ,(logistic 'r))) (dots k q streams)))
			(gated (each-of wide '(lambda (e gate) (* e gate)) (list (times (part i "ple_value.weight") e) again) (list gate stream)))
			(before (each `(lambda (e) ,(swished 'e)) (taps (carried (normal gated (part i "ple_norm_conv.weight"))) (part i "ple_conv1d.weight") wide :every (its "ple.ngram_size")))) (n (each '(lambda (x a b) (+ x (+ a b))) x gated before)))
		   (setf (n-facts n) (list* :kept :real (n-facts n))) n)))
	(let ((layers (- (its "block_count") (its "nextn_predict_layers" 0))) (end nil))	;END: what a program for reading alone gives, which nobody wants
	(dotimes (i layers)
	  (if (find i ple) (setq x (groups-of-words i x)))
	  (multiple-value-bind (h low) (mixed x (part i "hc_attn_norm.weight") (part i "hc_attn_down_inject.weight") (part i "hc_attn_up.weight") t) (if (member i *captures*) (push h captured)) (if (and *reading* (= i (1- layers)) (not (svref recurrent i))) (progn (remember i h) (return (setq end (last-one low))))) (setq x (if (svref recurrent i) (net i h x low) (attention i h x low))))
	  (multiple-value-bind (h low) (mixed x (part i "hc_ffn_norm.weight") (part i "hc_ffn_down_inject.weight") (part i "hc_ffn_up.weight") t) (setq x (mixture i h x low))))
	(if captured			;side by side: what those layers make of the streams, before their delta net or attention
	    (let ((n (each-of (* size (length captured)) `(lambda ,(loop for k below (length captured) collect (numbered "F" k)) (max -65000.0 (min 65000.0 ,(let ((form (numbered "F" (1- (length captured))))) (loop for k from (- (length captured) 2) downto 0 do (setq form `(if (< i ,(* size (1+ k))) ,(numbered "F" k) ,form))) form))))	;they're kept in 16 bits. A rare token's are larger than those can hold, and one infinite number spoils what the draft remembers from then on
			      (list (first (last captured)) again) (list (fourth captured) again) (list (third captured) again) (list (second captured) again) (list (first captured) again))))
	      (setf (n-facts (keep n *for-the-draft* :ring t)) (list :length *for-the-draft* :ring t :name :features))))
	(or end (times (weight "output.weight") (mixed (if *tentative* x (last-one x)) (weight "output_hc_norm.weight") (weight "output_hc_down.weight") (weight "output_hc_up.weight") nil))))))))
;;; The table has a row for each of 8 ways to take 2 tokens together, and 8 to take 3: 160 million, so it stays in the file, and what's needed is read from there. Gives the words to be sent for the token at AT of SEEN
(defun table-rows (model)
  (let* ((many (whole-run model (its-value model "ple.layer_multipliers"))) (starts (whole-run model (its-value model "ple.head_offsets"))) (sizes (whole-run model (its-value model "ple.head_vocab_sizes"))) (each (its-value model "ple.heads_per_ngram")) (most (its-value model "ple.ngram_size"))
	 (end (its-value model "ple.eos_token_id")) (x (find-tensor model "per_layer_token_embd.weight")) (bytes (* 18 (/ (first (tensor-shape x)) 32))) (map (tensor-map x)))
    (if (and (eq (tensor-type x) :iq4-nl) (= bytes 72) (every #'(lambda (n) (< 0 n 268435456)) sizes)) nil (error "The table of word groups isn't packed as is known here"))
    (given (/ (* (length starts) bytes) 4)
	   #'(lambda (seen at into from)		;INTO: words of 32 bits, from FROM on; NIL: just say that they'll be wanted
	       (let ((mixed (* (aref seen at) (svref many 0))) (cut nil) (high 0) (low 0))
		 (loop for n from 2 to most do
		   (let ((before (- at (1- n)))) (setq cut (or cut (< before 0) (= (aref seen before) end))) (setq mixed (logxor mixed (* (if cut end (aref seen before)) (svref many (1- n))))))
		   (setq high (ldb (byte 32 32) mixed) low (ldb (byte 32 0) mixed))
		   (dotimes (h each)			;the rest of 64 bits, by halves: whole, they'd be numbers of any size, and slow
		     (let* ((k (+ (* (- n 2) each) h)) (size (svref sizes k)) (row (+ (rem (+ (ash (rem high size) 32) low) size) (svref starts k))) (p (+ (tensor-offset x) (* row bytes)))) (kernel:in-map map p bytes)
		       (if (null into) (kernel:part-soon map p bytes) (dotimes (b (/ bytes 4)) (setf (aref (the (array (unsigned-byte 32) (*)) into) (+ from (* k (/ bytes 4)) b)) (kernel:map-quad map (+ p (* 4 b))))))))))))))

(defun remembered-bytes (model context)		;how much memory CONTEXT tokens take, without a draft: for each layer what later tokens want of them. Known from the graph alone, before anything's loaded
  (let* ((*model* model) (*many* 1) (*weights* (make-hash-table :test #'equal)) (*nodes* nil) (*few* 1) (*reading* nil) (*tentative* nil) (*captures* nil))
    (funcall (or (get (intern (string-upcase (model-kind model)) "KEYWORD") 'model) (error "Models of the kind ~A aren't known here yet" (model-kind model))) model context)
    (* 2 (loop for n in *nodes* sum (case (n-op n) ((:keep :tail) (* (dim n) (fact n :length))) ((:memory) (* 2 (dim n))) (t 0))))))
(defun load-program (model &key (most 128) (context 2048) (choose nil) (like nil) (guest nil) (room 0) ((:tentative *tentative*) nil) ((:reading *reading*) nil) ((:captures *captures*) (if like (program-captures like) nil)))	;READING: for all of a text but its last token: its answer means nothing. CHOOSE: it gives just the likeliest token, not how likely each is
  (let* ((*model* model) (*many* most) (*weights* (make-hash-table :test #'equal)) (*nodes* nil) (*few* (if *wide* 1 (min (target :few) (ash 1 (integer-length (1- most)))))) (kind (intern (string-upcase (model-kind model)) "KEYWORD")) (maker (or (get kind 'model) (error "Models of the kind ~A aren't known here yet" kind))) (context (min context (its-value model "context_length" context))))
    (let ((result (if (and choose (not *reading*)) (likeliest (funcall maker model context)) (funcall maker model context)))) (prog1 (compile-graph model result (reverse *nodes*) most context like guest room) (if *tell-loading* (funcall *tell-loading* :program))))))

;;; Rows of a table that's read in place come from the disk the first time, thousands for a long text. So while nobody waits the whole is brought to memory, by a few processes; the system may let go of it again
(defun bring-soon (model name)
  (let* ((it (list t)) (x (find-tensor model name)) (map (tensor-map x)) (from (tensor-offset x)) (end (+ from (tensor-bytes x))) (part (ash 1 26)) (sharers 4))
    (push it (model-bringing model))		;whether to go on, and who does it
    (setf (cdr it) (loop for k below sharers collect
		    (let ((k k)) (kernel:process-run-function "Bring a table" #'(lambda () (loop for at from (+ from (* k part)) below end by (* sharers part) while (car it) do (kernel:touch-part map at (min part (- end at)))))))))))
;;; The first run of a program is ten times as slow as the others: the GPU's told of all the weights then, and what's sent and fetched gets its memory. So do one before anybody waits. Not once a text's begun: it's written at the text's start
(defun warm-up (p) (let ((n (program-most p))) (evaluate p (loop for i below n collect (+ 300 (* 7 i))) 0) (if (> n 1) (evaluate p '(300) 0)) (if *tell-loading* (funcall *tell-loading* :warm)) p))

;;; ---- text
(defun best (v n) (let ((at 0) (most (aref v 0))) (dotimes (i n at) (let ((x (aref v i))) (if (> x most) (setq most x at i))))))
(defun since (start) (/ (- (get-internal-real-time) start) 1000000.0))	;seconds, from what GET-INTERNAL-REAL-TIME gave: first whole numbers, as a single float hasn't room for the time itself
(defun complete (p text &key (reader p) (count 32) (stream *standard-output*) (times nil))	;always the likeliest token. READER: a program like P, for many tokens at once. Gives the tokens; and how many a second were read and written
  (let* ((model (program-model p)) (asked (tokens-of model text)) (past 0) (made nil) (v nil) (t0 (get-internal-real-time)) (read 0.0) (n 0) (last (w-last (word-list model))))
    (setq v (read-tokens asked 0 #'(lambda (n) (declare (ignore n)) reader)) past (length asked))
    (setq read (since t0) t0 (get-internal-real-time))
    (loop (let ((x (if (= (program-size p) 1) (truncate (aref v 0)) (best v (program-size p))))) (if (or (= n count) (eql x last)) (return)) (push x made) (incf n) (setq v (evaluate p (list x) past)) (incf past)))
    (let ((wrote (since t0)))
      (if stream (format stream "~&~A~%" (text-of model (append asked (reverse made)))))
      (if times (format t "~&read ~D tokens at ~,1F a second, wrote ~D at ~,1F~%" (length asked) (/ (length asked) (max 1e-6 read)) n (/ n (max 1e-6 wrote)))))
    (nreverse made)))
;;; What each kernel costs: all its steps by themselves, one token at a time or ACROSS of them, in milliseconds. The least of several tries
(defun profile (p &key (across 1) (past 100) (tries 8))	;PAST tokens are taken to be there: what they'd be doesn't matter for the time
  (let* ((said past) (all (program-words p)) (steps (program-steps p)) (seen nil) (sum 0.0))
    (if (program-steady p) (setq past 0)) (evaluate p (loop for i below across collect (+ 302 (* 7 i))) past)
    (flet ((cost (chosen)
	     (evaluate p (loop for i below across collect (+ 302 (* 7 i))) past) (dotimes (i steps) (setf (aref all (+ 25 (* 32 i))) said))
	     (let ((words (kernel:make-c-array (length all) :element-type '(unsigned-byte 32))) (at 8) (least nil))
	       (dotimes (i 8) (setf (aref words i) (aref all i))) (setf (aref words 0) (length chosen) (aref words 1) 0)
	       (dolist (c chosen) (dotimes (i 32) (setf (aref words (+ at i)) (if (= i 15) 0 (aref all (+ 8 (* 32 c) i))))) (incf at 32))	;one after another

	       (dotimes (i tries (* 1000 least)) (let ((t0 (get-internal-real-time))) (gpu "a try" (kernel::%hal 75 (kernel::data-address words))) (let ((x (since t0))) (if (or (null least) (< x least)) (setq least x))))))))
      (dotimes (i steps) (let ((e (or (assoc (aref all (+ 8 (* 32 i))) seen) (car (push (list (aref all (+ 8 (* 32 i))) (second (nth i (program-notes p)))) seen))))) (setf (cddr e) (cons i (cddr e)))))
      (dolist (e (reverse seen)) (let ((ms (cost (reverse (cddr e))))) (incf sum ms) (format t "~&~3D steps  ~7,3F ms  ~7,1F us each  ~S ~S~%" (length (cddr e)) ms (/ (* 1000 ms) (length (cddr e))) (second e) (n-shape-of p (car (cddr e))))))
      (format t "~&together ~,3F ms; the whole ~,3F ms~%" sum (cost (loop for i below steps collect i))))))
(defun n-shape-of (p i) (fourth (nth i (program-notes p))))
