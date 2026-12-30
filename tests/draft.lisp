;;; What tests/draft.sh runs: *MODEL* is Qwen4-35B-A3B, *DRAFT* the folder of its DFlash2 draft. Whatever's guessed, the words have to be those the large model says by itself: taking back wrong guesses is tried at every length there is.
;;; Many at once and one at a time round differently, so where the two likeliest words are nearly as likely they may part: there each of the pair's words is asked for by itself, after the same words, and few may differ
(in-package "LLAMA")
(defvar *wrong* 0)
(defun check (name right &rest more) (if right (format t "~&ok ~A~{ ~A~}~%" name more) (progn (incf *wrong*) (format t "~&WRONG ~A~{ ~S~}~%" name more))))
(check "JSON" (equalp (json:parse-json "{\"a\": -2.5e1, \"b\": [true, null, \"x\\u00e9\\n\"]}") (json:parse-json " { \"a\":-25.0,\"b\":[ true,null,\"x\\u00E9\\u000a\" ] } ")))
(dolist (bad '("[1,]" "{\"a\" 1}" "[1" "\"a" "1 2" "tru" "" "\"\\ud800x\"")) (check "refused" (nth-value 1 (ignore-errors (json:parse-json bad))) bad))
(let* ((m (open-model cl-user::*model*)) (pair (load-pair m cl-user::*draft* :context 512)) (one (load-program m :most 1 :context 512 :choose t :like (pair-reader pair))) (odd 0) (all 0) (runs 0) (given 0) (lengths nil) (longest 0))
  (dolist (text (mapcar #'(lambda (x) (format nil "<|im_start|>system~%Reasoning effort is set to off.<|im_end|>~%<|im_start|>user~%~A<|im_end|>~%<|im_start|>assistant~%<think></think>" x)) '("Repeat this text, word for word, and nothing else: The ferry left Kestrel Point at 6:42 with nineteen crates of pears, two bicycles, a grey parrot called Admiral and a letter that nobody had signed. At Low Sands the pilot, Ingrid Vale, counted 57 seals on the northern bar and wrote the number twice, because the first pencil broke." "Write a function in Python that gives the mean and the median of a list of numbers." "Write a C function that turns a string round in place, and a main that tries it." "Zähle auf Deutsch von eins bis dreißig, mit Kommas.")))	;as the draft was taught
	;how many words are checked goes by the time that takes, so the words a run gives are counted with always the most: that's the same however busy the machine is
    (multiple-value-bind (made its-runs) (speak pair text :count 96 :stream nil :all t) (if (search "Repeat" text) nil (progn (incf runs its-runs) (incf given (length made)))))
    (let* ((said nil) (made (speak pair text :count 96 :stream nil :times t :say #'(lambda (l) (setq said (append said l) longest (max longest (length l))))))) (check "said as they're known" (and made (equal said made)) (length said))
      (let ((past 0) (v nil) (l (append (tokens-of m text) made)) (start (length (tokens-of m text))))
	(setq v (read-tokens (subseq l 0 start) 0 #'(lambda (n) (if (= n 1) one (pair-reader pair)))) l (nthcdr start l) past start)
	(dolist (x l) (incf all) (if (= x (truncate (aref v 0))) nil (incf odd)) (setq v (evaluate one (list x) past)) (incf past)))))
  (check "the large model's own words" (<= odd (floor all 50)) odd "of" all "else")
  (check "words that were there before" (> longest 12) longest "at once")	;more than the draft can guess by itself
  (check "guesses help" (> given (* 7/2 runs)) (format nil "~,2F words a run" (/ given (float runs))))
  (let ((e (new-earlier 400)) (x 7) (wrong 0))	;few different words, so that much is alike: against looking everywhere
    (dotimes (i 400) (setq x (rem (+ (* x 48271) 11) 2147483647)) (add-word e (if (< i 200) (rem (floor x 1000) 3) (svref (earlier-words e) (- i 60 (floor i 100)))))
      (let ((most 2) (place nil) (v (earlier-words e))) (loop for q from (1- i) downto 0 do (let ((k 0)) (loop while (and (< k 64) (<= k q) (eql (svref v (- q k)) (svref v (- i k)))) do (incf k)) (if (> k most) (setq most k place (1+ q)))))
	(multiple-value-bind (its-place its-most) (find-earlier e) (if (and (eql its-place place) (or (null place) (= most its-most))) nil (incf wrong)))))
    (check "looked up" (= wrong 0) wrong))
  (flet ((rare (text) (> (rarity pair (tokens-of m text) 0.0) 0.04)))	;the short guesser is left when the text's words are ones it doesn't know, and only then
    (check "rare words seen" (and (rare "请用中文详细介绍一下长城的历史，以及它为什么重要。长城是中国古代的伟大建筑。") (not (rare "<|im_start|>user Explain how a bridge carries its load.<|im_end|>")))))
  ;; taken back by hand: 32 tried, K kept, and then what comes is as if the others had never been
  (let* ((ids (subseq (tokens-of m "One two three four five six seven eight nine ten eleven twelve thirteen fourteen fifteen sixteen seventeen eighteen") 0 16)) (first (subseq ids 0 6)) (more (subseq ids 6 14)) (checker (pair-checker pair)))
    (evaluate (pair-reader pair) first 0) (let ((right (map 'list #'truncate (subseq (evaluate checker more 6) 0 8))))
      (loop for k from 0 to 7 do
	(evaluate (pair-reader pair) first 0) (evaluate checker (append (subseq more 0 k) (loop repeat (- 32 k) collect 5000)) 6)
	(let ((v (map 'list #'truncate (subseq (evaluate checker (subseq more k) (+ 6 k)) 0 (- 8 k))))) (if (equal v (nthcdr k right)) (push k lengths) (format t "~&~D kept: ~S, not ~S~%" k v (nthcdr k right)))))
      (check "taken back" (= (length lengths) 8) (reverse lengths)))
    ;; what's remembered goes from programs for few tokens to those for many and back, with some that may still be taken back in between: how likely each next word is has to be what it is for the text read in one go
    (let* ((ids (tokens-of m "The old harbour had been closed since the winter storms, and nobody in the village could say when the boats would go out again. Marta walked down to the quay each morning, counted the masts, and wrote the number in a small green book that her grandfather had left her. On the ninth day there was one mast fewer. She looked for the Swallow, which had always been tied up beside the ice house, and found only a length of frayed rope and a gull asleep on the bollard. The harbour master shrugged when she told him; ships, he said, sometimes leave without asking, and it was not his business to chase them. So she borrowed a bicycle, packed bread, cheese and a lamp, and rode north along the cliffs, where the road is narrow and the wind comes straight off the ice. By evening she had passed two lighthouses and a chapel without a roof, and still there was no sail to be seen."))
	   (reader (pair-reader pair)) (short (pair-short-reader pair)) (all-of (load-program m :most 1 :context 512 :like reader)) (n (program-size all-of)) (worst 0.0) (sum 0.0) (count 0))
      (flet ((after (past) (let* ((v (evaluate all-of (list (elt ids past)) past)) (most (aref v (best v n))) (all 0.0)) (dotimes (i n) (incf all (exp (- (aref v i) most)))) (let ((r (make-array n))) (dotimes (i n r) (setf (aref r i) (- (- (aref v i) most) (log all))))))))
	(dolist (pieces (list (list (list short 20) (list checker 8) (list reader 90)) (list (list reader 70) (list checker 8) (list checker 5) (list reader 40)) (list (list short 30) (list reader 64)) (list (list reader 64) (list short 30)) (list (list reader 50) (list short 7) (list checker 3) (list reader 66))))
	  (let ((past 0)) (loop for (p n) in pieces do (evaluate p (subseq ids past (+ past n)) past) (incf past n))
	    (let ((parts (after past))) (evaluate reader (subseq ids 0 past) 0) (let ((right (after past))) (dotimes (i n) (if (> (aref right i) -4.0) (let ((d (abs (- (aref right i) (aref parts i))))) (setq worst (max worst d)) (incf sum d) (incf count)))))))))
      (check "read in pieces" (< (/ sum count) 0.3) (format nil "mean difference ~,3F, worst ~,3F" (/ sum count) worst)))
    (check "not further than can be" (nth-value 1 (ignore-errors (evaluate checker '(300) 2))))))
;;; A text longer than 2,048 tokens: there the model attends only to the blocks of it that it chooses. What a box far back holds can be told only if they're the right ones
(let* ((m (open-model cl-user::*model*)) (pair (load-pair m cl-user::*draft* :context 8192)) (boxes 400) (right 0) (asked '(3 58 121 204 266 333 399)) (long 0))
  (flet ((held (k) (+ 10 (rem (* k 37) 89))))
    (dolist (k asked)
      (let* ((text (with-output-to-string (s) (loop for i from 1 to boxes do (format s "Box ~D holds ~D stones.~%" i (held i))) (format s "~%To repeat one line from above: Box ~D holds" k)))
	     (ids (tokens-of m text)) (said (text-of m (speak pair ids :count 4 :stream nil))) (want (format nil " ~D stones" (held k))))
	(setq long (length ids)) (if (eql (search want said) 0) (incf right) (format t "~&Box ~D: ~S, not ~S~%" k said want))))
    ;; one may be wrong: the model itself isn't sure of each. Of 50 asked in three such texts, 49 and 48 were right by two ways of attending that differ by rounding only (2026-12-28). By chance it's 1 in 89
    (check "found far back" (>= right (1- (length asked))) right "of" (length asked) "in" long "tokens")))
(format t "~&~:[FAIL~;PASS~]~%" (= *wrong* 0))
