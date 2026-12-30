;;; -*- Mode: Lisp; Package: CHAT -*-
;;; What a model may use: functions it asks for by name, with JSON's kinds of arguments, whose answer's a text. (define-tool "name" "what it does" ((variable "its-name" "string" "what it is" [:optional t]) ...) [:asks t] body...). One that ASKS changes something or runs code: the user's shown it first, and says yes or no. Ours
(in-package "CHAT")

(defstruct tool name about parameters asks function) (defvar *tools* nil)	;in the order they were defined
(defmacro define-tool (name about parameters &body body)
  (let ((asks (if (eq (car body) :asks) (prog1 (cadr body) (setq body (cddr body))) nil)))
    `(add-tool (make-tool :name ,name :about ,about :parameters ',(mapcar #'cdr parameters) :asks ,asks :function #'(lambda (arguments) (declare (ignorable arguments)) (let ,(mapcar #'(lambda (p) `(,(first p) (argument arguments ,(second p) ,(third p) ,(getf (nthcdr 4 p) :optional)))) parameters) ,@body))))))
(defun add-tool (x) (setq *tools* (append (remove (tool-name x) *tools* :key #'tool-name :test #'string=) (list x))) (tool-name x))
(defun argument (l name type optional)
  (let ((v (llama::part l name)))
    (cond ((member v '(:undefined :null)) (if optional nil (error "The argument ~A is missing" name))) ((string= type "string") (if (stringp v) v (llama::text-from v)))
	  ((string= type "integer") (cond ((integerp v) v) ((and (stringp v) (parse-integer v :junk-allowed t))) ((realp v) (round v)) (t (error "~A has to be a whole number" name))))
	  ((string= type "number") (cond ((realp v) v) ((and (stringp v) (let ((x (handler-case (let ((*read-eval* nil)) (read-from-string v)) (error () nil)))) (and (realp x) x)))) (t (error "~A has to be a number" name)))) (t v))))
(defun tool-described (x)			;as models are told of it
  (llama::dict "type" "function" "function"
	       (llama::dict "name" (tool-name x) "description" (tool-about x) "parameters"
			    (llama::dict "type" "object" "properties" (cons :dict (mapcar #'(lambda (p) (cons (first p) (llama::dict "type" (second p) "description" (third p)))) (tool-parameters x)))
					 "required" (map 'vector #'first (remove-if #'(lambda (p) (getf (nthcdr 3 p) :optional)) (tool-parameters x)))))))
(defun tools-described () (map 'vector #'tool-described *tools*))
(defparameter *most-told* 12000)		;letters of an answer: a model's memory isn't endless
(defun shortened (s &optional (most *most-told*)) (if (<= (length s) most) s (format nil "~A~%[... ~:D more letters]" (subseq s 0 most) (- (length s) most))))

;;; It's done in a process of its own, so that it can be stopped, and what goes wrong in it is told to the model
(defvar *chat* nil)				;whose tool it is: the chat's frame
(defun use-tool (x arguments stop)		;gives a text
  (let* ((answer nil) (chat *chat*) (p (kernel:process-run-function "A model's tool" #'(lambda () (setq answer (let ((*debugger-hook* nil) (*chat* chat)) (handler-case (let ((v (funcall (tool-function x) arguments))) (if (stringp v) v (llama::text-from v))) (error (c) (format nil "Error: ~A" (condition-text c)))))) t))))
    (loop (if (kernel:process-join p 0.1) (return (if answer (shortened answer) "Error: it was stopped"))) (if (and stop (funcall stop)) (progn (kernel:process-abort p) (if (null (kernel:process-join p 2)) (kernel:process-kill p)) (return "Error: the user stopped it"))))))
(defun condition-text (c) (let ((*print-escape* nil)) (princ-to-string c)))

(defun lisp-answer (text)			;all its forms, one after another: what they print, and what the last gives
  (let* ((*package* (find-package "COMMON-LISP-USER")) (values nil) (out (make-string-output-stream)) (*print-length* 200) (*print-level* 12) (wrong nil))
    (let ((*standard-output* out) (*trace-output* out) (*error-output* out) (*query-io* (make-two-way-stream (make-string-input-stream "") out)))
      (handler-case (with-input-from-string (s text) (loop (let ((form (read s nil s))) (if (eq form s) (return)) (setq values (multiple-value-list (eval form)))))) (error (c) (setq wrong (condition-text c)))))
    (let ((said (get-output-stream-string out)))
      (format nil "~A~:[~;~%~]~A" said (and (> (length said) 0) (char/= (char said (1- (length said))) #\Newline)) (if wrong (format nil "Error: ~A" wrong) (format nil "~{~S~^~%~}" values))))))
(define-tool "evaluate_lisp" "Evaluates Common Lisp forms in the running Heartwood system and returns what they print and the values of the last one. Definitions stay." ((code "code" "string" "One or more Common Lisp forms")) :asks t (lisp-answer code))
(define-tool "read_file" "Returns the text of a file, or a part of it." ((file "file" "string" "The file's name") (from "from_line" "integer" "The first line wanted, counted from 1" :optional t) (count "count" "integer" "How many lines" :optional t))
  (if (or from count) (let ((from (or from 1))) (with-open-file (s (apps:app-place file)) (with-output-to-string (o) (loop for n from 1 for line = (read-line s nil nil) while (and line (or (null count) (< n (+ from count)))) do (if (>= n from) (write-line line o)))))) (kernel:read-whole-file (apps:app-place file))))
(define-tool "list_folder" "Lists the files in a folder; the names of folders end with a slash." ((folder "folder" "string" "The folder's name")) (format nil "~{~A~^~%~}" (kernel:folder-contents (apps:app-place folder))))
(define-tool "write_file" "Writes a text to a file; what was in the file before is lost." ((file "file" "string" "The file's name") (text "text" "string" "All that is to be in it")) :asks t
  (let ((place (apps:app-place file))) (with-open-file (s place :direction :output :if-exists :supersede :if-does-not-exist :create) (write-string text s)) (format nil "~D letters are in ~A now.~@[ But ~A~]" (length text) (namestring (merge-pathnames place)) (brackets-of place))))
(defun brackets-of (file) (if (and (> (length file) 5) (string= ".lisp" file :start2 (- (length file) 5))) (apps::brackets-wrong file) nil))	;told at once, as that's soonest mended
(define-tool "edit_file" "Changes a part of a file: puts new text in the place of old text, which has to be in the file exactly once, letter for letter. For a small change, better than writing the whole file again." ((file "file" "string" "The file's name") (old "old_text" "string" "What's there now, with enough around it to be found only once") (new "new_text" "string" "What's to be there instead")) :asks t
  (let* ((place (apps:app-place file)) (all (kernel:read-whole-file place)) (at (if (string= old "") nil (search old all))))
    (cond ((null at) (error "That text isn't in ~A. Read the file and take it from there, letter for letter" file)) ((search old all :start2 (1+ at)) (error "That text is in ~A more than once. Give more of what's around it" file))
	  (t (apps::write-text place (concatenate 'string (subseq all 0 at) new (subseq all (+ at (length old))))) (format nil "It's changed, at line ~D.~@[ But ~A~]" (1+ (count #\Newline all :end at)) (brackets-of place))))))

;;; An app of its own: START-APP makes one that already runs, CHECK-APP says what's missing (tools/apps.lisp). The chat asks once, before the first; within that app's folder the model needn't ask any more, and it isn't done until nothing's missing
(define-tool "start_app" "Begins a new app, a program with a window of its own: makes its folder apps/NAME/ with everything an app needs, in a form that already runs. Then change its files with edit_file or write_file, and use check_app. Always use this when the user wants an app, a tool or a game to keep, and for one that's there already, to go on with it."
    ((name "name" "string" "A short name in small letters, such as star-map") (title "title" "string" "Its title, for people") (about "about" "string" "One line: what it's for") (kind "kind" "string" "window: text, tables, drawings, commands. picture: a picture that the GPU computes and that can be zoomed and dragged. The user's own kinds are told if this isn't one of them" :optional t) (letter "letter" "string" "A letter to select it with" :optional t)) :asks t
  (let ((n (apps::name-from name)))
    (if (member n (apps:apps-there) :test #'string=) (format nil "apps/~A is there already. Its files: ~{~A~^, ~}. Read them, change them, then use check_app." n (remove-if #'(lambda (f) (find #\~ f)) (kernel:folder-contents (apps::folder-of n))))
	(let* ((files (apps:start-app name title about :kind kind :letter letter)) (program (second files)))
	  (format nil "Made: ~{~A~^, ~}. It runs already, but only does what every new app does. Change it step by step, then use check_app with the name ~A. This is ~A:~2%~A" files n program (kernel:read-whole-file (apps:app-place program)))))))
(define-tool "check_app" "Loads an app from apps/, opens its window without showing it, and runs its tests. Says what's wrong or still missing. The app is done only when this says so." ((name "name" "string" "The app's name")) :asks t
  (multiple-value-bind (l letter) (apps:check-app (apps::name-from name)) (if l (format nil "Not done yet:~%~{- ~A~%~}" l) (format nil "All parts are there, it loads, its window opens and its tests are right. F1, then ~A, brings it up." letter))))

(define-tool "look_at_app" "Shows what an app's window shows, as text: what's written in each pane, and a picture that it computes coarsely in letters. Use it when check_app says that all parts are there, to see whether it's what the user wanted. For a picture that's zoomed, look at a small part of it too."
    ((name "name" "string" "The app's name") (x "x" "number" "The middle of the part of the picture to look at" :optional t) (y "y" "number" "The same, upwards" :optional t) (across "across" "number" "How wide that part is" :optional t)) :asks t
  (apps:look-at-app (apps::name-from name) :x x :y y :across across))
(define-tool "run_program" "Runs another program of this machine, such as git, make or ffmpeg, and returns what it writes and what it ended with. There's no shell: no *, no | and no >; for those, run sh with -c and the line in quotes. It can't ask the user anything." ((command "command" "string" "The program and what it's told, such as: git log -5 --oneline") (folder "folder" "string" "The folder it's run in" :optional t) (seconds "seconds" "integer" "How long it may take: 60 if it isn't said" :optional t)) :asks t
  (multiple-value-bind (text code) (programs:run-program (programs:split-command command) :folder (if folder (apps:app-place folder) nil) :seconds (max 1 (min 3600 (or seconds 60))))
    (format nil "~A~&It ended with ~D." (funcall (programs:without-codes) text) code)))
(define-tool "describe_symbol" "Tells what a Lisp symbol is in the running system: its function and arguments, its value, its class." ((name "name" "string" "The symbol, with its package if it isn't in COMMON-LISP-USER"))
  (let ((x (let ((*package* (find-package "COMMON-LISP-USER")) (*read-eval* nil)) (read-from-string name)))) (if (symbolp x) (with-output-to-string (*standard-output*) (describe x)) "That isn't a symbol")))
(define-tool "find_documentation" "Looks through Heartwood's own documentation: pages about each part of the system, and every function, macro, class and variable it has. Returns names of pages, and definitions with their arguments and what is said of them. Begin here for anything about Heartwood." ((words "words" "string" "One or more words that all have to be there, or a part of a name"))
  (let ((l (pages::find-in-pages words 12))) (if l (format nil "~{~A~%~}" (mapcar #'(lambda (x) (if (search "docs/reference/" (pages::spot-page x)) (or (and (pages::spot-place x) (pages::spot-note x) (string/= (pages::spot-note x) "reference") (pages::name-documented (pages::spot-place x))) (pages::spot-page x)) (format nil "~A~@[#~A~]: ~A. ~A" (pages::spot-page x) (pages::spot-place x) (pages::spot-title x) (pages::page-about (pages::find-page (pages::spot-page x)))))) l)) "Nothing has all of those words. Try fewer, or another word.")))
(define-tool "read_documentation" "Returns a page of Heartwood's documentation, as Markdown, or one section of it. docs/index.md lists the pages." ((page "page" "string" "The page's name, as find_documentation gives it, such as docs/clim.md") (section "section" "string" "The section's name after the #, if only that is wanted" :optional t))
  (let* ((hash (position #\# page)) (p (pages::find-page (subseq page 0 hash)))) (if p (let* ((wanted (or section (and hash (subseq page (1+ hash))))) (text (pages::section-text p wanted))) (if (string= text "") (format nil "There's no section ~A in ~A. Read the page without a section" wanted page) text)) (format nil "There's no page ~A. The pages are:~%~{~A~%~}" page (mapcar #'pages::page-name (remove "reference" (pages::pages) :key #'pages::page-kind :test #'string=))))))
(define-tool "find_symbols" "Lists the Lisp symbols whose names contain a text." ((text "text" "string" "A part of the name"))
  (let ((l nil) (text (string-upcase text))) (dolist (p (list-all-packages)) (do-symbols (s p) (if (and (search text (symbol-name s)) (or (fboundp s) (boundp s))) (pushnew s l)))) (setq l (sort l #'string< :key #'symbol-name)) (format nil "~{~A~^~%~}~:[~;~%...~]" (mapcar #'(lambda (s) (let ((*package* (find-package "KEYWORD"))) (prin1-to-string s))) (subseq l 0 (min 100 (length l)))) (> (length l) 100))))
