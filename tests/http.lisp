;;; -*- Mode: Lisp; Package: HTTP -*-
;;; Asking and being answered, with tests/server.lisp at the other end; secrets; and Claude in the chat, whose answers are written here as Anthropic's documentation shows them. Run by http.sh
(in-package "HTTP")
(defvar *looked-at* 0) (defvar *not-right* 0) (defvar *place* "") (defvar *folder* "") (defvar *n* 0)	;N: how many requests there have been
(defun is (what x y) (incf *looked-at*) (if (equalp x y) t (progn (incf *not-right*) (format *trace-output* "WRONG ~A: ~S, not ~S~%" what x y) (finish-output *trace-output*) nil)))
(defun lines (&rest l) (with-output-to-string (s) (dolist (x l) (write-string x s) (write-char (code-char 13) s) (write-char (code-char 10) s))))
(defun prepare (i text) (kernel::write-whole-file (format nil "~A/answer-~D" *folder* (+ *n* i)) text))	;what the Ith from now will get
(defun asked (i) (let ((f (format nil "~A/asked-~D" *folder* i))) (dotimes (k 200) (if (probe-file f) (return)) (sleep 0.01)) (kernel::read-whole-file f)))
(defun get-it (answer &rest l) (prepare 1 answer) (incf *n*) (apply #'request (or (getf l :url) (joined *place* "/x")) (loop for (k v) on l by #'cddr unless (eq k :url) append (list k v))))
(defun joined (&rest l) (apply #'concatenate 'string l))
(defun trouble (function) (handler-case (progn (funcall function) :none) (stopped () :stopped) (connection-error (c) (declare (ignorable c)) :connection) (http-error () :http) (error (c) (princ-to-string c))))
(defun test-asking ()
  (is "an address" (multiple-value-list (parse-url "https://a.org:81/b?c#d")) '(t "a.org" 81 "/b?c" "a.org:81")) (is "a short one" (multiple-value-list (parse-url "http://a.org")) '(nil "a.org" 80 "/" "a.org")) (is "only a question" (nth-value 3 (parse-url "http://a.org?b")) "/?b") (is "numbers" (nth-value 1 (parse-url "http://[::1]:80/")) "::1")
  (dolist (bad (list "ftp://a" "a.org" "https://" "https://u:p@a.org/" "https://a.org:0/" "https://a.org:99999/" (format nil "https://a.org/b~%Host: c") "https://a.org/ b")) (is (list "refused" bad) (trouble #'(lambda () (parse-url bad))) :http))
  (is "beside" (mapcar #'(lambda (x) (beside "https://a.org/b/c?d=/e" x)) '("f" "/f" "//g.org/" "http://h/")) '("https://a.org/b/f" "https://a.org/f" "https://g.org/" "http://h/"))
  (is "letters" (octets-text (text-octets "aé日😀")) "aé日😀") (is "octets" (coerce (text-octets "é日") 'list) '(195 169 230 151 165))
  ;; each way an answer can say how long it is
  (let ((a (get-it (joined (lines "HTTP/1.1 200 OK" "Content-Type: text/plain" "content-LENGTH: 5" "") "grün and more"))))
    (is "with a length" (list (answer-status a) (header a "content-type") (body-text a)) '(200 "text/plain" "grün")) (let ((r (asked *n*))) (is "what it's sent" (list (search "GET /x HTTP/1.1" r) (and (search (format nil "Host: 127.0.0.1:") r) t) (search "Content-Length" r)) '(0 t nil))))
  (is "in parts" (body-text (get-it (lines "HTTP/1.1 200 OK" "Transfer-Encoding: chunked" "" "5;x=y" "Hello" "A" ", world, 1" "0" "Later: header" ""))) "Hello, world, 1") (is "to the end" (body-text (get-it (joined (lines "HTTP/1.1 200" "") "all of it"))) "all of it") (is "none" (length (answer-body (get-it (lines "HTTP/1.1 204 No" "Content-Length: 9" "")))) 0)
  (is "after a hint" (answer-status (get-it (joined (lines "HTTP/1.1 100 Continue" "" "HTTP/1.1 404 No" "Content-Length: 0" "")))) 404) (is "a large one" (length (answer-body (get-it (joined (lines "HTTP/1.1 200 OK" "") (make-string 300000 :initial-element #\z))))) 300000)
  (get-it (lines "HTTP/1.1 200 OK" "Content-Length: 0" "") :method "post" :headers '(("X-A" . "b")) :body "grün") (let ((r (asked *n*))) (is "sent" (list (search "POST " r) (and (search "Content-Length: 5" r) t) (and (search "X-A: b" r) t) (subseq r (- (length r) 4))) '(0 t t "grün")))
  ;; what's wrong with one
  (dolist (x (list (list :connection (joined (lines "HTTP/1.1 200 OK" "Content-Length: 50" "") "short")) (list :connection (lines "HTTP/1.1 200 OK" "Transfer-Encoding: chunked" "" "5" "Hel")) (list :http (lines "SSH-2.0-hello there")) (list :http (lines "HTTP/1.1 200 OK" "Transfer-Encoding: gzip" "")) (list :http (lines "HTTP/1.1 200 OK" "Content-Length: many" "")) (list :http (lines "HTTP/1.1 200 OK" "Transfer-Encoding: chunked" "" "-5" "")) (list :connection "")))
    (is (list "wrong" (second x)) (trouble #'(lambda () (get-it (second x)))) (first x)))
  (is "two lines in a header" (trouble #'(lambda () (request (joined *place* "/x") :headers (list (cons "A" (format nil "b~%C: d")))))) :http) (is "nobody there" (trouble #'(lambda () (request "http://127.0.0.1:9/"))) :connection)
  ;; it's stopped, or gives nothing
  (let ((t0 (get-internal-real-time))) (incf *n*) (is "stopped" (trouble #'(lambda () (request (joined *place* "/x") :stop #'(lambda () (> (- (get-internal-real-time) t0) (* 0.3 internal-time-units-per-second)))))) :stopped) (is "soon" (< (- (get-internal-real-time) t0) internal-time-units-per-second) t))
  ;; who's connected is known to the machine layer, however it was opened, and it can be ended from elsewhere
  (let ((own (kernel::current-process)) (seen nil)) (incf *n*)
    (kernel::process-run-function "Look" #'(lambda () (sleep 0.3) (let ((c (first (kernel::connections)))) (setq seen (list (length (kernel::connections)) (eq (kernel::connection-process c) own) (kernel::connection-host c) (kernel::connection-kind c) (kernel::connection-safe c) (> (kernel::connection-sent c) 30) (< (abs (- (get-universal-time) (kernel::connection-since c))) 5))) (kernel::end-connection c))))
    (is "ended" (trouble #'(lambda () (request (joined *place* "/x")))) :connection) (is "seen" seen '(1 t "127.0.0.1" :asking nil t t)) (is "none left" (kernel::connections) nil))
  (let* ((port (nth-value 2 (parse-url *place*))) (p (kernel::process-run-function "Bare" #'(lambda () (kernel::%hal 80 (kernel::data-address (kernel::c-string "127.0.0.1")) port 0) (sleep 0.5))))) (sleep 0.2)
    (is "without the library" (mapcar #'(lambda (c) (list (eq (kernel::connection-process c) p) (= (kernel::connection-port c) port))) (kernel::connections)) '((t t))) (kernel::process-join p 5) (sleep 0.1) (is "it goes with its process" (kernel::connections) nil))
  (incf *n*) (is "out of patience" (trouble #'(lambda () (request (joined *place* "/x") :patience 0.3))) :connection)
  ;; sent on: a secret isn't told to another machine
  (prepare 2 (joined (lines "HTTP/1.1 200 OK" "") "here")) (is "sent on" (body-text (get-it (lines "HTTP/1.1 302 There" "Location: /y" "Content-Length: 0" "") :headers '(("X-Secret" . "s")))) "here") (incf *n*) (is "to the same" (let ((r (asked *n*))) (list (search "GET /y" r) (and (search "X-Secret" r) t))) '(0 t))
  (prepare 2 (joined (lines "HTTP/1.1 200 OK" "") "there")) (is "to another" (body-text (get-it (lines "HTTP/1.1 302 There" (joined "Location: http://localhost" (subseq *place* (position #\: *place* :from-end t)) "/z") "Content-Length: 0" "") :headers '(("X-Secret" . "s")))) "there") (incf *n*) (is "without it" (let ((r (asked *n*))) (list (search "GET /z" r) (search "X-Secret" r))) '(0 nil))
  (is "not when it's not wanted" (answer-status (get-it (lines "HTTP/1.1 302 There" "Location: /y" "Content-Length: 0" "") :follow nil)) 302)
  ;; events, however they're cut
  (let ((l nil)) (get-it (joined (lines "HTTP/1.1 200 OK" "Content-Type: text/event-stream" "") (format nil ": hello~%event: a~%data: one~%data:two ü~%~%~%data~%~%") (lines "data: three" "") (format nil "data: not ended~%")) :events #'(lambda (s) (push s l))) (is "events" (reverse l) (list (format nil "one~%two ü") "" "three"))))
(defun test-secrets ()
  (is "none are kept in tests" (kernel::secrets-kept-p) nil) (is "none" (kernel::secret "x") nil) (setf (kernel::secret "x") (kernel::make-secret "hidden words")) (is "there" (kernel::reveal (kernel::secret "x")) "hidden words")
  (is "not printed" (search "hidden words" (format nil "~S ~A ~S" (kernel::secret "x") (kernel::secret "x") kernel::*own-secrets*)) nil) (is "nor described" (search "hidden words" (with-output-to-string (*standard-output*) (describe (kernel::secret "x")))) nil) (setf (kernel::secret "x") nil) (is "forgotten" (kernel::secret "x") nil))

;;; ---- Claude
(in-package "CHAT")
(defparameter *test-key* "sk-ant-test-0123456789abcdef")
(defun is (a b c) (http::is a b c))
(defun event (&rest l) (format nil "event: ~A~%data: ~A~%~%" (second l) (json:json-text (apply #'llama::dict l))))
(defun d (&rest l) (apply #'llama::dict l))
(defun streamed (why &rest blocks)		;(:text ..) (:thinking .. signature) (:tool id name json)
  (joined (http::lines "HTTP/1.1 200 OK" "Content-Type: text/event-stream" "") (event "type" "message_start" "message" (d "id" "msg_1" "usage" (d "input_tokens" 10 "cache_read_input_tokens" 90 "cache_creation_input_tokens" 5 "output_tokens" 1))) (event "type" "ping")
	  (llama::together (loop for b in blocks for i from 0 append
	    (flet ((delta (&rest l) (event "type" "content_block_delta" "index" i "delta" (apply #'d l))) (pieces (s) (loop for k from 0 below (length s) by 5 collect (subseq s k (min (length s) (+ k 5))))))
	      (append (list (event "type" "content_block_start" "index" i "content_block" (ecase (car b) ((:text) (d "type" "text" "text" "")) ((:thinking) (d "type" "thinking" "thinking" "" "signature" "")) ((:tool) (d "type" "tool_use" "id" (second b) "name" (third b) "input" (d))) ((:other) (second b)))))
		      (ecase (car b) ((:text) (mapcar #'(lambda (s) (delta "type" "text_delta" "text" s)) (pieces (second b)))) ((:thinking) (append (mapcar #'(lambda (s) (delta "type" "thinking_delta" "thinking" s)) (pieces (second b))) (list (delta "type" "signature_delta" "signature" (third b))))) ((:tool) (mapcar #'(lambda (s) (delta "type" "input_json_delta" "partial_json" s)) (pieces (fourth b)))) ((:other) nil))
		      (list (event "type" "content_block_stop" "index" i))))))
	  (if why (joined (event "type" "message_delta" "delta" (d "stop_reason" why) "usage" (d "output_tokens" 25)) (event "type" "message_stop")) "")))
(defun problem-answer (status type text &rest headers) (joined (apply #'http::lines (format nil "HTTP/1.1 ~D X" status) (append headers '(""))) (json:json-text (d "type" "error" "error" (d "type" type "message" text)))))
(defun body-asked (i) (let ((r (http::asked i))) (json:parse-json (subseq r (+ 4 (search (http::lines "" "") r))))))
(defun run-claude-tests ()
  (let* ((m (clim::port-properties (find-port) 'clim::frame-manager)) (f (progn (sleep 0.5) (clim::select-activity m 'chat) (sleep 0.5) (slot-value m 'clim::selected))) (base 0) (remarks nil) (old #'remark))
    (dotimes (i 500) (if (= (its f waiting) 0) (return)) (sleep 0.02))	;it looks for models by itself as it starts
    (setf (symbol-function 'remark) #'(lambda (f text &rest l) (push (apply #'format nil text l) remarks) (apply old f text l)) *anthropic* http::*place* (symbol-function 'find-models) #'(lambda () nil)) (forget-models)
    (labels ((v (x &rest path) (apply #'json:json-value x path)) (said-p (s) (some #'(lambda (r) (and (search s r) t)) remarks)) (content () (llama::part (car (its f messages)) "content"))
	     (does (n function &rest answers)	;N: how many requests it takes
	       (setq remarks nil base http::*n*) (loop for a in answers for i from 1 do (if a (http::prepare i a))) (job f function) (sleep 0.05) (dotimes (i 900 (is "it ends" nil t)) (if (its f asking) (progn (kernel::send-message (its f answers) :yes) (sleep 0.1))) (if (= (its f waiting) 0) (return)) (sleep 0.02))
	       (incf http::*n* n) (is "so many requests" (list n (and (probe-file (format nil "~A/asked-~D" http::*folder* (1+ http::*n*))) t)) (list n nil)))
	     (says (text n &rest answers) (apply #'does n #'(lambda () (user-says f text)) answers)) (asked (i) (body-asked (+ base i))) (types (blocks) (map 'list #'(lambda (b) (v b "type")) blocks)))
      ;; without a key nothing's asked; with one the models are listed
      (setf (kernel::clipboard) "just words") (is "that's no key" (likely-key-p (kernel::clipboard)) nil) (does 0 #'(lambda () (list-models f))) (is "it's said" (said-p "Claude needs a key") t)
      (setf (kernel::secret "anthropic-api-key") (kernel::make-secret *test-key*))
      (does 1 #'(lambda () (list-models f)) (joined (http::lines "HTTP/1.1 200 OK" "") (json:json-text (d "data" (vector (d "type" "model" "id" "claude-opus-5-6" "display_name" "Claude Opus 5.6" "max_input_tokens" 1000000 "max_tokens" 128000) (d "type" "model" "id" "claude-haiku-4-5" "display_name" "Claude Haiku 4.5"))))))
      (is "the models" (mapcar #'(lambda (e) (list (e-id e) (e-name e) (e-room e) (e-most e))) (current-models)) '(("claude-opus-5-6" "Claude Opus 5.6" 1000000 128000) ("claude-haiku-4-5" "Claude Haiku 4.5" 200000 32000)))
      (let ((r (http::asked http::*n*))) (is "the key's sent" (and (search (joined "x-api-key: " *test-key*) r) t) t) (is "and the version" (and (search "anthropic-version: 2026-10-21" r) t) t))
      (does 0 #'(lambda () (use-model f (first (current-models))))) (is "chosen" (e-id (its f entry)) "claude-opus-5-6") (is "where it goes" (said-p "goes to Anthropic") t) (is "room" (list (talk-room (its f talk)) (compress-at (its f talk))) (list (e-room (its f entry)) 200000))
      ;; a model is a type: named, completed, clicked on, and of this machine or not
      (let ((l (list (make-entry :name "small:1b" :file "/a" :bytes 1000000000 :kind "llama") (make-entry :name "small:7b" :file "/b" :bytes 4000000000 :kind "llama") (make-entry :name "strange" :file "/c" :kind "nobodys"))))
	(setf (symbol-function 'find-models) #'(lambda () l) *here* nil)
	(flet ((of (type s) (handler-case (e-name (values (accept-from-string type s))) (error () :no))))
	  (is "named" (list (of 'language-model "small:7b") (of 'language-model "Claude Haiku 4.5") (of 'local-model "small:1b") (of 'local-model "Claude Haiku 4.5") (of 'language-model "strange") (of 'language-model "nobody")) '("small:7b" "Claude Haiku 4.5" "small:1b" :no :no :no)))
	(is "each local one is a model" (list (presentation-subtypep 'local-model 'language-model) (presentation-subtypep 'language-model 'local-model) (presentation-typep (first l) 'local-model) (presentation-typep (first (current-models :where :there)) 'local-model)) '(t nil t nil))
	(is "for a setting" (model-choices "None" :where :here) '(("None" "") ("small:1b" "small:1b") ("small:7b" "small:7b"))) (is "by a part" (list (e-name (model-named "7B")) (model-named "zzz")) '("small:7b" nil))
	(kernel::change-setting "translator" "small") (is "who translates" (e-name (translating-entry)) "small:1b") (kernel::change-setting "translator" "small:7b") (is "just that" (e-name (translating-entry)) "small:7b") (kernel::change-setting "translator" "")
	(let ((s (get-frame-pane f 'said))) (does 0 #'(lambda () (window-clear s) (list-models f))) (is "shown as what they are" (mapcar #'(lambda (type) (count-if #'(lambda (r) (equal (presentation-type r) type)) (clim::things-on s))) '(local-model language-model)) '(2 2)))
	(setf (symbol-function 'find-models) #'(lambda () nil) *here* nil))
      ;; an answer
      (says "Hé" 1 (streamed "end_turn" '(:thinking "Let me think." "sig-1") '(:text "Hello, wörld. 日本")))
      (let ((b (asked 1))) (is "asked" (list (v b "model") (v b "max_tokens") (v b "stream") (v b "thinking" "type") (v b "output_config" "effort") (v b "fallbacks") (length (v b "messages")) (v b "messages" 0 "role") (v b "messages" 0 "content" 0 "text") (v b "cache_control" "type")) '("claude-opus-5-6" 64000 t "adaptive" "low" "default" 1 "user" "Hé" "ephemeral")) (is "its tools" (list (length (v b "tools")) (v b "tools" 0 "input_schema" "type") (v b "tools" 0 "eager_input_streaming")) (list (length *tools*) "object" t)))
      (is "the answer" (content) "Hello, wörld. 日本") (is "thoughts" (llama::part (car (its f messages)) "reasoning_content") "Let me think.") (is "how much" (list (talk-size (its f talk)) (talk-wrote (its f talk)) (far-cached (its f talk))) '(130 25 90)) (is "that's said" (said-p "105 tokens were sent, 90 of them known already") t)
      ;; tools: two at once, what they give in one message; thoughts go back as they came. The key isn't told
      (says "Count" 2 (streamed "tool_use" '(:thinking "Hm." "sig-2") '(:text "I'll see.") '(:tool "toolu_a" "evaluate_lisp" "{\"code\": \"(+ 1 2)\"}") (list :tool "toolu_b" "evaluate_lisp" (json:json-text (d "code" (format nil "(concatenate 'string \"sk-ant-\" \"~A\")" (subseq *test-key* 7)))))) (streamed "end_turn" '(:text "Three.")))
      (let* ((l (v (asked 2) "messages")) (n (length l)) (back (v (aref l (- n 2)) "content")) (gave (v (aref l (1- n)) "content")))
	(is "turns" (map 'list #'(lambda (m) (v m "role")) l) '("user" "assistant" "user" "assistant" "user")) (is "as it came" (types back) '("thinking" "text" "tool_use" "tool_use")) (is "signed" (list (v back 0 "thinking") (v back 0 "signature") (v back 2 "id") (v back 2 "input" "code")) '("Hm." "sig-2" "toolu_a" "(+ 1 2)")) (is "the first thought too" (v l 1 "content" 0 "signature") "sig-1")
	(is "what they gave" (list (types gave) (v gave 0 "tool_use_id") (v gave 1 "tool_use_id") (and (search "3" (v gave 0 "content")) t)) '(("tool_result" "tool_result") "toolu_a" "toolu_b" t)) (is "not the key" (list (search *test-key* (json:json-text l)) (and (search "[the API key]" (v gave 1 "content")) t)) '(nil t)))
      (is "done" (content) "Three.")
      ;; nonsense for a tool is told to it
      (says "Again" 2 (streamed "tool_use" '(:tool "toolu_c" "evaluate_lisp" "{\"code\": \"(+ 1")) (streamed "end_turn" '(:text "Sorry."))) (let ((l (v (asked 2) "messages"))) (is "told" (list (v l (- (length l) 2) "content" 0 "input") (v l (1- (length l)) "content" 0 "is_error") (v l (1- (length l)) "content" 0 "tool_use_id")) '((:dict) t "toolu_c")))
      ;; compressed: the thoughts after it go, as they aren't good any more; the summary's a question by itself
      (does 1 #'(lambda () (compress f)) (streamed "end_turn" '(:text "In short: words."))) (is "no tools for that, and by itself" (list (v (asked 1) "tools") (length (v (asked 1) "messages")) (and (search "Three." (v (asked 1) "messages" 0 "content" 0 "text")) t)) (list nil 1 t))
      (says "And now?" 1 (streamed "end_turn" '(:thinking "New." "sig-3") '(:text "Fine."))) (is "old thoughts are gone" (list (search "sig-1" (http::asked http::*n*)) (search "sig-2" (http::asked http::*n*)) (and (search "In short: words." (http::asked http::*n*)) t)) '(nil nil t)) (is "the user begins" (v (asked 1) "messages" 0 "role") "user")
      (says "More" 1 (streamed "end_turn" '(:text "Yes."))) (is "new ones stay" (and (search "sig-3" (http::asked http::*n*)) t) t)
      ;; other tools, or none: that's before every thought, so they go; but no word of the answer
      (setf (its f app) nil (its f tools) nil) (says "Without" 1 (streamed "end_turn" '(:text "Bare."))) (is "thoughts go, words stay" (let ((r (http::asked http::*n*))) (list (search "sig-3" r) (and (search "Fine." r) t))) '(nil t)) (setf (its f tools) t)
      ;; what may pass is tried again; what won't isn't
      (says "Busy?" 3 (problem-answer 529 "overloaded_error" "Busy") (problem-answer 429 "rate_limit_error" "Slowly" "retry-after: 1") (streamed "end_turn" '(:text "Here."))) (is "in the end" (content) "Here.")
      (says "Pay" 1 (problem-answer 402 "billing_error" "No credit")) (is "told" (said-p "can't pay for this: No credit") t) (setf (its f messages) (cdr (its f messages)))
      (says "Break" 1 (streamed nil '(:text "Half a"))) (is "broken off" (said-p "broke off") t) (setf (its f messages) (cdr (its f messages)))
      ;; declined; and another Claude that goes on
      (says "No" 1 (streamed "refusal" '(:text "I"))) (is "declined" (list (content) (said-p "It doesn't want to answer that")) '("" t))
      (says "Go" 1 (streamed "end_turn" (list :other (d "type" "fallback" "from" (d "model" "claude-opus-5-6") "to" (d "model" "claude-opus-4-8"))) '(:text "I will."))) (is "another" (list (said-p "claude-opus-4-8 goes on") (content)) '(t "I will."))
      ;; stopped by the user: nothing's asked again, and it goes on afterwards
      (kernel::process-run-function "Stop" #'(lambda () (sleep 0.6) (setf (its f stop) t))) (says "Long" 1) (is "stopped" (said-p "stopped") t)
      (says "Once more" 1 (streamed "end_turn" '(:text "Good."))) (is "it goes on" (content) "Good.")
      ;; the older Haiku gets nothing it doesn't know; and the key goes nowhere without TLS
      (does 0 #'(lambda () (use-model f (second (current-models))))) (says "Hi" 1 (streamed "end_turn" '(:text "Hi."))) (is "plain" (list (v (asked 1) "thinking") (v (asked 1) "output_config") (v (asked 1) "fallbacks") (v (asked 1) "max_tokens")) '(nil nil nil 32000))
      (let ((*anthropic* "http://example.org")) (is "only by TLS" (handler-case (progn (claude-headers) :sent) (error (c) (and (search "TLS" (condition-text c)) t))) t))
      (is "nor shown" (search *test-key* (llama::json-of (coerce (its f messages) 'vector))) nil) (kernel::save-picture (joined http::*folder* "/claude.bmp") kernel::*screen*))))
(defun run-http-tests (file folder)
  (let ((to *trace-output*)) (kernel::process-run-function "Watch" #'(lambda () (kernel::process-sleep 45) (format to "WRONG, it hangs, after ~D~%" http::*looked-at*) (finish-output to) (kernel::quit))))
  (setq http::*folder* folder http::*place* (joined "http://127.0.0.1:" (kernel::read-whole-file (joined folder "/port"))))
  (flet ((part (name f) (handler-case (funcall f) (error (c) (incf http::*not-right*) (format *trace-output* "WRONG ~A: ~A~%  ~{~A~^ < ~}~%" name c (mapcar #'(lambda (x) (princ-to-string (kernel::call-name x))) (let ((l (kernel::calls-now))) (subseq l 0 (min 12 (length l)))))) (finish-output *trace-output*)))))
    (part "http" #'http::test-asking) (part "secrets" #'http::test-secrets) (part "claude" #'run-claude-tests))
  (with-open-file (s file :direction :output :if-exists :supersede) (format s "http and Claude: ~:D looked at, ~D wrong~%" http::*looked-at* http::*not-right*)))
