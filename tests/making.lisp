;;; -*- Mode: Lisp; Package: CHAT -*-
;;; Chat that makes an app: it isn't let off before the app's whole, asks once, writes nowhere else unasked, goes on for as long as it gets anywhere, and stops when it doesn't. The model only says what it's told to. Uses chat.lisp's stand-in; run by apps.sh, in a folder that only looks like the sources, with two apps in it from the start
(in-package "CHAT")
(defun calling (name &rest l) (list :call (llama::json-of (llama::dict "name" name "arguments" (apply #'llama::dict l)))))
(defun run-making-tests (file folder)
  (setq clim::*looked* 0 clim::*failed* 0) (stand-in)
  (let ((to *trace-output*)) (kernel::process-run-function "Watch" #'(lambda () (kernel::process-sleep 40) (format to "WRONG, it hangs, after ~D~%" clim::*looked*) (finish-output to) (kernel::quit))))
  (handler-case
      (let* ((m (clim::port-properties (find-port) 'clim::frame-manager)) (f (progn (sleep 0.5) (clim::select-activity m 'chat) (sleep 0.5) (slot-value m 'clim::selected))) (asked 0) (program "apps/tiny/tiny.lisp"))
	(flet ((says (answers &rest script)	;what the user answers when asked, a list; then how often it was asked
		 (setq *script* script *heard* nil asked 0) (job f #'(lambda () (user-says f "Make it"))) (sleep 0.05)
		 (dotimes (i 1500 (is "it ends" nil t)) (if (its f asking) (progn (incf asked) (kernel::send-message (its f answers) (or (pop answers) :no)) (sleep 0.1))) (if (= (its f waiting) 0) (return)) (sleep 0.02)) asked)
	       (sent () (loop for x across (first *heard*) if (equal (llama::part x "role") "user") collect (llama::part x "content"))) (told () (llama::part (find "tool" (its f messages) :key #'(lambda (x) (llama::part x "role")) :test #'equal) "content")) (text () (kernel::read-whole-file (apps:app-place program))))
	  (dotimes (i 200) (if (and apps::*not-loaded* (apps::letter-now "there")) (return)) (sleep 0.02)) (is "loaded as it started, though one's broken" (list (apps::letter-now "there") (mapcar #'car apps::*not-loaded*)) '(#\Y ("broken")))
	  (is "only this folder's touched" (search folder (apps::sources)) 0) (pretend f)
	  ;; said to be done, but it isn't: sent back to it, till it is. Asked only once
	  (is "asked once" (says '(:yes) (list (calling "start_app" "name" "tiny" "title" "Tiny" "about" "Greets" "kind" "window")) '((:text "Done!"))
				 (list (calling "edit_file" "file" program "old_text" apps::*unwritten* "new_text" "It greets") (calling "edit_file" "file" "apps/tiny/README.md" "old_text" apps::*unwritten* "new_text" "It greets")) '((:text "Now it's done."))) 1)
	  (is "it was sent back" (count-if #'(lambda (s) (search "isn't done yet" s)) (sent)) 1) (is "and it's whole" (apps:check-app "tiny") nil) (is "all said" *script* nil) (is "the last word" (llama::part (car (its f messages)) "content") "Now it's done.")
	  ;; a question goes to the user
	  (says nil (list (calling "edit_file" "file" program "old_text" "It greets" "new_text" apps::*unwritten*)) '((:text "Shall it be blue?")) '((:text "never"))) (is "a question" (length *script*) 1)
	  ;; no further: it isn't sent back for ever
	  (apply #'says nil (loop repeat 12 collect '((:text "Done!")))) (is "given up" (- 12 (length *script*)) (1+ *most-reminders*)) (is "the user may say more" (its f checked) t)
	  ;; elsewhere it asks
	  (is "elsewhere" (says '(:no :no :no) (list (calling "write_file" "file" "apps/tiny/../other.lisp" "text" "x") (calling "write_file" "file" (joined folder "/elsewhere.lisp") "text" "x") (calling "check_app" "name" "another")) '((:text "Oh."))) 3)
	  (is "nothing there" (list (apps::there-p (apps:app-place "apps/other.lisp")) (apps::there-p (joined folder "/elsewhere.lisp"))) '(nil nil)) 
	  ;; an error is told with where it was; what it shows can be looked at
	  (says nil (list (calling "edit_file" "file" program "old_text" apps::*unwritten* "new_text" "It greets") (calling "look_at_app" "name" "tiny")) '((:text "There."))) (is "seen" (and (search "Hello, world" (told)) t) t)
	  (let ((old "(format nil \"Hello, ~A\" name)")) (says nil (list (calling "edit_file" "file" program "old_text" old "new_text" "(car 5)") (calling "check_app" "name" "tiny")) (list (calling "edit_file" "file" program "old_text" "(car 5)" "new_text" old)) '((:text "Mended.")))
	    (is "where it was" (some #'(lambda (x) (and (stringp (llama::part x "content")) (search "in greeting, called by" (llama::part x "content")) t)) (its f messages)) t) (is "mended" (and (search old (text)) t) t))
	  (is "a section" (mapcar #'(lambda (x) (let ((s (llama::text-from (funcall (tool-function (find "read_documentation" *tools* :key #'tool-name :test #'string=)) (llama::dict "page" "docs/apps.md" "section" x))))) (list (< 100 (length s) 1500) (and (search "no section" s) t)))) '("Its tests" "its-tests" "## Its tests" "Nothing")) '((t nil) (t nil) (t nil) (nil t)))
	  (is "how far it is" (its f left) 0)
	  ;; as often as it likes, but not the same again and again
	  (setf (its f allowed) (list "evaluate_lisp")) (apply #'says nil (append (loop for i below 60 collect (list (a-call (format nil "(+ 1 ~D)" i)))) '(((:text "That's all."))))) (is "60 times" (list (length *script*) (llama::part (car (its f messages)) "content")) '(0 "That's all."))
	  (apply #'says nil (loop repeat 20 collect (list (a-call "(+ 1 1)")))) (is "not the same" (- 20 (length *script*)) (1+ *most-repeats*)) (setq *script* nil)
	  ;; compressed: the older part's a summary, the latest stays word for word
	  (flet ((exchange (i n) (list (llama::dict "role" "assistant" "content" (format nil "~D~A" i (make-string n :initial-element #\a))) (llama::dict "role" "user" "content" (format nil "q~D" i))))
		 (contents () (mapcar #'(lambda (m) (let ((c (llama::part m "content"))) (subseq c 0 (min 3 (length c))))) (its f messages)))
		 (doing-it (function &rest script) (setq *script* script *heard* nil) (job f function) (sleep 0.05) (dotimes (i 500) (if (= (its f waiting) 0) (return)) (sleep 0.02))))
	    (flet ((fill-it (l) (setf (its f app) nil (its f checked) t (its f small) nil (its f tree) nil (its f notes) nil (its f messages) (loop for i from (length l) downto 1 for n in (reverse l) append (exchange i n)))))
	      (fill-it '(900 900 900 40 30)) (doing-it #'(lambda () (compress f)) '((:text "Sum."))) (is "older ones summed up" (contents) '("5aa" "q5" "4aa" "q4" "[Pa" "We ")) (is "what it summed up" (let ((s (llama::part (aref (first *heard*) 1) "content"))) (list (length (first *heard*)) (and (search "3aaa" s) t) (search "4aaa" s))) '(2 t nil))
	      (fill-it '(900 900 40)) (let ((all (its f messages))) (doing-it #'(lambda () (compress f)) '((:text ""))) (is "no summary: as it was" (equal (its f messages) all) t))
	      (fill-it '(40 900)) (doing-it #'(lambda () (compress f)) '((:text "Sum."))) (is "the last is most of it" (contents) '("[Pa" "We "))
	      ;; by itself, when it's full; what's just been said is answered
	      (let ((size (symbol-function 'llama::talk-size))) (setf (symbol-function 'llama::talk-size) #'(lambda (x) (declare (ignore x)) 3000))
		(fill-it '(900 900 900 40)) (doing-it #'(lambda () (user-says f "new")) '((:text "Sum.")) '((:text "Yes."))) (is "by itself" (contents) '("Yes" "new" "4aa" "q4" "[Pa" "We "))
		;; the size the settings say, though the model could remember more; and not before it
		(let ((room (symbol-function 'llama::talk-room))) (setf (symbol-function 'llama::talk-room) #'(lambda (x) (declare (ignore x)) 100000) (symbol-function 'llama::talk-size) #'(lambda (x) (declare (ignore x)) 17000))
		  (flet ((at (n) (kernel::change-setting "compress-at" n) (fill-it '(9000 9000 9000 40)) (doing-it #'(lambda () (user-says f "new")) '((:text "One.")) '((:text "Two."))) (length *script*)))
		    (is "when it's said" (list (at 16000) (at 32000)) '(0 1)) (setq *script* nil) (kernel::change-setting "compress-at" 100000000) (is "never more than fits" (compress-at (its f talk)) 70000) (kernel::change-setting "compress-at" 200000))
		  (setf (symbol-function 'llama::talk-room) room (symbol-function 'llama::talk-size) #'(lambda (x) (declare (ignore x)) 3000)) (fill-it '(900 900 40)))
		;; another size: the model's loaded anew, and what doesn't fit is compressed first
		(let ((loaded 0)) (setf (symbol-function 'use-model) #'(lambda (f e) (declare (ignore f e)) (incf loaded)))
		  (doing-it #'(lambda () (kernel::change-setting "conversation-size" 65536))) (is "loaded anew" (list loaded (length (its f messages))) '(1 6)) (setf (symbol-function 'llama::talk-size) #'(lambda (x) (declare (ignore x)) 15000)) (fill-it '(900 900 900 40)) (doing-it #'(lambda () (kernel::change-setting "conversation-size" 16384)) '((:text "Sum."))) (is "and compressed" (list loaded (contents)) '(2 ("4aa" "q4" "[Pa" "We "))))
		(setf (symbol-function 'llama::talk-size) size))
	      ;; the tree: long ones in parts, each summed up by itself and once; the oldest four of seven become one; the words stay
	      (labels ((numbers (l) (mapcar #'(lambda (n) (if (> (n-level n) 1) (cons (n-number n) (numbers (n-under n))) (n-number n))) l)) (more (n k) (loop repeat n do (incf k) (setf (its f messages) (append (exchange k 4000) (its f messages)))))
		       (recall (&rest l) (setq *chat* f) (use-tool (find "recall" *tools* :key #'tool-name :test #'string=) (apply #'llama::dict l) nil)))
		(fill-it '(4000 4000 4000 40)) (doing-it #'(lambda () (compress f)) '((:text "Uno.")) '((:text "Dos.")) '((:text "Tres."))) (is "in parts" (list (numbers (its f tree)) (contents)) '((1 2 3) ("4aa" "q4" "[Pa" "We ")))
		(is "all it's told" (llama::part (car (last (its f messages) 2)) "content") (format nil "[Part 1]~%Uno.~2%[Part 2]~%Dos.~2%[Part 3]~%Tres."))
		(doing-it #'(lambda () (compress f t)) '((:text "Four."))) (is "the old ones aren't summed up again" (list (numbers (its f tree)) (length *heard*) (search "Uno" (llama::part (aref (first *heard*) 1) "content"))) '((1 2 3 4) 1 nil))
		(more 3 4) (doing-it #'(lambda () (compress f t)) '((:text "5.")) '((:text "6.")) '((:text "7.")) '((:text "Higher."))) (is "a level higher" (list (numbers (its f tree)) (mapcar #'n-level (its f tree)) *script*) '(((8 1 2 3 4) 5 6 7) (2 1 1 1) nil)) (is "from the summaries" (and (search "Dos." (llama::part (aref (first *heard*) 1) "content")) t) t)
		(is "recalled" (list (recall "part" 8) (subseq (recall "part" 2) 0 26) (and (search "from_letter" (recall "part" 2)) t) (and (search "ASSISTANT: 2aaa" (recall "find" "2AAA")) t) (subseq (recall "find" "2aaa" "part" 7) 0 6) (eql 0 (search "Error: There's no part 9" (recall "part" 9)))) (list (format nil "[Part 1]~%Uno.~2%[Part 2]~%Dos.~2%[Part 3]~%Tres.~2%[Part 4]~%Four.") (subseq (format nil "USER: q2~2%ASSISTANT: 2aaaaaaa") 0 26) t t "Nobody" t))
		(let ((back (tree-from (json:json-value (json:parse-json (llama::json-of (llama::dict "summaries" (map 'vector #'node-kept (its f tree))))) "summaries")))) (is "in a file and back" (list (numbers back) (equalp back (its f tree))) (list (numbers (its f tree)) t)))
		(doing-it #'(lambda () (show-summaries f))) (is "all shown" (count-if #'(lambda (r) (node-p (presentation-object r))) (clim::things-on (said f))) 8)
		;; one of them fails: what's done is kept, and no word's lost
		(fill-it '(4000 4000 4000 40)) (let ((all (all-letters (its f messages)))) (doing-it #'(lambda () (compress f)) '((:text "Uno.")) '((:text ""))) (is "half of it" (list (numbers (its f tree)) (contents) (< (- all (all-letters (its f messages))) 4100)) '((1) ("4aa" "q4" "3aa" "q3" "2aa" "q2" "[Pa" "We ") t)))
		(is "cut where it may be" (mapcar #'length (cut-up (append (reverse (exchange 1 10)) (list (llama::dict "role" "user" "content" "do it") (llama::dict "role" "assistant" "content" (make-string 50 :initial-element #\b)) (llama::dict "role" "tool" "name" "x" "content" (make-string 200 :initial-element #\c)) (llama::dict "role" "assistant" "content" "done"))) 60)) '(2 3 1)) (setf (its f tree) nil (its f messages) nil))
	      (is "only these" (handler-case (progn (kernel::change-setting "conversation-size" 5) t) (error () nil)) nil)
	      (let ((e (make-entry :name "x" :bytes 10000000000 :kind "llama")) (most 40960)) (setf (symbol-function 'llama::its-value) #'(lambda (&rest l) (declare (ignore l)) most) (symbol-function 'llama::remembered-bytes) #'(lambda (m n) (declare (ignore m)) (* n 100000)))
		(flet ((size (wanted free) (kernel::change-setting "conversation-size" wanted) (multiple-value-bind (n needs why) (size-for nil e free) (declare (ignore needs)) (list n why)))) (setf (its f talk) nil)
		  (is "how many" (list (size 262144 0) (size 32768 0) (size 32768 20000000000) (progn (setq most 262144) (size 262144 0)) (size 262144 40000000000) (size 32768 1000)) '((40960 :made) (32768 nil) (32768 nil) (262144 nil) (262144 nil) (8192 :memory)))))))
	  (with-open-file (s file :direction :output :if-exists :supersede) (format s "making: ~D looked at, ~D wrong~%" clim::*looked* clim::*failed*))))
    (error (c) (format *trace-output* "WRONG ~A~%" (condition-text c)))))
