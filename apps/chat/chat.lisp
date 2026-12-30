;;; -*- Mode: Lisp; Package: CHAT -*-
;;; The window. What's typed is said to the model, but after a colon it's a command. One process, the frame's own, reads what's typed and pointed at. Another, its worker, has the model: it does one thing after another, and only it writes in the conversation. So the window's never held up, and what's said meanwhile waits for its turn. Ours
(in-package "CHAT")

(defclass typing-pane (interactor-pane) ()) (defmethod clim::pastes-itself-p ((s typing-pane)) t)
(defclass state-pane (clim-stream-pane) () (:default-initargs :end-of-line-action :allow :end-of-page-action :allow))
(defmethod compose-space ((s state-pane)) (make-space-requirement :width 300 :min-width 1 :max-width +fill+ :height (ceiling (+ 4 (* 2 (clim::window-edge s)) (stream-line-height s)))))
(define-application-frame chat ()
  ((entry :initform nil) (talk :initform nil) (messages :initform nil) (jobs :initform (kernel:make-mailbox "a chat's jobs")) (answers :initform (kernel:make-mailbox "a chat's answers")) (worker :initform nil) (stop :initform nil) (waiting :initform 0) (asking :initform nil)
   (thinking :initform :off) (tools :initform t) (allowed :initform nil) (notes :initform nil) (saved :initform nil) (doing :initform "") (loaded :initform nil) (listed :initform nil) (app :initform nil) (checked :initform t) (left :initform nil) (small :initform nil) (tree :initform nil))
					;SAVED: the messages as they were when the conversation was put in a file. LOADED: how much of a model, from 0 to 1, while one's loaded. MESSAGES: the last first. WAITING: how many jobs there are, with that being done. ASKING: whether an answer's wanted on a tool. ALLOWED: tools that needn't be asked for any more. APP: the name of the one that's being made in this conversation; CHECKED: whether nothing in it has changed since it was found to be right. SMALL: the conversation's just been summarized. NOTES: what the model's to be told with the next message. TREE: the summaries of what's older, the oldest first; the last two of the messages are made from them
  (:menu-bar t) (:command-table (chat :inherit-from (clim::system-commands global-command-table))) (:top-level (chat-top-level))
  (:panes (state state-pane :scroll-bars nil :display-time nil :text-cursor nil) (said :application :scroll-bars :vertical :display-time nil :text-cursor nil) (typed typing-pane :scroll-bars :vertical))
  (:layouts (default (vertically () state (5/6 said) (1/6 typed)))))
