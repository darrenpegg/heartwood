;;; -*- Mode: Lisp; Package: PAGES -*-
;;; The texts that the system shows, gathered from its sources, for whoever translates them: (WRITE-TEXTS) makes assets/languages/texts, a line for each, (text kind). Ours
(in-package "PAGES")

(defvar *texts-of* '(("REFUSE" 1 "FORMAT") ("REMARK" 2 "FORMAT") ("TR" 1 nil) ("ADD-ACTIVITY" 2 "LABEL") ("ADD-TAB" 1 "LABEL") ("READ-OR-KEY" 3 "PROMPT") ("SAY" 1 "FORMAT") ("TELL-USER" 1 "FORMAT") ("PART" 1 "LABEL") ("NEW-PART" 1 "LABEL") ("TR-IF-KNOWN" 1 "LABEL") ("SAY-IT" 2 "FORMAT") ("FRAMED" 4 "LABEL") ("GIT-WRONG" 1 "FORMAT") ("PROGRAM-WRONG" 2 "FORMAT") ("WRONG-FILE" 2 "FORMAT")))	;which argument is a text, and of what kind
(defvar *texts-after* '((:documentation . "DOCUMENTATION") (:pointer-documentation . "DOCUMENTATION") (:prompt . "PROMPT") (:label . "LABEL") (:about . "TEXT") (:one . "LABEL") (:none . "TEXT") (:section . "LABEL") (:note . "TEXT")))
(defvar *more-texts* '("User Input" "Run" "Sleep" "Wait for a message" "Wait for work" "Error: ~A" "Trouble: ~A" "Stopped: ~A" "To read" "The parts" "Everything there is" "Beside the sources" "Desktop" "Documents" "Downloads" "Conversations" "Lisp" "Pictures" "Open file" "Save as" "elements" "methods" "entries" "external symbols" "characters" "Files" "Tests" "Builds on" "See also" "low" "medium" "high" "off"
		     "a character" "a ratio" "a double float" "a single float" "function" "accessor" "generic function" "variable" "macro" "method" "class" "command" "global" "presentation method" "constant" "structure" "maker" "reader" "key command" "Doing" "Processor" "In all" "Window" "Is" "Size" "Kind" "Safe" "Sent" "Received" "Open for" "Number" "new" "deleted" "renamed" "conflict" "changed" "Changes" "History" "Branches" "Include" "Leave Out" "It has another name now." "It can't be brought back" "It leaves this machine" "Where" "Used by" "File" "Memory" "In front" "Behind" "Put away" "Listens on this port" "Asks this machine" "Yes: nobody on the way can read it (TLS)" "No: whoever's on the way can read it" "Interrupt" "It stops what it does, and goes back to its prompt; without one it ends" "End" "What it hasn't finished is lost, and its window closes if it has one." "It's one of the system's own, or no window's. If it's needed, Heartwood stops working." "Bring to Front" "It's selected" "It asks first, if something would be lost" "The program that has it is told that it failed." "Leave it" "At Anthropic" "Talk to It" "In Chat" "Put Away" "Its memory's given back; the conversation stays"
		     "condition" "operator" "protocol class" "parameter" "presentation type" "gesture name" "exported"))	;what processes do, as the line at the bottom has it
(defun texts-in (form add)
  (labels ((walk (x)
	     (when (consp x)
	       (let ((e (and (symbolp (car x)) (assoc (symbol-name (car x)) *texts-of* :test #'string=))))
		 (if (and e (second e) (proper-p x)) (let ((text (nth (second e) x)) (kind (or (third e) (let ((k (nth (1+ (second e)) x))) (if (keywordp k) (symbol-name k) "TEXT"))))) (if (stringp text) (funcall add text kind)))))
	       (if (and (symbolp (car x)) (let ((n (symbol-name (car x)))) (and (>= (length n) 14) (string= n "DEFINE-" :end1 7) (string= n "COMMAND" :start1 (- (length n) 7)))) (consp (cdr x))) (command (cadr x)))
	       (let ((l (if (eq (car x) 'list) (cdr x) x))) (if (and (consp l) (member (car l) '(:left :middle :right)) (consp (cdr l)) (null (cddr l))) (strings (cadr l))))	;what a button of the mouse does
	       (if (and (stringp (car x)) (consp (cdr x)) (member (cadr x) '(:value :type :documentation :items)) (not (equal (car x) ""))) (funcall add (car x) "LABEL"))	;an item of a menu
	       (if (and (eq (car x) 'list) (stringp (cadr x)) (consp (cddr x)) (consp (caddr x)) (member (car (caddr x)) '(function lambda))) (progn (funcall add (cadr x) "LABEL") (if (stringp (cadddr x)) (funcall add (cadddr x) "TEXT"))))	;what can be done with a thing: a label, a function, what it does
	       (do ((l x (cdr l))) ((atom l)) (if (and (eq (car l) :headings) (consp (cdr l)) (consp (cadr l)) (eq (car (cadr l)) 'quote)) (dolist (h (cadr (cadr l))) (if (stringp h) (funcall add h "LABEL")))) (let ((k (and (keywordp (car l)) (cdr (assoc (car l) *texts-after*))))) (if (and k (consp (cdr l)) (stringp (cadr l))) (funcall add (cadr l) k))) (walk (car l)))))
	   (strings (x) (cond ((stringp x) (funcall add x "DOCUMENTATION")) ((and (consp x) (eq (car x) 'if) (proper-p x)) (mapc #'strings (cddr x)))))
	   (command (c) (if (and (consp c) (symbolp (car c)) (proper-p c) (evenp (length (cdr c)))) (dolist (k '(:name :menu)) (let* ((v (getf (cdr c) k)) (v (if (consp v) (car v) v))) (cond ((eq v t) (funcall add (clim::automatic-name (car c)) "COMMAND")) ((stringp v) (funcall add v "COMMAND")))))))
	   (proper-p (x) (null (cdr (last x)))))
    (walk form)))
(defun texts-of-file (name add)
  (let ((*package* *package*) (*read-eval* nil) (end (list nil)))
    (with-open-file (s name) (loop (let ((x (read s nil end))) (cond ((eq x end) (return)) ((and (consp x) (eq (car x) 'in-package)) (setq *package* (or (find-package (string (cadr x))) *package*))) (t (texts-in x add))))))))
(defun write-texts (&optional (folder (editor::source-folder)) (into (concatenate 'string folder "assets/languages/texts")))	;how many
  (let ((seen (make-hash-table :test 'equal)) (l nil))
    (flet ((add (text kind) (if (or (gethash text seen) (not (kernel::words-to-say-p text))) nil (progn (setf (gethash text seen) t) (push (list text (if (find #\~ text) "FORMAT" kind)) l)))))
      (dolist (file (reference-files folder)) (if (some #'(lambda (p) (begins file p)) '("system/" "clim/" "tools/" "apps/chat/" "apps/shapes")) (texts-of-file (concatenate 'string folder file) #'add)))
      (dolist (x *more-texts*) (add x "LABEL"))
      (dolist (p (pages)) (if (string= (page-kind p) "reference") nil (add (page-title p) "LABEL")))
      (dolist (x kernel::*settings*) (add (kernel::setting-section x) "LABEL") (if (functionp (kernel::setting-choices x)) nil (dolist (c (kernel::setting-choices x)) (add (first c) "LABEL"))))
      (dolist (r clim::*roles*) (if (stringp (fourth r)) (add (fourth r) "LABEL"))))
    (ensure-directories-exist into) (kernel:write-whole-file into (with-standard-io-syntax (format nil ";;; The texts Heartwood shows, by WRITE-TEXTS in tools/texts.lisp~%~{~S~%~}" (reverse l)))) (length l)))
