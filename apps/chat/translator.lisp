;;; -*- Mode: Lisp; Package: CHAT -*-
;;; Whoever translates the system's texts: a language model on this machine, so nothing leaves it. It's opened when something's wanted, and put away a little after the last. system/language.lisp says what's wanted, and checks what comes. Ours
(in-package "CHAT")

(defparameter *translates-well* '("qwen3.5:9b" "qwen3.5" "qwen3.8" "qwen3.6" "qwen4" "qwen3" "qwen2.5" "mistral"))	;parts of names, the best for it first: good at the languages there are, and not too large
(defparameter *at-once* 24)			;texts
(kernel:add-setting "translator" "" :label "Model that translates" :type 'string :choices #'(lambda () (model-choices (kernel:tr "One that does it well" :label) :where :here)) :about "It translates texts of the system that aren't known in the language yet. Nothing leaves this machine")
(defun translating-entry ()
  (let* ((name (kernel:setting-value-now "translator")) (free (kernel:machine-number 6))
	 (l (remove-if-not #'(lambda (e) (and (runs-p e) (or (<= free 0) (< (+ (* 1.1 (e-bytes e)) 4.0e9) free)))) (current-models :where :here))))
    (flet ((named (x) (model-named x l)))
      (or (if (string= name "") (some #'(lambda (x) (find-if #'(lambda (e) (and (search x (string-downcase (e-name e))) (not (search "coder" (string-downcase (e-name e)))))) l)) *translates-well*) (named (string-downcase name)))
	  (error (if (string= name "") "There's no language model on this machine that could translate, or not enough memory for it" "There's no model here with ~S in its name that could translate, or not enough memory for it") name)))))
(defun plain-names (talk)			;how it's told not to think first
  (dolist (names '((("enable_thinking" . nil) ("reasoning_effort" . "off")) (("enable_thinking" . nil))) nil) (if (handler-case (llama::written-down talk (vector (llama::dict "role" "user" "content" "x")) :names names) (error () nil)) (return names))))
(defun kind-text (kind) (ecase kind ((:command) "a command's name, as in a menu") ((:label) "a label or a title") ((:prompt) "asks for a value, a colon follows it") ((:documentation) "says what a click or a key does") ((:format) "a message, with codes") ((:text) "a sentence that explains something")))
(defun translation-request (language l)
  (format nil "Translate the texts of a computer program's user interface from English into ~A. The program is Heartwood, a programming system for Lisp with windows, an editor, a debugger and a chat with language models.

Rules:
- Write what a native speaker would expect to read in a program: short, natural and polite. Use the usual words of ~A user interfaces. A command's name stays short.
- Some texts have codes that begin with a tilde, like ~~A, ~~D, ~~S, ~~:[ ~~; ~~]. Keep every code exactly as it is and in the same order. Add none.
- Leave these as they are: Heartwood, Lisp, CLIM, Common Lisp, names of keys (Control, Meta, Shift, Super, Return, Escape), and anything in capital letters.
- What these mean here: the Document Examiner is the program that shows the documentation, like a help browser. An activity is a program with a window. A skin is a look, a theme. A frame, a pane: parts of windows. Leave, left: to quit Heartwood. A mark: a selected place in a text. A form: a Lisp expression. A tool: something a language model may use. It, in a message, is mostly a file, a program or the model.
- No line breaks, no explanations. End with a full stop or a colon only if the English does.

Answer with one JSON object that has the same numbers as keys and the translations as values, and nothing else.

~{~A~%~}" language language (let ((i 0)) (mapcar #'(lambda (e) (format nil "~D (~A): ~A" (incf i) (kind-text (second e)) (llama::text-from (first e)))) l))))
(defun passages-request (language l)		;pages of the documentation
  (format nil "Translate these passages from the documentation of Heartwood from English into ~A. Heartwood is a programming system for Lisp with windows, an editor, a debugger and chats with language models. The passages are Markdown: headings, paragraphs, items of lists and cells of tables, mostly of one page and in its order.

Rules:
- Write as a native speaker would write good technical documentation: clear, natural and complete. Use the usual words of programming in ~A. Leave nothing out and add nothing.
- What's between backticks, like `(tr text)`, is a program. Keep it exactly as it is, with its backticks.
- In a link, [words](address), translate the words, except what's between backticks, and keep the address exactly as it is.
- Keep **bold**, *leaning* and a backslash before a sign as they are.
- Leave these as they are: Heartwood, Lisp, CLIM, CLOS, Ebony, names of files and keys (Control, Meta, Shift, Super, Return, Escape, F1), and anything in capital letters.
- The examiner is the program that shows this documentation. An activity is a program with a window. A frame, a pane: parts of windows. A skin is a look, a theme. A form is a Lisp expression. A world is a file that holds the whole running system.
- No line breaks within a translation.

Answer with one line for each passage and nothing else: its number, a colon, a space, and the translation.

~{~A~%~}" language language (let ((i 0)) (mapcar #'(lambda (e) (format nil "~D: ~A" (incf i) (llama::text-from (first e)))) l))))
(defun object-in (s) (let ((a (position #\{ s)) (b (position #\} s :from-end t))) (if (and a b (< a b)) (handler-case (json:parse-json (subseq s a (1+ b))) (error () nil)) nil)))
(defun like-the-first (text new)		;the blanks round it, and no colon or full stop that TEXT hasn't: the system puts its own
  (flet ((ends (s c) (and (> (length s) 0) (char= (char s (1- (length s))) c))) (bare (s) (string-trim " " s)))
    (let ((new (bare new)) (old (bare text))) (dolist (c (list #\: #\. (code-char #xFF1A) (code-char #x3002))) (if (and (ends new c) (not (find (char old (1- (length old))) ":.!?"))) (setq new (string-right-trim (list #\Space (code-char 160)) (subseq new 0 (1- (length new)))))))
      (concatenate 'string (subseq text 0 (or (position #\Space text :test-not #'char=) 0)) new (if (ends text #\Space) " " "")))))
(defun numbered-line (s)			;"3: text": 3, and the text; or NIL
  (let* ((s (string-trim '(#\Space #\Return) s)) (e (position-if-not #'digit-char-p s))) (if (and e (> e 0) (char= (char s e) #\:)) (values (parse-integer s :end e) (string-trim " " (subseq s (1+ e)))) nil)))
(defun line-teller (l tell)			;for what a model says piece by piece: each line that's done is told of at once, but not more often than three times a second, as pages are drawn again then
  (let ((line "") (made nil) (last (get-internal-real-time)))
    (flet ((out () (if made (progn (funcall tell (nreverse made)) (setq made nil last (get-internal-real-time)))))
	   (done () (multiple-value-bind (n new) (numbered-line line) (let ((e (and n (> n 0) (nth (1- n) l)))) (if e (push (list (first e) (like-the-first (first e) new) (second e)) made)))) (setq line "")))
      #'(lambda (kind s)
	  (if (eq kind :text)
	      (progn (if s (loop (let ((p (position #\Newline s))) (if p (progn (setq line (concatenate 'string line (subseq s 0 p)) s (subseq s (1+ p))) (done)) (progn (setq line (concatenate 'string line s)) (return))))) (done))
		     (if (or (null s) (> (- (get-internal-real-time) last) (floor internal-time-units-per-second 3))) (out)))
	      nil)))))
(defun ask-for (talk names language text &optional teller)
  (llama::forget talk) (llama::answer talk (vector (llama::dict "role" "user" "content" text)) :names names :most 6000 :tell teller :stop #'(lambda () (not (equal language kernel:*language*)))))
(defun translate-some (talk names language l tell)	;TELL is called with (text translation kind) for those it gave one for
  (if (eq (second (car l)) :passage)
      (let ((teller (line-teller l tell))) (ask-for talk names language (passages-request language l) teller) (funcall teller :text nil))
      (let ((x (object-in (llama::part (ask-for talk names language (translation-request language l)) "content"))) (i 0))
	(funcall tell (if (consp x) (mapcan #'(lambda (e) (let ((new (json:json-value x (princ-to-string (incf i))))) (if (stringp new) (list (list (first e) (like-the-first (first e) new) (second e))) nil))) l) nil))))
  (equal language kernel:*language*))
(defun translate-texts (language l tell)
  (let* ((e (translating-entry)) (m (llama::open-model (e-file e))) (voice nil))
    (unwind-protect
	 (let* ((talk (progn (setq voice (llama::load-solo m :context 16384)) (llama::open-talk voice))) (names (plain-names talk)))
	   (loop
	     (loop				;first many at once, then those that weren't right by themselves
	       (if (null l) (return))
	       (let ((some l))
		 (if (translate-some talk names language some tell) nil (return-from translate-texts nil))
		 (if (cdr some) (dolist (x some) (if (kernel:translated-p (first x) (second x)) nil (if (translate-some talk names language (list x) tell) nil (return-from translate-texts nil)))))
		 (if (or (null (cdr some)) (some #'(lambda (x) (kernel:translated-p (first x) (second x))) some)) nil (error "What ~A answers can't be used as translations: another model may do it better" (e-name e)))
		 (setq l (kernel::next-wanted language *at-once*))))
	     (if (dotimes (i 120 t) (sleep 0.5) (if (setq l (kernel::next-wanted language *at-once*)) (return nil)) (if (equal language kernel:*language*) nil (return t))) (return))))	;what's shown for the first time comes soon after
      (if voice (mapc #'llama::release-program (programs-of voice))) (llama::close-model m))))
(kernel::translate-with 'translate-texts)