(defmethod initialize-instance :after ((f chat) &key &allow-other-keys) (setf (frame-pretty-name f) "Chat"))
(clim::add-activity #\C "Chat" 'chat :sources '("apps/chat/") :version "0.2" :about "Talk to a language model that runs on this machine, and have it write programs and apps")
(kernel:note-part "llama.lisp" "0.3" :packages '("LLAMA") :sources '("apps/llama/")) (kernel:note-part "glisp" "0.1" :packages '("GLISP" "COMPUTE") :sources '("graphics/glisp/"))
(defmacro its (f slot) `(slot-value ,f ',slot))
(defun said (f) (get-frame-pane f 'said))
(defparameter *sizes* '(("16K" 16384) ("32K" 32768) ("64K" 65536) ("128K" 131072) ("256K" 262144)))	;tokens a conversation may have
(kernel:add-setting "conversation-size" 32768 :label "Conversation size" :section "Chat" :choices *sizes* :about "How many tokens a model on this machine can remember, if it was made for that many. More take more memory" :apply 'size-changed)
(defparameter *how-to-be*
  "You are a helpful assistant inside Heartwood, a 64-bit Common Lisp system with its own compiler and with windows in CLIM 2. Answer clearly and to the point. Write programs in fenced blocks that name their language; unless another is asked for, write portable Common Lisp, which the user can run here with a click: only what the standard has is there, no Quicklisp and no other libraries.")
(defparameter *how-to-make-apps* "When the user wants an app, a tool or a game, don't write it in your answer: make it with the tools, all of it, without asking whether to go on.
1. start_app makes its folder with every part it needs. It runs from the first.
2. Read what you need: docs/apps.md, then docs/compute.md for the GPU and all cores, docs/writing-apps.md for windows and commands.
3. Change its files in small steps with edit_file, or write_file. After each step use check_app and mend what it says.
4. Use look_at_app: is it what was asked for? If not, mend it.
5. Write test.lisp and README.md too. It's done only when check_app says so. Then tell the user briefly what there is and how it's used.")

;;; ---- the worker
(defun job (f function) (clim::with-sheets-held (incf (its f waiting))) (show-state f) (kernel:send-message (its f jobs) function) nil)
(defun work (f)
  (let ((*application-frame* f))
    (loop
      (let ((job (kernel:receive-message (its f jobs) nil "Wait for work")))
	(if (eq job :end) (return))
	(setf (its f stop) nil)
	(restart-case (handler-case (funcall job) (error (c) (problem f c))) (abort () :report "Give up what the chat's doing" (setf (its f asking) nil)))
	(clim::with-sheets-held (decf (its f waiting))) (doing f "") (stream-force-output (said f))))))
(defun problem (f c) (setf (its f asking) nil) (remark f "~A" (condition-text c)))
(defun remark (f text &rest l) (let ((s (said f))) (begin-line s) (clim::saying (s) (let ((p (new-pen s (make-text-style nil :italic nil) (clim::role :faint)))) (to-column p +in+) (dolist (line (split (apply #'format nil (kernel:tr text :format) l) #\Newline)) (dolist (w (split line #\Space)) (map nil #'(lambda (c) (put-letter p c)) w) (put-blank p)) (put-word p) (new-line-after p)))) (stream-force-output s)))
(defun split (s by) (let ((l nil) (from 0)) (loop (let ((p (position by s :start from))) (push (subseq s from p) l) (if p (setq from (1+ p)) (return (nreverse l)))))))
(defun stopped-p (f) (its f stop))
(defun doing (f text) (setf (its f doing) (kernel:tr-if-known text)) (show-state f))
(defun loading-teller (f e)			;says how far it is. The shares are how the time goes with a draft, and without one: weights are copied, programs compiled, and at the first run the GPU takes it all in, which is one long step
  (let* ((shares (if (e-draft e) '(0.35 0.25 0.4) '(0.75 0.1 0.15))) (steps (if (e-draft e) '(11 17) '(2 2))) (programs 0) (warm 0) (shown -1))
    #'(lambda (what &optional (done 0) (all 1))
	(let* ((part (ecase what ((:weights) (* (first shares) (/ done all))) ((:program) (incf programs) (+ (first shares) (* (second shares) (min 1 (/ programs (first steps)))))) ((:warm) (incf warm) (+ (first shares) (second shares) (* (third shares) (min 1 (/ warm (second steps)))))))) (percent (floor (* 100 part))))
	  (when (> percent shown) (setq shown percent) (setf (its f loaded) (float part)) (doing f (format nil "~A: ~D%" (cond ((eq what :weights) (format nil (kernel:tr "Loading ~A" :format) (size-text (e-bytes e)))) ((and (= warm 0) (< programs (first steps))) (kernel:tr "Compiling" :label)) ((= warm 0) (kernel:tr "The GPU takes it in" :label)) (t (kernel:tr "Trying it" :label))) percent)))))))
(defun state-text (f)
  (let ((e (its f entry)) (talk (its f talk)))
    (list (if e (e-name e) (kernel:tr "No model")) (format nil (kernel:tr "Thinking: ~A" :format) (kernel:tr-if-known (string-downcase (princ-to-string (its f thinking))))) (format nil (kernel:tr "Tools: ~:[off~;on~]" :format) (its f tools)) (if talk (format nil (kernel:tr "~:D of ~:D tokens" :format) (talk-size talk) (compress-at talk)) "") (format nil (kernel:tr "~A~:[~;, ~D waiting~]" :format) (its f doing) (> (its f waiting) 1) (1- (its f waiting))))))
(defun show-state (f)
  (let ((s (get-frame-pane f 'state)))
    (if (and s (sheet-parent s))
	(clim::with-sheets-held
	  (let ((w (bounding-rectangle-width (sheet-region s)))) (with-output-recording-options (s :draw nil) (clim::stream-clear s) (if (its f loaded) (let ((x (+ 2 (* w 0.78)))) (draw-rectangle* s x 0 (+ x (* (its f loaded) (- w x 4))) (bounding-rectangle-height (sheet-region s)) :ink (clim::role :chosen)))) (mapc #'(lambda (text at) (draw-text* s text (+ 6 (* at w)) 1 :align-y :top)) (state-text f) '(0 0.36 0.5 0.6 0.78))) (window-refresh s) (clim::medium-force-output (sheet-medium s)))))))

;;; ---- which model
(defun list-models (f)
  (doing f "Looking for models")
  (let* ((s (said f)) (io (kernel:behind s))) (fresh-line io) (show-models s) (terpri io) (if (claude-key) nil (remark f "Claude needs a key: make one at platform.claude.com, copy it, then choose Set API Key.")) (remark f "Click on a model to talk to it.") (setf (its f listed) t) (doing f "") (stream-force-output s)))
(defun programs-of (voice)
  (if (llama::solo-p voice) (list (llama::solo-writer voice) (llama::solo-reader voice))
      (remove-duplicates (remove nil (list* (llama::pair-reader voice) (llama::pair-short-reader voice) (llama::pair-follower voice) (llama::pair-short-follower voice) (llama::pair-guesser voice) (llama::pair-short-guesser voice) (mapcar #'second (llama::pair-checkers voice)))))))
(defun put-model-away (f)
  (let ((talk (its f talk)))
    (if (far-p talk) (setf (its f talk) nil (its f entry) nil talk nil))
    (when talk
      (setf (its f talk) nil (its f entry) nil)
      (let* ((l (programs-of (llama::talk-voice talk))) (files (remove-duplicates (mapcar #'llama::program-model l)))) (dolist (p (stable-sort l #'(lambda (a b) (and a (not b))) :key #'(lambda (p) (and (or (llama::program-like p) (llama::program-guest p)) t)))) (llama::release-program p)) (mapc #'llama::close-model files)))))
(defun free-memory () (kernel:machine-number 6))
(defun size-for (m e free)			;how many tokens it's to remember: as many as the user wants, if it was made for so many and there's memory. FREE: how much there is, 0 if that isn't known. And what it needs, in bytes
  (let* ((wanted (kernel:setting-value-now "conversation-size")) (most (llama::its-value m "context_length" 1048576)) (n (* 1024 (floor (min wanted most) 1024))))
    (flet ((needs (n) (+ (* 1.1 (e-bytes e)) 2.0e9 (llama::remembered-bytes m n) (if (e-draft e) (* n 11500.0) 0))))	;the draft's memory of a token, and room to look for what it's to attend to
      (loop (if (or (<= free 0) (<= (needs n) free) (<= n 8192)) (return)) (setq n (* 1024 (ceiling n 2048))))
      (values n (needs n) (cond ((>= n wanted) nil) ((>= n (* 1024 (floor most 1024))) :made) (t :memory))))))
(defun size-changed (n)				;the setting's another now: conversations that are open get it too
  (declare (ignore n)) (dolist (f (clim::frames-there)) (if (and (typep f 'chat) (its f talk)) (job f #'(lambda () (new-size f))))) nil)
(defun new-size (f)				;the model's loaded anew, and reads the conversation again with the next thing that's said
  (let ((talk (its f talk)) (e (its f entry)) (n (kernel:setting-value-now "conversation-size")))
    (when (and talk (not (far-p talk)) (/= n (talk-room talk)))
      (if (> (talk-size talk) (* 0.6 n)) (progn (remark f "There's more in the conversation than fits into that, so it's compressed first.") (compress f)))
      (if (stopped-p f) nil (use-model f e)))))
(defun use-model (f e) (if (e-id e) (use-claude f e) (use-local f e)))
(defun use-claude (f e)				;nothing's loaded: only from now on it's asked
  (claude-headers) (if (its f talk) (progn (doing f "Putting the other away") (put-model-away f)))
  (setf (its f talk) (make-far :entry e) (its f entry) e) (doing f "")
  (remark f "~A answers from now on. What's said here goes to Anthropic, with what the tools read, and is paid for with your key." (e-name e)))
(defun use-local (f e)
  (if (runs-p e) nil (error "~A is of the kind ~A, which can't be run here yet" (e-name e) (e-kind e)))
  (if (> (e-bytes e) (* 0.8 (kernel:machine-number 3))) (error "~A has ~A: that's more than this machine's memory can hold" (e-name e) (size-text (e-bytes e))))
  (if (its f talk) (progn (doing f "Putting the other away") (put-model-away f)))
  (doing f (format nil (kernel:tr "Loading ~A" :format) (size-text (e-bytes e)))) (remark f "Loading ~A, ~A. How far it is stands above, at the right." (e-name e) (size-text (e-bytes e)))
  (let ((t0 (get-internal-real-time)) (m (llama::open-model (e-file e))) (done nil) (llama::*tell-loading* (loading-teller f e)) (size 0) (why nil) (free (free-memory)))
    (unwind-protect
	 (let ((voice (progn (multiple-value-bind (n needed short) (size-for m e free)
			       (if (and (> free 0) (> needed free)) (error "~A needs about ~A of memory, and only ~A is free now: other programs have the rest. Close some, or choose a smaller model" (e-name e) (size-text needed) (size-text free))) (setq size n why short))
			     (llama::word-list m) (llama::make-template (llama::model-value m "tokenizer.chat_template" "")) (if (equal "" (llama::model-value m "tokenizer.chat_template" "")) (error "~A only goes on with a text: its file doesn't say how a conversation's written down" (e-name e)))	;known before it's all read
			      (if (e-draft e) (llama::load-pair m (e-draft e) :context size) (llama::load-solo m :context size))))) (setf (its f talk) (llama::open-talk voice) (its f entry) e done t))
      (setf (its f loaded) nil) (if done nil (llama::close-model m)))
    (remark f "~A is ready, after ~,1F seconds." (e-name e) (llama::since t0))
    (case why ((:made) (remark f "It was made for no more than ~:D tokens, so that's how much it remembers." size)) ((:memory) (remark f "There's memory for ~:D tokens only: other programs have the rest." size)))))
(defun its-talk (f) (or (its f talk) (error "There's no model yet. Click on one above, or on Choose Model")))

;;; ---- saying something, and the answer
(defun heading (f name) (let* ((s (said f)) (io (kernel:behind s))) (begin-line s) (multiple-value-bind (x y) (stream-cursor-position s) (declare (ignore x)) (if (> y 2) (terpri io))) (with-text-face (s :bold) (write-string name io)) (terpri io)))
(defun show-plain (f text) (let ((p (new-pen (said f) clim::+no-text-style+ +foreground-ink+))) (to-column p +in+) (dolist (line (split text #\Newline)) (let ((at (or (position #\Space line :test-not #'eql) 0))) (if (> at 0) (write-styled p (subseq line 0 at) (pen-style-now p))) (dolist (w (split (subseq line at) #\Space)) (map nil #'(lambda (c) (put-letter p c)) w) (put-blank p)) (put-word p) (new-line-after p)))))
(defun thought-pen (f) (new-pen (said f) (make-text-style nil :italic nil) (clim::role :faint)))
(defun answer-pen (f) (new-pen (said f) clim::+no-text-style+ +foreground-ink+))
(defun teller (f)				;shows the pieces of an answer as they come
  (let ((pen nil) (kind nil) (letters 0) (thought nil))
    #'(lambda (k s)
	(if (eq k :note) (progn (remark f "~A" s) (setq s nil)))
	(when (not (eq k kind)) (if pen (progn (put-markdown pen "" t) (begin-line (said f)))) (setq pen nil kind k))
	(cond ((null s) (if pen (progn (put-markdown pen "" t) (begin-line (said f)) (setq pen nil)))) ((eq k :call) (incf letters (length s)) (doing f (format nil (kernel:tr "Asking for a tool: ~D letters" :format) letters)))
	      (t (if pen nil (progn (setq s (string-left-trim '(#\Space #\Newline) s)) (if (string= s "") nil (progn (setq pen (if (eq k :thinking) (thought-pen f) (progn (if thought (progn (terpri (kernel:behind (said f))) (setq thought nil))) (answer-pen f)))) (if (eq k :thinking) (setq thought t)) (to-column pen +in+))))) (if pen (put-markdown pen s)))))))
(defun thinking-names (f &optional (how (its f thinking)))			;how models are told how much to think: they don't all know the same words, so the first that this one's template takes
  (let* ((talk (its-talk f)) (more '("reasoning_effort" . "high")) (try (list (llama::dict "role" "user" "content" "x")))
	 (l (case how ((:off) (list (list (cons "enable_thinking" nil) (cons "reasoning_effort" "off")) (list (cons "enable_thinking" nil)))) ((:low) (list (list (cons "enable_thinking" t) (cons "reasoning_effort" "low")) (list (cons "enable_thinking" t)))) (t (list (list (cons "enable_thinking" t) more) (list (cons "enable_thinking" t) (cons "reasoning_effort" "xhigh")) (list (cons "enable_thinking" t)))))))
    (dolist (names l (car (last l))) (if (handler-case (llama::written-down talk (coerce try 'vector) :names names) (error () nil)) (return names)))))
(defun all-messages (f) (coerce (cons (llama::dict "role" "system" "content" (if (its f tools) (joined *how-to-be* (string #\Newline) *how-to-make-apps*) *how-to-be*)) (reverse (its f messages))) 'vector))
(defun one-turn (f &optional (tools (its f tools)))	;the message, and why it ended
  (let ((talk (its-talk f))) (doing f "Reading") (setf (its f small) nil)
    (multiple-value-bind (m why) (let ((show (teller f)) (begun nil)) (talk-answer talk (all-messages f) :tools (if tools (tools-described) nil) :thinking (its f thinking) :names (if (far-p talk) nil (thinking-names f)) :stop #'(lambda () (stopped-p f)) :tell #'(lambda (k s) (if begun nil (progn (setq begun t) (doing f "Writing"))) (funcall show k s))))
      (destructuring-bind (read wrote) (talk-seconds talk) (declare (ignorable read)) (let ((n (talk-wrote talk))) (setf (its f doing) "") (remark f "~D token~:P~:[~*~; at ~D a second~]~A" n (> n 20) (round n (max 1.0e-3 wrote)) (case why ((:stopped) ", stopped") ((:full) ". There's no more room: Compress makes some") ((:refused) ". It doesn't want to answer that") ((:cut) ". It was too long, and isn't whole") (t ""))) (if (and (far-p talk) (> (far-read talk) 0)) (remark f "~:D tokens were sent, ~:D of them known already" (far-read talk) (far-cached talk)))))
      (values m why))))
(defun call-of (c i) (let ((c (if (stringp c) (llama::dict "name" "unknown" "arguments" (llama::dict)) c))) (llama::dict "type" "function" "id" (format nil "call_~D" i) "function" c)))
;;; A model may go on for as long as it gets anywhere. It's stopped when it does the same thing again and again, or by the user; and by a number in the settings, for when nobody's there. While it makes an app it isn't let off before the app's whole
(kernel:add-setting "most-tool-uses" 300 :label "Tool uses for one question" :section "Chat" :type '(integer 5 100000) :about "Then the model stops and waits for a word from you")
(defparameter *most-repeats* 4)			;of the same call with the same answer
(defparameter *most-reminders* 4)		;that an app isn't done, while just the same is missing
(defun without-calls (m) (remove "tool_calls" m :key #'(lambda (e) (if (consp e) (car e) nil)) :test #'equal))
(defun converse (f)				;the model's answer to what's been said, and the tools it wants on the way there
  (heading f (e-name (its f entry)))
  (let ((rounds 0) (seen nil) (repeats 0) (reminders 0) (missing nil))
    (loop
      (if (stopped-p f) (return))
      (make-room f)
      (multiple-value-bind (m why) (one-turn f)
	(let ((calls (llama::part m "tool_calls")))
	  (if (or (eq calls :undefined) (not (eq why :done)))
	      (progn (push (without-calls m) (its f messages))
		     (if (not (eq why :done)) (return))
		     (let ((now (app-missing f)))
		       (if (null now) (return))
		       (if (asks-the-user-p m) (progn (remark f "The app ~A isn't done yet. It goes on when you've answered." (its f app)) (return)))
		       (if (equal now missing) (incf reminders) (setq reminders 1 missing now))
		       (if (> reminders *most-reminders*) (progn (remark f "The app ~A isn't done, and the model gets no further with it:~%~{- ~A~%~}Say what it should try, or choose another model." (its f app) now) (setf (its f checked) t) (return)))
		       (remark f "The app ~A isn't done yet, so it goes on: ~A" (its f app) (car now))
		       (push (llama::dict "role" "user" "content" (format nil "(This is from the chat program, not from the user.) apps/~A isn't done yet. check_app says:~%~{- ~A~%~}Go on with the tools until it says that all parts are there. If only the user can decide something, ask one question." (its f app) now)) (its f messages))))
	      (let* ((n (length (its f messages))) (wrapped (let ((i 0)) (map 'vector #'(lambda (c) (call-of c (+ (* 100 n) (incf i)))) calls))) (again t))
		(push (append (without-calls m) (list (cons "tool_calls" wrapped))) (its f messages))
		(loop for c across calls for w across wrapped do
		  (let* ((result (if (stringp c) (format nil "Error: ~A" c) (do-call f c))) (both (list (if (stringp c) c (llama::json-of c)) result)))
		    (incf rounds) (if (member both seen :test #'equal) (setq result (joined result (string #\Newline) "(You've made just this call before, with just this answer. Do something else.)")) (progn (push both seen) (setq again nil)))
		    (push (llama::dict "role" "tool" "tool_call_id" (llama::part w "id") "name" (llama::part (llama::part w "function") "name") "content" result) (its f messages))))
		(setq repeats (if again (1+ repeats) 0))
		(cond ((stopped-p f) (return)) ((>= repeats *most-repeats*) (remark f "It's doing the same thing again and again, so it's been stopped. Say what it should do instead.") (return))
		      ((>= rounds (kernel:setting-value-now "most-tool-uses")) (remark f "It has used tools ~D times and isn't done: say something to have it go on. How often it may is in the settings." rounds) (return)))))))))
  nil)
(defun asks-the-user-p (m) (let ((s (string-right-trim '(#\Space #\Newline #\*) (llama::text-from (llama::part m "content"))))) (and (> (length s) 0) (find (char s (1- (length s))) "?？") t)))
(defun app-missing (f)				;what the app that's being made hasn't got yet, a list of texts; NIL: nothing, or there's none
  (if (or (null (its f app)) (its f checked) (null (its f tools))) nil
      (let ((name (its f app)) (l nil) (letter nil)) (doing f (format nil (kernel:tr "Checking ~A" :format) name)) (multiple-value-setq (l letter) (apps:check-app name)) (setf (its f left) (length l)) (if l l (progn (app-done f name letter) nil)))))
(defun app-done (f name letter) (setf (its f checked) t) (remark f "The app ~A has all its parts, in apps/~A. F1, then ~A, brings it up, also after the next start." name name letter))
(defun after-call (f name arguments answer)	;what that was for the app
  (let ((app (handler-case (apps::name-from (llama::text-from (llama::part arguments "name"))) (error () nil))) (fine (not (eql 0 (search "Error:" answer)))))
    (cond ((and fine (equal name "start_app") app) (setf (its f app) app (its f checked) nil)) ((and fine (member name '("write_file" "edit_file") :test #'equal) (its-own-file-p f arguments)) (setf (its f checked) nil))
	  ((and (equal name "check_app") (equal app (its f app)) (eql 0 (search "All parts" answer))) (setf (its f left) 0) (app-done f app (apps::letter-now app)))
	  ((and (equal name "check_app") (equal app (its f app))) (setf (its f left) (loop for from = 0 then (1+ at) for at = (search (format nil "~%- ") answer :start2 from) while at count t))))))
(defun its-own-file-p (f arguments) (and (its f app) (let ((file (llama::part arguments "file"))) (and (stringp file) (apps::within-app-p file (its f app))))))
(defun free-to-p (f name arguments)		;what needn't be asked any more: the user has said yes to this app
  (and (its f app) (or (and (member name '("write_file" "edit_file") :test #'equal) (its-own-file-p f arguments)) (and (member name '("check_app" "look_at_app" "start_app") :test #'equal) (equal (its f app) (handler-case (apps::name-from (llama::text-from (llama::part arguments "name"))) (error () nil)))))))
(define-presentation-type permission () :description "answer") (define-presentation-method presentation-typep (x (type permission)) (keywordp x))
(define-presentation-method present (x (type permission) s (view t) &key) (write-string (ecase x ((:yes) (kernel:tr "Yes" :label)) ((:always) (kernel:tr "Yes, always in this conversation" :label)) ((:no) (kernel:tr "No" :label))) s))
(defun do-call (f c)
  (let* ((name (llama::part c "name")) (arguments (llama::part c "arguments")) (x (find name *tools* :key #'tool-name :test #'equal)))
    (show-call f name arguments)
    (let ((answer (cond ((null x) (format nil "Error: there's no tool named ~A" name)) ((stopped-p f) "Error: the user stopped it") ((and (tool-asks x) (not (member name (its f allowed) :test #'string=)) (not (free-to-p f name arguments)) (progn (if (equal name "start_app") (remark f "If you say yes, it may from then on write in that app's folder, and run what it writes there, without asking again.")) (not (allowed-p f x)))) "Error: the user doesn't want that done")
			(t (doing f (if (its f app) (format nil (kernel:tr "Making ~A~@[, ~D thing~:P to do~]: ~A" :format) (its f app) (if (and (integerp (its f left)) (> (its f left) 0)) (its f left)) name) (format nil (kernel:tr "Using ~A" :format) name))) (let ((*chat* f)) (use-tool x arguments #'(lambda () (stopped-p f))))))))
      (setq answer (without-key answer)) (show-result f answer) (after-call f name arguments answer) answer)))
(defun show-call (f name arguments)
  (remark f "It wants to use ~A:" (or name "something"))
  (let ((p (new-pen (said f) *code-style* +foreground-ink+))) (dolist (e (cdr arguments)) (let* ((text (llama::text-from (cdr e))) (lines (split text #\Newline))) (if (cdr lines) (progn (code-line p (format nil "~A:" (car e))) (dolist (l lines) (code-line p l))) (code-line p (format nil "~A: ~A" (car e) text)))))))
(defun allowed-p (f x)				;asks the user, and waits
  (let* ((s (said f)) (io (kernel:behind s)) (box (its f answers))) (loop (if (null (nth-value 1 (kernel:receive-message box 0.001))) (return)))
    (to-column (new-pen s nil nil) +in+) (with-text-face (s :bold) (write-string (kernel:tr "May it? " :label) io)) (dolist (a '(:yes :always :no)) (present a 'permission :stream s) (write-string "    " io)) (terpri io) (stream-force-output s)
    (setf (its f asking) t) (doing f "Waiting for your answer")
    (unwind-protect (loop (if (stopped-p f) (return nil)) (multiple-value-bind (a there) (kernel:receive-message box 0.2) (if there (progn (if (eq a :always) (push (tool-name x) (its f allowed))) (remark f "~:[No.~;Yes.~]" (not (eq a :no))) (return (not (eq a :no))))))) (setf (its f asking) nil))))
(defun show-result (f text)
  (let* ((lines (split (string-right-trim '(#\Newline) text) #\Newline)) (n (length lines)) (p (new-pen (said f) *code-style* +foreground-ink+))) (dolist (l (subseq lines 0 (min n 12))) (code-line p (if (> (length l) 200) (subseq l 0 200) l))) (if (> n 12) (remark f "and ~D lines more" (- n 12)))))
(defun user-says (f text)
  (its-talk f) (heading f "You") (show-plain f text)
  (let ((notes (its f notes))) (setf (its f notes) nil) (push (llama::dict "role" "user" "content" (format nil "~{~A~2%~}~A" (reverse notes) text)) (its f messages))) (converse f))
(defun show-message (f m)
  (let ((role (llama::part m "role")) (content (llama::text-from (llama::part m "content"))) (thought (llama::part m "reasoning_content")) (calls (llama::part m "tool_calls")))
    (cond ((string= role "user") (heading f "You") (show-plain f content)) ((string= role "tool") (show-result f content)) ((string= role "system") (heading f "Summary") (let ((p (answer-pen f))) (to-column p +in+) (put-markdown p content t)))
	  (t (heading f "Answer") (if (stringp thought) (let ((p (thought-pen f))) (to-column p +in+) (put-markdown p thought t) (begin-line (said f)))) (let ((p (answer-pen f))) (to-column p +in+) (put-markdown p content t) (begin-line (said f))) (if (vectorp calls) (loop for c across calls do (let ((c (llama::part c "function"))) (show-call f (llama::part c "name") (llama::part c "arguments"))))))))) 

;;; ---- a long conversation, in less: tree.lisp has the summaries
(defun unread-letters (f) (loop for m in (its f messages) until (equal (llama::part m "role") "assistant") sum (length (llama::text-from (llama::part m "content")))))	;the model hasn't had these yet
(defun make-room (f)				;when it's as long as the setting says, or seven tenths of what the model can remember are full: a summary, and it goes on from that by itself
  (let ((talk (its-talk f)) (asked (find "user" (its f messages) :key #'(lambda (m) (llama::part m "role")) :test #'equal)))
    (if (or (its f small) (null (cddr (its f messages))) (< (+ (talk-size talk) (floor (unread-letters f) 3)) (compress-at talk))) nil
	(let ((waiting (if (eq asked (car (its f messages))) (pop (its f messages)) nil)) (done nil))	;what's just been said isn't summarized but answered
	  (remark f "The conversation is getting long, so it's compressed.")
	  (if (setq done (compress f)) (if (and (null waiting) (eq done t)) nil (push (or waiting (llama::dict "role" "user" "content" (format nil "Go on from there with what I asked for.~@[ The app is apps/~A: read its files when you need them, and use check_app to see where it is.~]" (its f app)))) (its f messages))) (if waiting (push waiting (its f messages))))))))

;;; ---- programs
(defun run-code (f c)
  (doing f "Running the program") (let ((answer (use-tool (find "evaluate_lisp" *tools* :key #'tool-name :test #'string=) (llama::dict "code" (code-text c)) #'(lambda () (stopped-p f))))) (remark f "It gave:") (show-result f answer)
    (push (format nil "I ran your program:~%```~%~A```~%It gave:~%```~%~A~%```" (shortened (code-text c) 2000) (shortened answer 4000)) (its f notes)) (remark f "The model's told of it when you next say something.")))
(defun edit-text (name text lisp) (editor::use-buffer (let ((b (editor::make-buffer (editor::name-for name) lisp))) (editor::fill-text b text))))

;;; ---- commands
(define-presentation-type message-or-command () :inherit-from t :description "something to say, or a colon and a command" :history t)
(define-presentation-method presentation-typep (x (type message-or-command)) (or (stringp x) (consp x))) (define-presentation-method present (x (type message-or-command) s (view t) &key) (if (stringp x) (write-string x s) (format s "~S" x)))
(define-presentation-method accept ((type message-or-command) e view &key)
  (let ((command `(command :command-table ,(frame-command-table *application-frame*))) (l nil))
    (with-input-context (command) (object of)
      (loop
	(let ((g (stream-read-gesture e)))
	  (cond ((and (characterp g) (char= g #\Newline) (slot-value e 'clim::activated)) (stream-unread-gesture e g) (return (values (coerce (nreverse l) 'string) type)))
		((and (null l) (eql g #\:)) (return (values (clim::funcall-presentation-generic-function accept command e view) command))) ((clim::help-if-asked-now e g)) ((characterp g) (push g l)))))
      (t (values object of)))))
(defun chat-top-level (f)
  (let* ((s (frame-standard-input f)) (io (kernel:behind s)) (*standard-output* io) (*standard-input* io) (*query-io* io) (*error-output* io) (*trace-output* io) (*pointer-documentation-output* (frame-pointer-documentation-output f)) (*package* (find-package "COMMON-LISP-USER")))
    (setf (its f worker) (kernel:process-run-function "Chat's worker" #'work f))
    (if (its f listed) nil (job f #'(lambda () (list-models f))))
    (unwind-protect
	 (with-input-focus (s)
	   (loop
	     (with-simple-restart (abort "Back to the chat")
	       (stream-fresh-line s) (redisplay-frame-panes f)
	       (let ((x (catch 'clim::command-from-elsewhere (values (accept 'message-or-command :stream s :prompt "Say")))))
		 (stream-fresh-line s)
		 (cond ((consp x) (execute-frame-command f (clim::all-of-command (frame-command-table f) s x))) ((or (not (stringp x)) (string= (string-trim '(#\Space #\Newline) x) "")) nil)
		       ((and (its f asking) (member x '("yes" "no" "y" "n" "always") :test #'string-equal)) (com-permit (cond ((char-equal (char x 0) #\y) :yes) ((char-equal (char x 0) #\a) :always) (t :no)))) (t (job f #'(lambda () (user-says f x)))))))))
      (setf (its f stop) t) (kernel:send-message (its f jobs) #'(lambda () (put-model-away f))) (kernel:send-message (its f jobs) :end))))
(defmethod clim::refit-frame ((f chat)) (dolist (p (clim::all-windows (slot-value f 'clim::top))) (if (eq p (said f)) nil (clim::say-again p))) (if (slot-value f 'clim::process) (job f #'(lambda () (clim::say-again (said f))))))	;the conversation's window belongs to the worker
(defmacro in-chat (&body body) `(let ((f *application-frame*)) (job f #'(lambda () ,@body))))
(define-chat-command (com-choose-model :name t :menu t) ()
  (let ((e (choose-model :window (said *application-frame*)))) (if e (com-use-model e))))
(define-chat-command (com-use-model :name t) ((e 'language-model :prompt "model" :gesture (:select :documentation "Talk to this model"))) (in-chat (use-model f e)))
(define-chat-command (com-new-conversation :name t :menu t) () (setf (its *application-frame* stop) t) (in-chat (setf (its f messages) nil (its f tree) nil (its f notes) nil (its f allowed) nil (its f app) nil (its f checked) t) (window-clear (said f)) (if (its f talk) (progn (talk-forget (its f talk)) (remark f "A new conversation with ~A." (e-name (its f entry)))) (list-models f))))
(define-chat-command (com-stop :name t :menu t) () (setf (its *application-frame* stop) t))
(define-chat-command (com-compress :name t :menu t) () (in-chat (compress f)))
(define-chat-command (com-summarize :name t) () (in-chat (compress f t)))
(define-chat-command (com-conversation-size :name t :menu t) ((n `(member-alist ,*sizes*) :prompt "tokens")) (if (eql n (kernel:setting-value-now "conversation-size")) (in-chat (new-size f)) (kernel:change-setting "conversation-size" n)))
(define-chat-command (com-set-api-key :name "Set API Key" :menu "Set API Key") ()	;from the clipboard, so that it's never shown, nor kept among what was typed
  (let ((s (string-trim '(#\Space #\Newline #\Tab #\Return) (or (kernel:clipboard) ""))))
    (if (likely-key-p s) nil (clim::refuse "There's no key in the clipboard. Make one at platform.claude.com, copy it there, then choose this again. It begins with sk-ant-"))
    (setf (kernel:secret "anthropic-api-key") (kernel:make-secret s)) (setq *claude-key* nil) (clim::tell-user "The key is kept where this system keeps secrets. It's still in the clipboard: copy something else.~%")
    (let ((e (kernel:environment-variable "ANTHROPIC_API_KEY"))) (if (and e (string/= e "")) (clim::tell-user "But ANTHROPIC_API_KEY is set, and comes first.~%")))
    (forget-models) (in-chat (if (its f talk) nil (list-models f)))))
(define-chat-command (com-forget-api-key :name "Forget API Key") () (setf (kernel:secret "anthropic-api-key") nil *claude-key* nil) (forget-models) (in-chat (if (far-p (its f talk)) (progn (put-model-away f) (show-state f)))) (clim::tell-user "The key is forgotten here. At platform.claude.com it's still good until you delete it there.~%"))
(define-chat-command (com-thinking :name t :menu t) ((how '(member-alist (("Off" :off) ("Low" :low) ("High" :high))) :prompt "how much")) (setf (its *application-frame* thinking) how) (show-state *application-frame*))
(define-chat-command (com-tools :name t :menu t) () (let ((f *application-frame*)) (setf (its f tools) (not (its f tools))) (show-state f)))
(define-chat-command (com-permit) ((a 'permission :gesture (:select :documentation "Answer so"))) (if (its *application-frame* asking) (kernel:send-message (its *application-frame* answers) a) (clim::refuse "That's been answered")))
(define-chat-command (com-do-with-code) ((x 'code-part :gesture (:select :documentation "Do this with the program above")))
  (let ((c (cdr x))) (ecase (car x) ((:run) (in-chat (run-code f c))) ((:copy) (setf (kernel:clipboard) (code-text c)) (clim::tell-user "It's in the clipboard.~%")) ((:edit) (editor::edit-in-window (list 'edit-text (format nil "Program~:[~;.lisp~]" (lisp-p c)) (code-text c) (and (lisp-p c) t)))) ((:save) (let ((file (clim::choose-file :prompt "Save the program in the file" :to-write t :kinds (if (lisp-p c) '(("Lisp" "lisp")) nil)))) (if file (write-new-file (pathname file) (code-text c))))))))
(defun write-new-file (file text)
  (if (and (probe-file file) (not (accept 'boolean :prompt (format nil (kernel:tr "~A is there already. Write over it?" :format) (namestring file))))) (clim::refuse "It stays as it was"))
  (with-open-file (s file :direction :output :if-exists :supersede :if-does-not-exist :create) (write-string text s)) (clim::tell-user "~A is written.~%" (namestring (merge-pathnames file))))
(define-chat-command (com-copy-answer :name t :menu t) () (let ((m (find "assistant" (its *application-frame* messages) :key #'(lambda (m) (llama::part m "role")) :test #'equal))) (if m (progn (setf (kernel:clipboard) (llama::part m "content")) (clim::tell-user "The latest answer's in the clipboard.~%")) (clim::refuse "There's no answer yet"))))
(define-chat-command (com-save-conversation :name t :menu t) ((file '((pathname) :to-write t :kinds (("Conversations" "json"))) :prompt "in the file")) (let ((f *application-frame*)) (write-new-file file (llama::json-of (llama::dict "model" (if (its f entry) (e-name (its f entry)) "") "messages" (coerce (reverse (its f messages)) 'vector) "summaries" (map 'vector #'node-kept (its f tree))))) (setf (its f saved) (its f messages))))
(defun unsaved-conversations (&optional (frames (frame-manager-frames (find-frame-manager))))			;as one's asked whether to leave
  (let ((l nil)) (dolist (f frames l) (if (and (typep f 'chat) (its f messages) (not (eq (its f messages) (its f saved)))) (push (format nil (kernel:tr "A conversation~@[ with ~A~] isn't saved" :format) (and (its f entry) (e-name (its f entry)))) l)))))
(pushnew 'unsaved-conversations clim::*what-is-lost*) (defmethod clim::would-lose ((f chat)) (unsaved-conversations (list f)))
(define-chat-command (com-open-conversation :name t :menu t) ((file '((pathname) :kinds (("Conversations" "json"))) :prompt "from the file"))
  (let* ((all (json:read-json-file file)) (l (json:json-value all "messages")) (tree (if (vectorp l) (tree-from (json:json-value all "summaries")) (clim::refuse "~A isn't a conversation" (namestring file))))) (in-chat (setf (its f tree) tree (its f messages) (reverse (coerce l 'list)) (its f saved) (its f messages) (its f notes) nil (its f allowed) nil (its f app) nil (its f checked) t) (window-clear (said f)) (loop for m across l do (show-message f m)) (remark f "Go on where it ended."))))

;;; ---- the models, as a tab of System Info's
(defvar *asking-there* nil)
(defun models-lately ()				;without ever waiting for the network: Claude's are asked for beside, and are there a moment later
  (let ((l (current-models :where :here)) (far *there*))
    (if (or *asking-there* (null (claude-key)) (and far (< (- (get-universal-time) (first far)) (if (third far) 60 600)))) nil
	(progn (setq *asking-there* t) (kernel:process-run-function "Ask which models Claude has" #'(lambda () (unwind-protect (setq *there* (lately nil 0 #'(lambda () (handler-case (find-claudes) (error (c) (values nil (condition-text c))))))) (setq *asking-there* nil))))))
    (append l (if (claude-key) (second far) nil))))
(defun chats-with (e) (remove-if-not #'(lambda (f) (and (typep f 'chat) (its f entry) (string= (e-name (its f entry)) (e-name e)) (eq (null (e-id e)) (null (e-id (its f entry)))))) (clim::frames-there)))
(defun talk-to-in-window (e) (let ((f (clim::select-activity (find-frame-manager) 'chat))) (execute-frame-command f (list 'com-use-model e))))
(system-info:add-tab "Models" :one "model" :order 40 :type 'language-model :things #'models-lately :is #'(lambda (a b) (equal (list (e-name a) (e-id a)) (list (e-name b) (e-id b)))) :name-of #'e-name :none "There's no model here that can be run. Models are looked for in Ollama's folder, Hugging Face's, and Downloads."
  :owners #'chats-with :headings '("Size" "Kind" "Where" "Used by")
  :cells #'(lambda (e) (list (if (e-id e) (list "" 0) (list (size-text (e-bytes e)) (e-bytes e))) (if (runs-p e) (or (e-kind e) "") (format nil (kernel:tr "~A: can't be run yet" :format) (e-kind e))) (kernel:tr (if (e-id e) "At Anthropic" "On this machine") :label) (list :link (first (chats-with e)))))
  :about #'(lambda (e) (list (list "Size" (if (e-id e) nil (size-text (e-bytes e)))) (list "Kind" (e-kind e)) (list "File" (e-file e)) (list "Memory" (if (and (null (e-id e)) (chats-with e)) (kernel:tr "It's loaded, for the windows below" :text) nil))))
  :deeds #'(lambda (e) (append (if (runs-p e) (list (list "Talk to It" #'talk-to-in-window "In Chat")) nil) (if (and (null (e-id e)) (chats-with e)) (list (list "Put Away" #'(lambda (e) (dolist (f (chats-with e)) (job f #'(lambda () (put-model-away f) (show-state f))))) "Its memory's given back; the conversation stays")) nil))))
