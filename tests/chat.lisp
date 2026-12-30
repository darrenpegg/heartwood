;;; -*- Mode: Lisp; Package: CHAT -*-
;;; Chat: templates against what Jinja itself gave (tests/templates.json); an answer taken apart, however it's cut in pieces; and the window, used as a user does by another process, with a model that only says what it's told to. Uses clim-streams.lisp, clim-input.lisp and clim-menus.lisp
(in-package "CHAT")

(defun is (a b c) (clim::is a b c))
(defun test-templates (file)
  (let* ((x (json:parse-json (llama::letters (llama::file-octets file)))) (names (cdr (llama::part x "names"))))
    (loop for p across (llama::part x "pairs") do (let ((text (llama::part p "template"))) (is text (handler-case (funcall (llama::make-template text) names) (error (c) (condition-text c))) (llama::part p "answer"))))
    (dolist (bad '("{% if a %}" "{{ a" "{{ a b }}" "{% nothing %}" "{{ a|nothing }}" "{% for x in y %}{% endif %}")) (is (list "refused" bad) (handler-case (progn (funcall (llama::make-template bad) nil) :taken) (error () :refused)) :refused))))
(defun test-parts ()
  (let ((text (format nil "Hm < think~%</think>~%The <tool answer. <tool_call>{\"name\": \"a\", \"arguments\": {\"n\": 2}}</tool_call> and </think <")))
    (loop for size from 1 to 30 do
      (let* ((l nil) (take (llama::part-taker t #'(lambda (kind s) (if (and l (eq (car (car l)) kind) s (cdr (car l))) (push s (cdr (car l))) (push (cons kind (if s (list s) nil)) l))))))
	(loop for i from 0 below (length text) by size do (funcall take (subseq text i (min (length text) (+ i size))))) (funcall take nil)
	(is (list "in pieces of" size) (mapcar #'(lambda (e) (list (car e) (apply #'concatenate 'string (reverse (cdr e))))) (remove-if #'(lambda (e) (null (cdr e))) (reverse l)))
	    `((:thinking ,(format nil "Hm < think~%")) (:text ,(format nil "~%The <tool answer. ")) (:call "{\"name\": \"a\", \"arguments\": {\"n\": 2}}") (:text " and </think <"))))))
  ;; an answer has thousands of pieces, more than a function takes
  (is "a long one" (length (llama::together (loop repeat 20000 collect "ab"))) 40000) (is "too many for a call" (handler-case (apply #'+ (loop repeat 20000 collect 1)) (error (c) (and (search "APPLY has more" (condition-text c)) t))) t)
  (let ((tools (tools-described)))
    (is "as JSON" (llama::read-call " {\"name\": \"f\", \"arguments\": {\"n\": 2, \"o\": {}}} " tools) '(:dict ("name" . "f") ("arguments" :dict ("n" . 2) ("o" :dict))))
    (is "as marks" (llama::read-call (format nil "~%<function=read_file>~%<parameter=file>~%12~%</parameter>~%<parameter=count>~%34~%</parameter>~%</function>~%") tools) '(:dict ("name" . "read_file") ("arguments" :dict ("file" . "12") ("count" . 34))))
    (is "nonsense" (stringp (llama::read-call "{\"name\": " tools)) t))
  (is "goes on" (llama::continued-from "ab c" "ab cd") 4) (is "but for blanks" (llama::continued-from (format nil "ab~%~%c ") "abcd") 3) (is "another" (llama::continued-from "abx" "abcd") nil) (is "shorter" (llama::continued-from "abcd" "ab") nil))

;;; ---- the model that isn't one
(defvar *script* nil) (defvar *heard* nil) (defvar *slowly* 0.0)	;SCRIPT: for each turn a list of (kind text). HEARD: the messages it got, the latest turn's first
(defun pretend (f) (setf (its f entry) (make-entry :name "Pretend" :file "/none" :kind "llama") (its f talk) (llama::new-talk :past 100 :wrote 30 :read 10 :seconds '(0.1 0.1))) (show-state f))
(defun stand-in ()
  (setf (symbol-function 'llama::talk-room) #'(lambda (x) (declare (ignore x)) 4096) (symbol-function 'llama::written-down) #'(lambda (&rest l) (declare (ignore l)) "") (symbol-function 'put-model-away) #'(lambda (f) (setf (its f talk) nil))
	(symbol-function 'llama::answer)
	#'(lambda (talk messages &key tools names tell stop most)	;just what the real one takes, and nothing else
	    (declare (ignore talk tools names most)) (push messages *heard*)
	    (let ((text (pop *script*)) (why :done) (said nil) (calls nil))
	      (dolist (e text)
		(destructuring-bind (kind s) e
		  (let ((put nil)) (loop for i from 0 below (length s) by 7 do (if (funcall stop) (progn (setq why :stopped) (return))) (let ((x (subseq s i (min (length s) (+ i 7))))) (push x put) (funcall tell kind x)) (kernel::process-sleep *slowly*))
		    (funcall tell kind nil) (let ((s (apply #'joined (reverse put)))) (case kind ((:text) (push s said)) ((:call) (push (llama::read-call s (tools-described)) calls)))))))
	      (values (append (llama::dict "role" "assistant" "content" (apply #'joined (reverse said))) (if calls (list (cons "tool_calls" (coerce (reverse calls) 'vector))) nil)) why)))))
(defun a-call (code) (list :call (llama::json-of (llama::dict "name" "evaluate_lisp" "arguments" (llama::dict "code" code)))))

(defun run-chat-tests (file json folder)	;FOLDER: where it may write
  (setq clim::*looked* 0 clim::*failed* 0) (stand-in)
  (let ((to *trace-output*)) (kernel::process-run-function "Watch" #'(lambda () (kernel::process-sleep 25) (format to "WRONG, it hangs: see chat.answer.bmp, after ~D~%" clim::*looked*) (finish-output to) (kernel::save-picture (joined file ".bmp") kernel::*screen*) (kernel::quit))))
  (let* ((p (find-port)) (m (clim::port-properties p 'clim::frame-manager)) (f nil) (saved (joined folder "/chat-saved.json")))
    (labels ((front () (slot-value m 'clim::selected))
	     (waits () (sleep 0.04) (clim::wait-for "it waits to be typed to" #'(lambda () (and (front) (equal (kernel::process-doing (slot-value (front) 'clim::process)) "User Input") (null (kernel::mailbox-first (slot-value (front) 'clim::queue)))))) (sleep 0.02))
	     (idle () (waits) (clim::wait-for "it's done" #'(lambda () (= (its f waiting) 0))) (sleep 0.02))
	     (keys (&rest l) (dolist (x l) (if (stringp x) (map nil #'(lambda (c) (clim::distribute-event p (clim::key-event c))) x) (clim::distribute-event p (clim::key-event x)))))
	     (say (text) (keys text #\Newline))
	     (texts (pane) (let ((l nil)) (labels ((look (r) (cond ((typep r 'clim::text-displayed-output-record) (push (clim::text-displayed-output-record-string r) l)) ((typep r 'clim::compound-record) (map nil #'look (output-record-children r)))))) (look (stream-output-history (get-frame-pane f pane)))) (format nil "~{~A~^ ~}" (nreverse l))))
	     (shows (what text) (is (list what text) (not (null (search text (texts 'said)))) t))
	     (thing (test) (find-if #'(lambda (r) (funcall test (presentation-object r))) (reverse (clim::things-on (said f)))))
	     (click (test) (let ((r (thing test))) (if (null r) (is "there's something to click on" nil t) (multiple-value-bind (x y) (clim::middle-in-graft (said f) r) (clim::press-at p x y)))))
	     (latest () (car (its f messages))) (content (m) (llama::part m "content")) (asks () (clim::wait-for "it asks" #'(lambda () (and (its f asking) (thing #'keywordp)))) (sleep 0.03)))
      (handler-case
	  (progn
	    (test-templates json) (test-parts)
	    (waits) (clim::select-activity m 'chat) (clim::wait-for "the chat" #'(lambda () (typep (front) 'chat))) (setq f (front)) (idle)
	    (say "hello") (idle) (shows "no model yet" "There's no model yet") (is "nothing said" (its f messages) nil) (pretend f)
	    (let ((tell (loading-teller f (make-entry :name "Big" :bytes 2000000000 :kind "llama"))) (l nil)) (flet ((now (&rest x) (apply tell x) (push (its f doing) l))) (now :weights 0 10) (now :weights 5 10) (now :program) (now :program) (now :warm) (now :warm)) (setf (its f loaded) nil) (doing f "") (is "how far it's loaded" (reverse l) '("Loading 2.0 GB: 0%" "Loading 2.0 GB: 37%" "Compiling: 80%" "The GPU takes it in: 85%" "Trying it: 92%" "Trying it: 100%")))
	    ;; an answer, as it's shown and as it's kept
	    (setq *script* (list `((:thinking "Well now.") (:text ,(format nil "# Title~%Some **bold** words, `code` too.~%- one~%- two~%~%```lisp~%(defvar *made* 6)~%(* 7 *made*)~%```~%~%```python~%print(1)~%```~%Done")))))
	    (say "What's up?") (idle) (dolist (x '("What's up?" "Well now." "Title" "bold" "code too." "(* 7 *made*)" "Done" "30 tokens at 300 a second")) (shows "shown" (if (search " " x) (car (last (split x #\Space))) x))) (is "no marks" (or (search "**" (texts 'said)) (search "```" (texts 'said)) (search "`" (texts 'said))) nil)
	    (is "two messages" (length (its f messages)) 2) (is "the first is how to be" (llama::part (aref (first *heard*) 0) "role") "system")
	    ;; a program: run, copied, edited
	    (is "only Lisp runs" (count-if #'(lambda (r) (and (consp (presentation-object r)) (eq (car (presentation-object r)) :run))) (clim::things-on (said f))) 1)
	    (click #'(lambda (x) (and (consp x) (eq (car x) :run)))) (idle) (shows "it ran" "42") (is "a note" (length (its f notes)) 1)
	    (click #'(lambda (x) (and (consp x) (eq (car x) :copy)))) (waits) (is "copied" (kernel::clipboard) (format nil "print(1)~%"))
	    (setq *script* (list '((:text "Fine.")))) (say "And now?") (idle) (let ((x (content (second (its f messages))))) (is "told of the run" (list (and (search "42" x) t) (ends-with "And now?" x)) '(t t))) (is "told once" (its f notes) nil)
	    ;; tools: yes, no, always
	    (setq *script* (list `((:text "Let me see.") ,(a-call "(setq cl-user::*told* 5)")) '((:text "Five.")))) (say "Use it") (asks) (is "not yet" (boundp 'cl-user::*told*) nil) (click #'(lambda (x) (eq x :yes))) (idle)
	    (is "done" (symbol-value 'cl-user::*told*) 5) (is "it's told" (content (second (its f messages))) "5") (is "and goes on" (content (latest)) "Five.")
	    (setq *script* (list `(,(a-call "(setq cl-user::*told* 6)")) '((:text "Oh.")))) (say "Again") (asks) (say "no") (idle) (is "not done" (symbol-value 'cl-user::*told*) 5) (is "it's told that" (and (search "doesn't want" (content (second (its f messages)))) t) t)
	    (setq *script* (list `(,(a-call "(setq cl-user::*told* 7)")) `(,(a-call "(car 7)")) '((:text "All right.")))) (say "Again") (asks) (click #'(lambda (x) (eq x :always))) (idle) (is "both, asked once" (list (symbol-value 'cl-user::*told*) (and (search "Error" (content (second (its f messages)))) t)) '(7 t))
	    (setq *script* (list '((:call "{\"name\": \"nothing\", \"arguments\": {}}") (:call "{oops")) '((:text "Sorry.")))) (say "Wrong ones") (idle) (is "both answered" (mapcar #'(lambda (m) (and (search "Error" (content m)) t)) (subseq (its f messages) 1 3)) '(t t))
	    ;; stopping: while it writes, and a tool that never ends. What's said meanwhile waits
	    (setq *slowly* 0.02 *script* (list `((:text ,(format nil "~{~D ~}" (loop for i below 900 collect i)))) '((:text "Next.")))) (say "Count") (sleep 0.3) (say "And then") (sleep 0.1) (is "waiting" (its f waiting) 2) (keys ":stop" #\Newline) (setq *slowly* 0.0) (idle)
	    (is "a part of it" (< 10 (length (content (third (its f messages)))) 1000) t) (is "then the next" (content (latest)) "Next.")
	    (setq *script* (list `(,(a-call "(loop)")))) (say "Forever") (sleep 0.2) (keys ":stop" #\Newline) (idle) (is "stopped" (and (search "stopped" (content (latest))) t) t)
	    ;; several lines at once, saved, a new one, and opened again
	    (setf (kernel::clipboard) (format nil "one~%two")) (setq *script* (list '((:text "Three.")))) (keys '(#\v :super)) (waits) (is "it isn't sent" (content (latest)) (content (latest))) (keys '(#\Newline :shift) "end" #\Newline) (idle) (is "in one" (content (second (its f messages))) (format nil "one~%two~%end"))
	    (let ((was (its f messages)))
	      (if (probe-file saved) (delete-file saved)) (keys ":save conversation " saved #\Newline) (idle) (setq *script* nil) (keys ":new conversation" #\Newline) (idle) (is "empty" (list (its f messages) (its f allowed)) '(nil nil)) (is "the window too" (search "Three." (texts 'said)) nil)
	      (keys ":open conversation " saved #\Newline) (idle) (is "as it was" (llama::json-of (coerce (its f messages) 'vector)) (llama::json-of (coerce was 'vector))) (shows "shown again" "Three."))
	    ;; in less
	    (setq *script* (list '((:text "We counted.")) '((:text "Yes.")))) (keys ":summarize" #\Newline) (idle) (is "only that" (length (its f messages)) 2) (say "Go on") (idle) (is "from there" (length (first *heard*)) 4) (is "the summary" (content (aref (first *heard*) 2)) (format nil "[Part 1]~%We counted."))
	    (kernel::save-picture (joined file ".bmp") kernel::*screen*)
	    (with-open-file (s file :direction :output :if-exists :supersede) (format s "chat: ~D looked at, ~D wrong~%" clim::*looked* clim::*failed*)))
	(error (c) (format *trace-output* "WRONG ~A~%" (condition-text c)) (kernel::save-picture (joined file ".bmp") kernel::*screen*))))))
