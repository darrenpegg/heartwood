;;; -*- Mode: Lisp; Package: LLAMA -*-
;;; Conversations. A model's memory of what was said stays from one turn to the next: only what's new is read. What a model writes is taken apart as it comes: its thinking, its answer, and the tools it wants used. Ours
(in-package "LLAMA")

;;; ---- a model without a draft: one program that writes, one that reads
(defstruct solo writer reader)
(defun load-solo (model &key (context 8192) (most 512))
  (let* ((writer (load-program model :most 1 :context context :choose t)) (reader (let ((*wide* (null (gethash "blk.0.ffn_gate_exps.weight" (model-tensors model))))) (load-program model :most most :context context :choose t :like writer)))) (warm-up reader) (warm-up writer) (make-solo :writer writer :reader reader)))
(defun write-on (solo asked &key (count 128) (say nil) (stop nil) (past 0) &allow-other-keys)	;as SPEAK, and gives the same
  (let* ((p (solo-writer solo)) (ends (w-ends (word-list (program-model p)))) (room (program-context p)) (made nil) (n 0) (spent (list 0.0 0.0 0.0 0.0)) (t0 (get-internal-real-time)) (next nil))
    (setq next (truncate (aref (read-tokens asked past #'(lambda (n) (if (= n 1) p (solo-reader solo)))) 0))) (incf past (length asked)) (setf (first spent) (since t0)) (setq t0 (get-internal-real-time))
    (loop
      (if (member next ends) (progn (setq next nil) (return))) (push next made) (incf n) (if say (funcall say (list next)))
      (if (or (>= n count) (>= (1+ past) room) (and stop (funcall stop))) (return))
      (setq next (truncate (aref (evaluate p (list next) past) 0))) (incf past))
    (setf (third spent) (since t0)) (values (nreverse made) n spent past (if next (list next) nil))))

;;; ---- text as it comes: a letter may be cut in two between tokens
(defun raw-octets (model x) (let ((l (word-list model))) (if (eql (svref (w-kinds l) x) 3) (octets-of (svref (w-texts l) x)) (token-octets model x))))	;with the chat's own marks
(defun together (l) (with-output-to-string (s) (dolist (x l) (write-string x s))))	;the strings of a list as one. An answer has thousands of pieces, more than APPLY takes
(defun text-writer (model tell)			;a function of tokens; TELL gets the text, whole letters only. Called with NIL at the end
  (let ((left nil))
    #'(lambda (tokens)
	(let* ((l (append left (mapcan #'(lambda (x) (copy-list (raw-octets model x))) tokens))) (n (length l)) (keep 0))
	  (if tokens (loop for k from 1 to (min 3 n) do (let ((o (nth (- n k) l))) (cond ((< o #x80) (return)) ((>= o #xc0) (if (< k (cond ((>= o #xf0) 4) ((>= o #xe0) 3) (t 2))) (setq keep k)) (return))))))
	  (setq left (last l keep)) (let ((now (butlast l keep))) (if now (funcall tell (letters (coerce now 'vector)))))))))
;;; TELL gets pieces of one kind each, (kind text): :THINKING, :TEXT, or :CALL, a tool that's to be used. THINKING: whether it begins with that
(defparameter *marks* '((:thinking ("</think>" . :text)) (:text ("<think>" . :thinking) ("<tool_call>" . :call)) (:call ("</tool_call>" . :text))))
(defun part-taker (thinking tell)
  (let ((state (if thinking :thinking :text)) (left ""))
    #'(lambda (text)				;NIL: that was all
	(let ((s (concatenate 'string left (or text ""))))
	  (loop
	    (let ((marks (cdr (assoc state *marks*))) (at nil) (found nil))
	      (dolist (m marks) (let ((k (search (car m) s))) (if (and k (or (null at) (< k at))) (setq at k found m))))
	      (if found (progn (if (> at 0) (funcall tell state (subseq s 0 at))) (funcall tell state nil) (setq s (subseq s (+ at (length (car found)))) state (cdr found)))	;NIL: that part's done
		  (let ((keep 0)) (if text (dolist (m marks) (loop for k from (min (length s) (1- (length (car m)))) above keep do (if (string= (car m) s :end1 k :start2 (- (length s) k)) (progn (setq keep k) (return))))))
		    (let ((now (subseq s 0 (- (length s) keep)))) (setq left (subseq s (- (length s) keep))) (if (> (length now) 0) (funcall tell state now)) (if text nil (funcall tell state nil)) (return))))))))))

;;; ---- a tool that's to be used, as models write it: JSON, or <function=NAME><parameter=NAME>...; gives (dict "name" .. "arguments" (dict ..)), or a text that says what's wrong with it
(defun tool-named (tools name) (find-if #'(lambda (x) (equal (part (part x "function") "name") name)) tools))
(defun read-call (text tools)
  (handler-case
      (let ((s (trimmed text)))
	(if (starts-p s "{")
	    (let* ((x (json:parse-json s)) (given (part x "arguments")) (given (if (eq given :undefined) (part x "parameters") given)) (given (if (stringp given) (json:parse-json given) given)))
	      (if (stringp (part x "name")) (dict "name" (part x "name") "arguments" (if (dict-p given) given (dict))) "It doesn't say which function."))
	    (let* ((from (search "<function=" s)) (end (and from (position #\> s :start from))) (name (and end (trimmed (subseq s (+ from 10) end)))) (types (and name (part (part (part (tool-named tools name) "function") "parameters") "properties"))) (l nil) (at (and end (1+ end))))
	      (if name
		  (loop
		    (let* ((p (search "<parameter=" s :start2 at)) (q (and p (position #\> s :start p))))
		      (if (null q) (return (dict "name" name "arguments" (cons :dict (nreverse l)))))
		      (let* ((k (trimmed (subseq s (+ p 11) q))) (stop (or (search "</parameter>" s :start2 q) (search "<parameter=" s :start2 q) (search "</function>" s :start2 q) (length s))) (v (subseq s (1+ q) stop)))
			(if (starts-p v (string #\Newline)) (setq v (subseq v 1))) (if (ends-p v (string #\Newline)) (setq v (subseq v 0 (1- (length v)))))	;the line ends round it aren't its own
			(push (cons k (if (member (part (part types k) "type") '("string" :undefined) :test #'equal) v (handler-case (json:parse-json (trimmed v)) (error () v)))) l) (setq at stop))))
		  "It doesn't say which function."))))
    (error (e) (format nil "It couldn't be read: ~A" e))))

;;; ---- a conversation
(defstruct (talk (:constructor new-talk)) voice model template (heard nil) (past 0) (left nil) (earlier nil) (read 0) (wrote 0) (seconds nil) (whole nil))
					;HEARD: the text that's in the model's memory, as it stands there; NIL: nothing that's of use. LEFT: tokens of its end that aren't in it yet. READ, WROTE, SECONDS: of the latest turn: how many tokens, and how long both took. WHOLE: whether it read all from the beginning
(defun voice-program (voice) (if (pair-p voice) (pair-reader voice) (solo-writer voice)))
(defun talk-room (talk) (program-context (voice-program (talk-voice talk)))) (defun talk-size (talk) (+ (talk-past talk) (length (talk-left talk))))
(defun open-talk (voice &optional (template nil))	;TEMPLATE: if the file has none, or not that
  (let ((model (program-model (voice-program voice)))) (new-talk :voice voice :model model :template (make-template (or template (model-value model "tokenizer.chat_template" nil) (error "This model doesn't say how a conversation's written down"))))))
(defun mark-text (model x) (let ((l (word-list model))) (if x (svref (w-texts l) x) "")))
(defun guard-all (model x) (cond ((stringp x) (guarded model x)) ((dict-p x) (cons :dict (mapcar #'(lambda (e) (cons (car e) (guard-all model (cdr e)))) (cdr x)))) ((vectorp x) (map 'vector #'(lambda (y) (guard-all model y)) x)) (t x)))
(defun written-down (talk messages &key (tools nil) (names nil) (answer t))	;MESSAGES: a vector of (dict "role" .. "content" ..). ANSWER: with the beginning of the model's answer
  (let* ((model (talk-model talk)) (l (word-list model)))
    (funcall (talk-template talk) (append names (list (cons "messages" (guard-all model messages)) (cons "add_generation_prompt" answer) (cons "bos_token" (mark-text model (w-first l))) (cons "eos_token" (mark-text model (w-last l)))) (if (truth tools) (list (cons "tools" (guard-all model tools))) nil)))))
(defun continued-from (heard text)		;where in TEXT that begins which comes after HEARD. Blanks don't count: templates take away some that the model wrote. NIL: it's another text
  (flet ((skip (s i) (loop while (and (< i (length s)) (or (blank-p (char s i)) (char= (char s i) *not-one*))) do (incf i)) i))
    (let ((i 0) (j 0))
      (loop
	(let ((a (skip heard i)) (b (skip text j)))
	  (cond ((= a (length heard)) (return (if (and (> i 0) (< i a) (< j b)) (let ((k j)) (loop while (and (< i a) (< k b) (char= (char heard i) (char text k))) do (incf i) (incf k)) k) j)))	;the blanks at its end are there already
		((= b (length text)) (return nil)) ((char/= (char heard a) (char text b)) (return nil))
		(t (setq i (1+ a) j (1+ b)))))))))
(defun bare-tokens (model text)			;without the mark that some models want at a text's beginning
  (let* ((l (word-list model)) (x (tokens-of model text))) (if (and (w-begins l) (w-first l) (eql (car x) (w-first l))) (cdr x) x)))
(defun first-tokens (model text) (let* ((l (word-list model)) (x (bare-tokens model text))) (if (and (w-begins l) (w-first l) (not (eql (car x) (w-first l)))) (cons (w-first l) x) x)))
;;; The model's turn. TELL gets what it writes as it does, (kind text), see PART-TAKER. Gives the message, to be put after MESSAGES; and :DONE, :STOPPED, :FULL if there was no more room, or :CUT after MOST tokens
(defun step-back (voice past tokens)		;another text, but it may begin like the one that's in memory: so many tokens needn't be read again. Not with delta nets: what they remember can't be taken back
  (let ((p (voice-program voice)))
    (if (or (not (solo-p voice)) (program-steady p)) 0
	(let ((seen (program-seen p)) (n 0)) (loop for x in (butlast tokens) while (and (< n past) (< n (length seen)) (eql x (aref seen n))) do (incf n)) n))))
(defun answer (talk messages &key (tools nil) (names nil) (tell nil) (stop nil) (most 1000000))
  (let* ((model (talk-model talk)) (text (written-down talk messages :tools tools :names names)) (from (and (talk-heard talk) (continued-from (talk-heard talk) text))) (tokens (if from (append (talk-left talk) (bare-tokens model (subseq text from))) (first-tokens model text))) (past (if from (talk-past talk) 0)) (all nil) (parts (list nil nil)) (calls nil) (now nil) (asked nil))
    (if (null tokens) (setq from nil past 0 tokens (first-tokens model text)))
    (if from nil (let ((back (step-back (talk-voice talk) (talk-past talk) tokens))) (if (> back 0) (setq from t past back tokens (nthcdr back tokens)))))
    (if (> (+ past (length tokens) 64) (talk-room talk)) (error "The conversation has ~:D tokens, and there's room for ~:D. Summarize it, or begin a new one" (+ past (length tokens)) (talk-room talk)))
    (if (or (null from) (null (talk-earlier talk))) (setf (talk-earlier talk) (new-earlier (1+ (talk-room talk)))))
    (setf (talk-heard talk) nil (talk-whole talk) (null from))	;until it's certain what's in its memory
    (let* ((take (part-taker (open-thought-p text) #'(lambda (kind s) (cond ((eq kind :call) (if s (push s now) (progn (if now (push (together (nreverse now)) calls)) (setq now nil)))) (s (push s (nth (if (eq kind :thinking) 0 1) parts)))) (if tell (funcall tell kind s))))) (writer (text-writer model #'(lambda (s) (push s all) (funcall take s)))))
      (multiple-value-bind (made runs spent past left)
	  (funcall (if (pair-p (talk-voice talk)) #'speak-on #'write-on) (talk-voice talk) tokens :count most :past past :earlier (talk-earlier talk) :say writer :stop #'(lambda () (if (and stop (funcall stop)) (setq asked t))))
	(declare (ignore runs)) (funcall writer nil) (funcall take nil)
	(progn
	  (setf (talk-heard talk) (together (cons text (reverse all))) (talk-past talk) past (talk-left talk) left (talk-read talk) (length tokens) (talk-wrote talk) (length made) (talk-seconds talk) (list (first spent) (reduce #'+ (rest spent))))
	  (flet ((whole (l) (trimmed (together (reverse l)))))
	    (values (cons :dict (append (list (cons "role" "assistant")) (if (first parts) (list (cons "reasoning_content" (whole (first parts)))) nil) (list (cons "content" (whole (second parts)))) (if calls (list (cons "tool_calls" (map 'vector #'(lambda (c) (read-call c tools)) (reverse calls)))) nil)))
		    (cond (asked :stopped) ((null left) :done) ((< (length made) most) :full) (t :cut)))))))))
(defun open-thought-p (text) (let ((a (search "<think>" text :from-end t)) (b (search "</think>" text :from-end t))) (and a (or (null b) (< b a)) (= (length (trimmed text)) (+ a 7)))))
(defun speak-on (pair tokens &rest l) (apply #'speak pair tokens :stream nil l))
(defun forget (talk) (setf (talk-heard talk) nil (talk-past talk) 0 (talk-left talk) nil) talk)
