;;; -*- Mode: Lisp; Package: CHAT -*-
;;; Models that run elsewhere: Claude, by Anthropic's Messages API over HTTPS. The chat's loop, its tools and what they may do are the same as for a model on this machine; only who answers differs. Written from the API's documentation (platform.claude.com/docs). Ours
;;; The key: kept where this system keeps secrets, or in ANTHROPIC_API_KEY. It's sent to *ANTHROPIC* and nowhere else, only by TLS, and taken out of whatever a tool gives back
(in-package "CHAT")

(defparameter *anthropic* "https://api.anthropic.com")
(defparameter *api-version* "2026-10-21")
(defvar *claude-key* nil)			;a secret, once it's been fetched: the user may be asked each time
(kernel:add-setting "compress-at" 200000 :label "Conversation size before compression" :section "Chat" :choices '(("16K" 16000) ("32K" 32000) ("64K" 64000) ("100K" 100000) ("200K" 200000) ("500K" 500000) ("As much as fits" 100000000)) :about "At how many tokens the older part is compressed, with any model; sooner if the model's nearly full. Claude is sent all of it with each question, and that's paid for")

;;; ---- the key
(defun claude-key ()				;a secret, or NIL
  (let ((e (kernel:environment-variable "ANTHROPIC_API_KEY"))) (if (and e (string/= e "")) (kernel:make-secret e) (or *claude-key* (setq *claude-key* (kernel:secret "anthropic-api-key"))))))
(defun likely-key-p (s) (and (< 20 (length s) 500) (every #'(lambda (c) (< 32 (char-code c) 127)) s) (eql 0 (search "sk-ant-" s))))
(defun without-key (text)			;TEXT, without the key if it's in there
  (let* ((k (claude-key)) (key (if k (kernel:reveal k) "")))
    (if (or (string= key "") (null (search key text))) text (with-output-to-string (o) (let ((from 0)) (loop (let ((p (search key text :start2 from))) (write-string text o :start from :end (or p (length text))) (if p (progn (write-string "[the API key]" o) (setq from (+ p (length key)))) (return)))))))))
(defun local-place-p (url) (multiple-value-bind (safe host) (http:parse-url url) (declare (ignore safe)) (member host '("127.0.0.1" "localhost" "::1") :test #'string=)))
(defun claude-headers (&optional more)
  (let ((key (or (claude-key) (error "There's no key for Claude yet. Make one at platform.claude.com, copy it, then choose Set API Key"))))
    (if (or (http:parse-url *anthropic*) (local-place-p *anthropic*)) nil (error "The key is only sent by TLS"))
    (list* (cons "x-api-key" (kernel:reveal key)) (cons "anthropic-version" *api-version*) (cons "Content-Type" "application/json") more)))

;;; ---- asking. What may pass by itself is tried again, as long as nothing of the answer has come
(defparameter *most-tries* 5)
(defun api-problem (answer)			;as a text
  (let* ((x (handler-case (json:parse-json (http:body-text answer)) (error () nil))) (text (or (json:json-value x "error" "message") "it didn't say why")) (status (http:answer-status answer)))
    (case status (401 (format nil "Anthropic doesn't take the key: ~A" text)) (402 (format nil "The account can't pay for this: ~A" text)) (429 (format nil "Too much was asked for in a short time, or the month's limit is reached: ~A" text)) (529 "Claude has too much to do just now. Try again in a while") (t (format nil "Anthropic answers ~D: ~A" status text)))))
(defun wait-a-while (seconds stop) (let ((t0 (get-internal-real-time))) (loop (if (and stop (funcall stop)) (error 'http:stopped)) (if (> (- (get-internal-real-time) t0) (* seconds internal-time-units-per-second)) (return)) (kernel:process-sleep 0.05))))
(defun ask-anthropic (path &key body events stop more (patience 120) (most *most-tries*))	;the answer, if it's 200
  (let ((begun nil) (tries 0))
    (loop
      (let ((wait (expt 2 tries)))
	(incf tries)
	(handler-case
	    (let ((a (http:request (joined *anthropic* path) :method (if body "POST" "GET") :headers (claude-headers more) :body body :stop stop :patience patience :follow nil :events (if events #'(lambda (data) (setq begun t) (funcall events data)) nil))))
	      (cond ((= (http:answer-status a) 200) (return a))
		    ((and (< tries most) (member (http:answer-status a) '(408 429 500 502 503 504 529)) (not (equal (http:header a "x-should-retry") "false"))) (let ((n (parse-integer (or (http:header a "retry-after") "") :junk-allowed t))) (if n (if (> n 60) (error "~A" (api-problem a)) (setq wait (max n 1))))))
		    (t (error "~A" (api-problem a)))))
	  (http:connection-error (c) (if (or begun (>= tries most)) (error c))))
	(wait-a-while wait stop)))))

;;; ---- which models
(defun find-claudes ()				;as ENTRYs, the newest first, as Anthropic lists them
  (let ((x (json:parse-json (http:body-text (ask-anthropic "/v1/models?limit=100" :patience 15 :most 1)))))
    (loop for m across (json:json-value x "data") collect (flet ((number (k otherwise) (let ((v (json:json-value m k))) (if (integerp v) v otherwise)))) (make-entry :name (or (json:json-value m "display_name") (json:json-value m "id")) :id (json:json-value m "id") :kind "claude" :room (number "max_input_tokens" 200000) :most (number "max_tokens" 32000))))))

;;; ---- the conversation as the API has it. MESSAGES are the chat's own: a model on this machine can go on with what Claude said, and the other way round
;;; What Claude said is kept as it came, under "blocks", as its thoughts are signed and only good in the conversation they were thought in. When something before them has been changed, all thoughts go
(defstruct (far (:conc-name far-)) entry (used 0) (wrote 0) (read 0) (cached 0) seconds (head nil) (sent nil) (tools nil))
(defun text-block (s) (llama::dict "type" "text" "text" s))
(defun block-type (b) (json:json-value b "type"))
(defun thought-p (b) (member (block-type b) '("thinking" "redacted_thinking") :test #'equal))
(defun object-or-none (x) (if (json:json-object-p x) x (llama::dict)))
(defun far-messages (messages)			;without the first, the system's. What several tools gave goes in one message
  (let ((l nil) (ids nil))			;IDS: (the chat's . Claude's)
    (flet ((put (role blocks) (if blocks (if (equal role (car (car l))) (setf (cdr (car l)) (append (cdr (car l)) blocks)) (push (cons role blocks) l)))))
      (loop for m across messages do
	(let ((role (llama::part m "role")) (content (llama::text-from (llama::part m "content"))) (blocks (llama::part m "blocks")) (calls (llama::part m "tool_calls")))
	  (cond ((equal role "tool") (let* ((id (llama::part m "tool_call_id")) (its (or (cdr (assoc id ids :test #'equal)) id))) (put "user" (list (append (llama::dict "type" "tool_result" "tool_use_id" its "content" content) (if (eql 0 (search "Error: " content)) (list (cons "is_error" t)) nil))))))
		((equal role "assistant")
		 (if (and (vectorp blocks) (> (length blocks) 0))
		     (progn (let ((theirs (remove "tool_use" (coerce blocks 'list) :key #'block-type :test-not #'equal))) (if (vectorp calls) (loop for c across calls for b in theirs do (push (cons (llama::part c "id") (json:json-value b "id")) ids)))) (put role (coerce blocks 'list)))
		     (put role (append (if (string= (string-trim '(#\Space #\Newline #\Tab) content) "") nil (list (text-block content)))
				       (if (vectorp calls) (map 'list #'(lambda (c) (let ((f (llama::part c "function"))) (llama::dict "type" "tool_use" "id" (llama::part c "id") "name" (llama::part f "name") "input" (object-or-none (llama::part f "arguments"))))) calls) nil)))))
		(t (if (string= (string-trim '(#\Space #\Newline #\Tab) content) "") nil (put "user" (list (text-block content)))))))))
    (map 'vector #'(lambda (e) (llama::dict "role" (car e) "content" (coerce (cdr e) 'vector))) (reverse l))))
(defun far-tools-of (tools) (map 'vector #'(lambda (x) (let ((f (llama::part x "function"))) (llama::dict "name" (llama::part f "name") "description" (llama::part f "description") "input_schema" (llama::part f "parameters") "eager_input_streaming" t))) tools))
(defun forget-thoughts (messages)
  (loop for m across messages do (let ((e (and (consp m) (assoc "blocks" (cdr m) :test #'equal)))) (if e (setf (cdr e) (remove-if #'thought-p (cdr e)))))))
(defun goes-on-p (talk head messages) (and (equal head (far-head talk)) (<= (length (far-sent talk)) (length messages)) (every #'eq (far-sent talk) messages)))
(defparameter *with-fallback* '("claude-fable-5-2" "claude-fable-5-1" "claude-opus-5-6" "claude-opus-5-5" "claude-opus-5" "claude-sonnet-5-6" "claude-sonnet-5-5"))	;another Claude may answer what these decline
(defun effort (thinking) (case thinking ((:off) "low") ((:low) "medium") (t "high")))
(defun older-p (id) (or (search "haiku-4" id) (search "sonnet-4-5" id) (search "opus-4-5" id) (search "opus-4-1" id)))	;they don't know this way of thinking
(defun far-request (talk messages tools thinking)	;the body, and more headers
  (let* ((e (far-entry talk)) (id (e-id e)) (used (some #'(lambda (m) (or (equal (llama::part m "role") "tool") (vectorp (llama::part m "tool_calls")))) messages)) (none (null tools))
	 (tools (if none (if used (or (far-tools talk) (far-tools-of (tools-described))) nil) (far-tools-of tools))) (system (without-key (llama::text-from (llama::part (aref messages 0) "content")))) (rest (subseq messages 1)) (head (list id system (if tools (json:json-text tools) ""))) (fallback (member id *with-fallback* :test #'string=)))
    (if (goes-on-p talk head rest) nil (forget-thoughts rest))
    (setf (far-head talk) head (far-sent talk) (coerce rest 'list) (far-tools talk) tools)
    (values (json:json-text (append (llama::dict "model" id "max_tokens" (min 64000 (e-most e)) "stream" t "cache_control" (llama::dict "type" "ephemeral") "system" system "messages" (far-messages rest))
				    (if tools (list (cons "tools" tools)) nil) (if (and tools none) (list (cons "tool_choice" (llama::dict "type" "none"))) nil)
				    (if (older-p id) nil (list (cons "thinking" (llama::dict "type" "adaptive" "display" "summarized")) (cons "output_config" (llama::dict "effort" (effort thinking))))) (if fallback (list (cons "fallbacks" "default")) nil)))
	    (if fallback (list (cons "anthropic-beta" "server-side-fallback-2026-07-01")) nil))))

;;; ---- the answer, as it comes: a list of blocks, each in pieces
(defun with-entry (b name value) (cons :dict (append (remove name (cdr b) :key #'car :test #'equal) (list (cons name value)))))
(defun answer-reader (talk tell)		;a function of events' data, and one that gives, at the end: the blocks, the calls, and why it ended
  (let ((blocks nil) (b nil) (kind nil) (pieces nil) (signed nil) (calls nil) (why nil))
    (flet ((say (k s) (if (and tell (or (null s) (string/= s ""))) (funcall tell k s))) (count-in (u) (if (json:json-object-p u) (flet ((n (k) (let ((v (json:json-value u k))) (if (integerp v) v 0)))) (setf (far-cached talk) (n "cache_read_input_tokens") (far-read talk) (+ (n "input_tokens") (n "cache_creation_input_tokens") (n "cache_read_input_tokens")))))))
      (values
       #'(lambda (data)
	   (let* ((x (json:parse-json data)) (type (json:json-value x "type")))
	     (cond ((equal type "message_start") (count-in (json:json-value x "message" "usage")))
		   ((equal type "content_block_start") (setq b (json:json-value x "content_block") pieces nil signed nil kind (block-type b))
		    (cond ((equal kind "text") (let ((s (json:json-value b "text"))) (if (stringp s) (progn (push s pieces) (say :text s))))) ((equal kind "fallback") (say :note (format nil "~A didn't want to answer that, so ~A goes on" (json:json-value b "from" "model") (json:json-value b "to" "model"))))))
		   ((equal type "content_block_delta")
		    (let* ((d (json:json-value x "delta")) (t1 (json:json-value d "type")))
		      (cond ((equal t1 "text_delta") (let ((s (json:json-value d "text"))) (push s pieces) (say :text s))) ((equal t1 "thinking_delta") (let ((s (json:json-value d "thinking"))) (push s pieces) (say :thinking s)))
			    ((equal t1 "input_json_delta") (let ((s (json:json-value d "partial_json"))) (push s pieces) (say :call s))) ((equal t1 "signature_delta") (setq signed (json:json-value d "signature"))))))
		   ((equal type "content_block_stop")
		    (let ((all (llama::together (reverse pieces))))
		      (cond ((equal kind "text") (say :text nil) (if (string= all "") nil (push (with-entry b "text" all) blocks)))
			    ((equal kind "thinking") (say :thinking nil) (let ((b (with-entry b "thinking" all))) (push (if signed (with-entry b "signature" signed) b) blocks)))
			    ((equal kind "tool_use") (say :call nil)
			     (let ((input (if (string= (string-trim " " all) "") (llama::dict) (handler-case (json:parse-json all) (error () nil)))))
			       (push (if (json:json-object-p input) (llama::dict "name" (json:json-value b "name") "arguments" input) (format nil "the arguments for ~A aren't a JSON object" (json:json-value b "name"))) calls) (push (with-entry b "input" (object-or-none input)) blocks)))
			    (t (push b blocks))) (setq b nil)))
		   ((equal type "message_delta") (setq why (or (json:json-value x "delta" "stop_reason") why)) (let ((n (json:json-value x "usage" "output_tokens"))) (if (integerp n) (setf (far-wrote talk) n))))
		   ((equal type "message_stop") (if why nil (setq why "end_turn")))
		   ((equal type "error") (error "Claude's answer broke off: ~A" (or (json:json-value x "error" "message") "it didn't say why"))))))
       #'(lambda () (if (and b pieces (equal kind "text")) (push (with-entry b "text" (llama::together (reverse pieces))) blocks)) (values (reverse blocks) (reverse calls) why))))))
(defun blocks-text (blocks type part) (string-trim '(#\Space #\Newline) (llama::together (loop for b in blocks when (equal (block-type b) type) collect (json:json-value b part)))))
(defun far-answer (talk messages &key (tools nil) (thinking :off) (tell nil) (stop nil) &allow-other-keys)	;as LLAMA::ANSWER: the message, and why it ended
  (multiple-value-bind (body more) (far-request talk messages tools thinking)
    (let ((t0 (get-internal-real-time)) (first nil) (stopped nil))
      (setf (far-wrote talk) 0 (far-read talk) 0 (far-cached talk) 0)
      (multiple-value-bind (take all) (answer-reader talk #'(lambda (k s) (if first nil (setq first (get-internal-real-time))) (if tell (funcall tell k s))))
	(handler-case (ask-anthropic "/v1/messages" :body body :more more :stop stop :events take) (http:stopped () (setq stopped t)))
	(multiple-value-bind (blocks calls why) (funcall all)
	  (let* ((now (get-internal-real-time)) (first (or first now)) (thoughts (blocks-text blocks "thinking" "thinking")) (kind (cond (stopped :stopped) ((null why) (error "Claude's answer broke off")) ((member why '("end_turn" "tool_use" "stop_sequence") :test #'equal) :done) ((equal why "refusal") :refused) ((equal why "model_context_window_exceeded") :full) (t :cut))))
	    (setf (far-used talk) (+ (far-read talk) (far-wrote talk)) (far-seconds talk) (flet ((s (a b) (/ (float (- b a)) internal-time-units-per-second))) (list (s t0 first) (s first now))))
	    (values (cons :dict (append (list (cons "role" "assistant")) (if (string= thoughts "") nil (list (cons "reasoning_content" thoughts))) (list (cons "content" (if (eq kind :refused) "" (blocks-text blocks "text" "text"))))
					(if (and calls (eq kind :done) (equal why "tool_use")) (list (cons "tool_calls" (coerce calls 'vector))) nil) (if (and (eq kind :done) blocks (or (null calls) (equal why "tool_use"))) (list (cons "blocks" (coerce blocks 'vector))) nil)))
		    kind)))))))

;;; ---- whoever answers
(defun talk-answer (talk messages &key tools (thinking :off) names stop tell)	;NAMES: how much to think, in the words of a local model's template; THINKING: the same for Claude
  (if (far-p talk) (far-answer talk messages :tools tools :thinking thinking :stop stop :tell tell) (llama::answer talk messages :tools tools :names names :stop stop :tell tell)))
(defun compress-at (talk) (min (kernel:setting-value-now "compress-at") (floor (* 7 (talk-room talk)) 10)))	;the rest is for the answer, and for the summary to be written
(defun talk-room (talk) (if (far-p talk) (e-room (far-entry talk)) (llama::talk-room talk)))
(defun talk-size (talk) (if (far-p talk) (far-used talk) (llama::talk-size talk)))
(defun talk-seconds (talk) (if (far-p talk) (far-seconds talk) (llama::talk-seconds talk)))
(defun talk-wrote (talk) (if (far-p talk) (far-wrote talk) (llama::talk-wrote talk)))
(defun talk-forget (talk) (if (far-p talk) (setf (far-used talk) 0 (far-head talk) nil (far-sent talk) nil) (llama::forget talk)))
