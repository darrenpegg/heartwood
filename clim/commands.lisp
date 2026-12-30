;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Commands: chapter 27 of the CLIM 2 specification, from which this was written, with DEFINE-PRESENTATION-TO-COMMAND-TRANSLATOR (23.7).
;;; A command's a list: its name, and what the function of that name gets. How its arguments are asked for is kept on the name's symbol. On a command line each argument's prompt appears, in brackets, when it's its turn: a space goes on to the next, and Return ends it all, if what's left has defaults
(in-package "CLIM")

(define-condition command-not-present (command-table-error) () (:report (lambda (c s) (format s "~S isn't in that command table" (slot-value c 'name))))) (define-condition command-not-accessible (command-table-error) () (:report (lambda (c s) (format s "~S can't be found in that command table, nor in those it inherits from" (slot-value c 'name)))))
(define-condition command-already-present (command-table-error) () (:report (lambda (c s) (format s "~S is in that command table already" (slot-value c 'name)))))
(defvar *unsupplied-argument-marker* '%unsupplied%) (defvar *numeric-argument-marker* '%number%) (defvar *command-name-delimiters* '(#\Space)) (defvar *command-argument-delimiters* '(#\Space)) (defvar *command-dispatchers* '(#\:))
(defvar *command-prompt* nil)			;ours: what READ-COMMAND asks with
(defvar *commands-first* nil)			;ours: COMMAND-OR-FORM takes a word for a command, and only what can't be one for a form
(defun command-name (command) (car command)) (defun command-arguments (command) (cdr command))
(defun partial-command-p (command) (and (consp command) (member *unsupplied-argument-marker* (cdr command)) t))
(eval-when (:compile-toplevel :load-toplevel :execute) (defun automatic-name (name) (let ((s (symbol-name name))) (string-capitalize (substitute #\Space #\- (if (and (> (length s) 4) (string-equal s "COM-" :end1 4)) (subseq s 4) s))))))

;;; ---- which there are, in a table
(defun entry-of (name table) (assoc name (slot-value table 'commands)))	;(command name-to-type)
(defmacro asking-tables ((c table inherited) &body body) `(dolist (,c (if ,inherited (tables-under ,table) (list (find-command-table ,table)))) ,@body))
(defun map-over-command-table-commands (function command-table &key (inherited t)) (let ((seen nil)) (asking-tables (c command-table inherited) (dolist (e (slot-value c 'commands)) (if (member (car e) seen) nil (progn (push (car e) seen) (funcall function (car e))))))))
(defun map-over-command-table-names (function command-table &key (inherited t)) (let ((seen nil)) (asking-tables (c command-table inherited) (dolist (e (slot-value c 'commands)) (if (or (null (cadr e)) (member (cadr e) seen :test #'string-equal)) nil (progn (push (cadr e) seen) (funcall function (cadr e) (car e))))))))
(defun command-present-in-command-table-p (name table) (and (entry-of name (find-command-table table)) t))
(defun command-accessible-in-command-table-p (name table) (dolist (c (tables-under table) nil) (if (entry-of name c) (return c))))
(defun find-command-from-command-line-name (name table &key (errorp t)) (dolist (c (tables-under table) (if errorp (error 'command-not-accessible :name name) nil)) (let ((e (find-if #'(lambda (e) (and (cadr e) (string-equal (cadr e) name))) (slot-value c 'commands)))) (if e (return (values (car e) c))))))
(defun command-line-name-for-command (name table &key (errorp t)) (let* ((c (command-accessible-in-command-table-p name table)) (typed (if c (cadr (entry-of name c)) nil))) (cond (typed typed) ((eq errorp :create) (automatic-name name)) (errorp (error 'command-not-accessible :name name)) (t nil))))
(defun shown-name (name table) (kernel:tr (command-line-name-for-command name table :errorp :create) :command))	;in the language that's been chosen
(defun command-names (table)			;(typed command) for each: as they're shown first, then in English, which is always understood
  (let ((l nil) (english nil)) (map-over-command-table-names #'(lambda (typed name) (let ((new (kernel:tr typed :command))) (push (list new name) l) (if (eq new typed) nil (push (list typed name) english)))) table) (values l english)))
(defgeneric command-enabled (command-name frame) (:method (name frame) (declare (ignore name frame)) t))
(defun usable-p (name table) (and (command-accessible-in-command-table-p name table) (command-enabled name *application-frame*)))
(defun changed-table () (setq *types-changed* (1+ *types-changed*)) nil)
(defun add-command-to-command-table (command-name command-table &key name menu keystroke (errorp t))
  (let* ((c (find-command-table command-table)) (typed (cond ((eq name t) (automatic-name command-name)) (t name))))
    (if (entry-of command-name c) (if errorp (error 'command-already-present :name command-name) (remove-command-from-command-table command-name c)))
    (setf (slot-value c 'commands) (append (slot-value c 'commands) (list (list command-name typed))))
    (cond (menu (destructuring-bind (string &rest options) (cond ((consp menu) menu) ((stringp menu) (list menu)) (t (list (or typed (automatic-name command-name))))) (apply #'add-menu-item-to-command-table c string :command command-name :keystroke keystroke :errorp errorp options)))
	  (keystroke (add-keystroke-to-command-table c keystroke :command command-name :errorp errorp)))
    (changed-table) command-name))
(defun of-command-p (item name) (and (eq (car item) :command) (eq (if (consp (cadr item)) (caadr item) (cadr item)) name)))
(defun remove-command-from-command-table (command-name command-table &key (errorp t))
  (let ((c (find-command-table command-table)))
    (if (entry-of command-name c) (with-slots (commands menu keystrokes) c (setf commands (remove command-name commands :key #'car) menu (remove-if #'(lambda (m) (of-command-p (third m) command-name)) menu) keystrokes (remove-if #'(lambda (k) (of-command-p (second k) command-name)) keystrokes)) (changed-table)) (if errorp (error 'command-not-present :name command-name)))) nil)

;;; ---- their menus: (name keystroke item) for each. An item: (type value . options)
(defun command-menu-item-type (item) (car item)) (defun command-menu-item-value (item) (cadr item)) (defun command-menu-item-options (item) (cddr item))
(defun add-menu-item-to-command-table (command-table string type value &key documentation (after ':end) keystroke text-style (errorp t))
  (let* ((c (find-command-table command-table)) (item (list* type value (append (if documentation (list :documentation documentation)) (if text-style (list :text-style text-style))))) (new (list string keystroke item)))
    (if (not (member type '(:command :function :menu :divider))) (error "~S isn't a type of item for a command menu" type))
    (if (and string (find-menu-item string c :errorp nil)) (if errorp (error 'command-already-present :name string) (remove-menu-item-from-command-table c string)))
    (with-slots (menu) c
      (setf menu (cond ((eq after :start) (cons new menu)) ((member after '(:end nil)) (append menu (list new))) ((eq after :sort) (let ((i (or (position-if #'(lambda (m) (and (car m) (string-lessp string (car m)))) menu) (length menu)))) (append (subseq menu 0 i) (list new) (nthcdr i menu))))
		       (t (let ((i (position-if #'(lambda (m) (and (car m) (string-equal after (car m)))) menu))) (if (null i) (error 'command-not-present :name after)) (append (subseq menu 0 (1+ i)) (list new) (nthcdr (1+ i) menu)))))))
    (if keystroke (add-keystroke c keystroke item string errorp)) (changed-table) item))
(defun remove-menu-item-from-command-table (command-table string &key (errorp t))
  (let ((c (find-command-table command-table)) (item (find-menu-item string command-table :errorp nil))) (if item (with-slots (menu keystrokes) c (setf menu (remove item menu :key #'third :test #'eq) keystrokes (remove item keystrokes :key #'second :test #'eq)) (changed-table)) (if errorp (error 'command-not-present :name string)))) nil)
(defun map-over-command-table-menu-items (function command-table) (dolist (m (slot-value (find-command-table command-table) 'menu) nil) (funcall function (first m) (second m) (third m))))
(defun find-menu-item (menu-name command-table &key (errorp t)) (let* ((c (find-command-table command-table)) (m (find-if #'(lambda (m) (and (car m) (string-equal (car m) menu-name))) (slot-value c 'menu)))) (cond (m (values (third m) c)) (errorp (error 'command-not-accessible :name menu-name)) (t nil))))
(defun set-command-menu (table clauses) (setf (slot-value table 'keystrokes) (remove-if #'(lambda (k) (member (second k) (slot-value table 'menu) :key #'third :test #'eq)) (slot-value table 'keystrokes)) (slot-value table 'menu) nil) (dolist (m clauses) (destructuring-bind (string type value &rest options) m (apply #'add-menu-item-to-command-table table string type value options))))
(defun redefine-command-table (name inherit-from menu)	;what's in it stays, but for the menu
  (let ((c (find-command-table name :errorp nil))) (if c (progn (setf (command-table-inherit-from c) inherit-from) (changed-table)) (setq c (make-command-table name :inherit-from inherit-from))) (if (or menu (slot-value c 'menu)) (set-command-menu c menu)) name))
(defmacro define-command-table (name &key (inherit-from '(global-command-table)) menu) `(redefine-command-table ',name ',inherit-from ',menu))

;;; ---- their keys: (gesture item menu-name) for each
(defun add-keystroke (table gesture item name errorp)
  (if (assoc gesture (slot-value table 'keystrokes) :test #'equal) (if errorp (error 'command-already-present :name gesture) (remove-keystroke-from-command-table table gesture))) (setf (slot-value table 'keystrokes) (append (slot-value table 'keystrokes) (list (list gesture item name)))) item)
(defun add-keystroke-to-command-table (command-table gesture type value &key documentation (errorp t)) (add-keystroke (find-command-table command-table) gesture (list* type value (if documentation (list :documentation documentation) nil)) nil errorp))
(defun remove-keystroke-from-command-table (command-table gesture &key (errorp t)) (let ((c (find-command-table command-table))) (if (assoc gesture (slot-value c 'keystrokes) :test #'equal) (setf (slot-value c 'keystrokes) (remove gesture (slot-value c 'keystrokes) :key #'car :test #'equal)) (if errorp (error 'command-not-present :name gesture)))) nil)
(defun map-over-command-table-keystrokes (function command-table) (dolist (k (slot-value (find-command-table command-table) 'keystrokes) nil) (funcall function (third k) (first k) (second k))))
(defun find-keystroke-item (gesture command-table &key (errorp t))
  (let* ((c (find-command-table command-table)) (k (find-if #'(lambda (k) (if (typep gesture '(or event character)) (event-matches-gesture-name-p gesture (car k)) (equal gesture (car k)))) (slot-value c 'keystrokes)))) (cond (k (values (second k) c)) (errorp (error 'command-not-present :name gesture)) (t nil))))
(defun lookup-keystroke-item (gesture command-table)
  (let ((seen nil))
    (labels ((look (table) (dolist (c (tables-under table) nil) (if (member c seen) nil (progn (push c seen) (multiple-value-bind (item in) (find-keystroke-item gesture c :errorp nil) (if item (return-from lookup-keystroke-item (values item in)))) (dolist (m (slot-value c 'menu)) (if (eq (car (third m)) :menu) (look (cadr (third m))))))))))
      (look command-table) nil)))
(defun substitute-numeric-argument-marker (command numeric-arg) (substitute numeric-arg *numeric-argument-marker* command))
(defun command-of-item (item gesture &optional (numeric-arg 1)) (substitute-numeric-argument-marker (ecase (car item) ((:command) (with-markers (cadr item))) ((:function) (with-markers (funcall (cadr item) gesture numeric-arg)))) numeric-arg))
(defun lookup-keystroke-command-item (gesture command-table &key (numeric-arg 1)) (let ((item (lookup-keystroke-item gesture command-table))) (if (and item (member (car item) '(:command :function))) (let ((command (command-of-item item gesture numeric-arg))) (if (usable-p (car command) command-table) command gesture)) gesture)))
(defun all-keystrokes (table) (let ((l nil) (seen nil)) (labels ((look (table) (dolist (c (tables-under table)) (if (member c seen) nil (progn (push c seen) (dolist (k (slot-value c 'keystrokes)) (pushnew (car k) l :test #'equal)) (dolist (m (slot-value c 'menu)) (if (eq (car (third m)) :menu) (look (cadr (third m)))))))))) (look table)) l))
(defmacro with-command-table-keystrokes ((keystroke-var command-table) &body body) `(let ((,keystroke-var (all-keystrokes ,command-table))) ,@body))

;;; ---- translators in them
(defun find-presentation-translator (translator-name command-table &key (errorp t)) (dolist (c (tables-under command-table) (if errorp (error 'command-not-accessible :name translator-name) nil)) (let ((x (find translator-name (slot-value c 'translators) :key #'translator-name))) (if x (return (values x c))))))
(defun add-presentation-translator-to-command-table (command-table translator-name &key (errorp t))
  (let ((c (find-command-table command-table)) (x (or (some #'(lambda (e) (find translator-name (slot-value (cdr e) 'translators) :key #'translator-name)) *command-tables*) (error "There's no translator named ~S" translator-name)))) (if (and errorp (find translator-name (slot-value c 'translators) :key #'translator-name)) (error 'command-already-present :name translator-name)) (add-translator c (copy-translator x))))
(defun remove-presentation-translator-from-command-table (command-table translator-name &key (errorp t))
  (let ((c (find-command-table command-table))) (if (find translator-name (slot-value c 'translators) :key #'translator-name) (progn (setf (slot-value c 'translators) (remove translator-name (slot-value c 'translators) :key #'translator-name)) (changed-table)) (if errorp (error 'command-not-present :name translator-name)))) nil)
(defun map-over-command-table-translators (function command-table &key (inherited t)) (asking-tables (c command-table inherited) (mapc function (slot-value c 'translators))) nil)

;;; ---- a command and what it asks for
(defstruct (argument (:constructor new-argument (name keyword type options when mentioned))) name keyword type options when mentioned)	;KEYWORD: NIL, if it's required. The others are functions of the required arguments before it: its presentation type, what else ACCEPT's told, whether it's there, a default for when it's mentioned
(defun arguments-of (name) (get name 'command-arguments)) (defun required-of (name) (remove-if #'argument-keyword (arguments-of name)))
(defun with-markers (command)			;(NAME . ARGUMENTS), with the marker for each required one that isn't there
  (let* ((command (if (consp command) command (list command))) (n (length (required-of (car command)))) (have (or (position-if #'keywordp (cdr command) :start (min n (length (cdr command)))) (length (cdr command))))) (if (< have n) (append command (make-list (- n have) :initial-element *unsupplied-argument-marker*)) command)))
(eval-when (:compile-toplevel :load-toplevel :execute)
  (defun argument-forms (arguments)		;the lambda list, what makes the ARGUMENTs, and (name type gesture default keyword) for each
    (let ((key nil) (before nil) (list nil) (made nil) (all nil))
      (dolist (a arguments (values (nreverse list) `(list ,@(nreverse made)) (nreverse all)))
	(if (eq a '&key) (progn (setq key t) (push a list))
	    (destructuring-bind (name type &key (default nil defaultp) (default-type nil default-type-p) (display-default nil display-p) (mentioned-default nil mentionedp) (prompt nil promptp) documentation (when t) gesture) a
	      (if (and mentionedp (not key)) (error "~S is required: it can't have a default for when it's mentioned" name))
	      (flet ((later (form) `#'(lambda (&optional ,@(reverse before) &rest more) (declare (ignore more) (ignorable ,@before)) ,form)))
		(push (if key (list name (if defaultp default nil)) name) list) (push (list name type gesture (if defaultp default '*unsupplied-argument-marker*) key) all)
		(push `(new-argument ',name ,(if key (intern (symbol-name name) "KEYWORD") nil) ,(later type)
				     ,(later `(list ,@(if defaultp `(:default ,default)) ,@(if default-type-p `(:default-type ,default-type)) ,@(if display-p `(:display-default ,display-default)) :prompt ,(if promptp prompt (string-downcase (substitute #\Space #\- (symbol-name name)))) ,@(if documentation `(:documentation ,documentation)))) ,(if key (later when) nil) ,(if mentionedp (later mentioned-default) nil)) made)
		(if key nil (push name before)))))))))
(defmacro define-command (name-and-options arguments &body body)
  (destructuring-bind (name &key command-table ((:name typed)) menu keystroke) (if (consp name-and-options) name-and-options (list name-and-options))
    (if (and (or typed menu keystroke) (null command-table)) (error "~S needs a command table for its name, menu or key" name))
    (multiple-value-bind (list made all) (argument-forms arguments)
      `(progn (defun ,name ,list ,@body) (setf (get ',name 'command-arguments) ,made)
	      ,@(if command-table `((add-command-to-command-table ',name ',command-table :name ',typed :menu ',menu :keystroke ',keystroke :errorp nil)))
	      ,@(mapcan #'(lambda (a) (destructuring-bind (argument type gesture default key) a
					(declare (ignore default))
					(if (null gesture) nil
					    (progn (if (null command-table) (error "A gesture for ~S needs a command table" argument))
						   (let ((options (if (consp gesture) (cdr gesture) nil)) (gesture (if (consp gesture) (car gesture) gesture)))
						     `((define-presentation-to-command-translator ,(intern (format nil "~A-FROM-~A" name argument)) (,(if (and (consp type) (eq (car type) 'quote)) (cadr type) (eval type)) ,name ,command-table :gesture ,gesture ,@options) (object)
							 (list ,@(mapcan #'(lambda (b) (if (nth 4 b) nil (list (if (eq (car b) argument) 'object (nth 3 b))))) all) ,@(if key (list (intern (symbol-name argument) "KEYWORD") 'object) nil)))))))))
			all)
	      ',name))))
(defmacro define-presentation-to-command-translator (name (from-type command-name command-table &key (gesture :select) (tester nil) (documentation nil documentedp) (pointer-documentation nil pointer-p) (menu t) priority (echo t)) arglist &body body)
  (translator-form name from-type `(command :command-table ,command-table) command-table arglist `((values (with-markers (cons ',command-name (let () ,@body))) '(command :command-table ,command-table) '(:echo ,echo))) nil
		   :gesture gesture :tester `((object &rest more &key frame) (and (command-enabled ',command-name frame) ,(if tester `(apply ,(translator-part tester) object more) t))) :documentation (if documentedp documentation (automatic-name command-name)) :pointer-documentation (cond (pointer-p pointer-documentation) (documentedp documentation) (t (automatic-name command-name))) :menu menu :priority priority))

;;; ---- the types
(defun own-table (command-table) (or command-table (frame-command-table *application-frame*)))
(define-presentation-type command (&key (command-table nil)) :description "command") (define-presentation-type command-name (&key (command-table nil)) :description "command name" :history nil) (define-presentation-type command-or-form (&key (command-table nil)) :inherit-from t :description "command or Lisp form")
(define-presentation-method presentation-typep (object (type command-name)) (and (symbolp object) (usable-p object (own-table command-table)))) (define-presentation-method presentation-typep (object (type command)) (and (consp object) (symbolp (car object)) (usable-p (car object) (own-table command-table))))
(define-presentation-method presentation-typep (object (type command-or-form)) (declare (ignore object)) t)
(define-presentation-method presentation-subtypep ((type command) other) (declare (ignore other)) (values t t)) (define-presentation-method presentation-subtypep ((type command-name) other) (declare (ignore other)) (values t t))	;what's in one table is seen when it's asked for
(define-presentation-method present (object (type command-name) stream (view t) &key) (write-string (shown-name object (own-table command-table)) stream))
(define-presentation-method present (object (type command) stream (view t) &key) (funcall *command-unparser* (own-table command-table) stream object))
(define-presentation-method present (object (type command-or-form) stream (view t) &key) (let ((table (own-table command-table))) (if (presentation-typep object `(command :command-table ,table)) (present object `(command :command-table ,table) :stream stream :sensitive nil) (present object 'form :stream stream :sensitive nil))))
(defun command-table-complete-input (command-table string action &key (frame *application-frame*)) (multiple-value-bind (l english) (command-names command-table)
    (flet ((complete (l) (multiple-value-list (complete-from-possibilities string (sort (remove-if-not #'(lambda (e) (command-enabled (second e) frame)) l) #'string-lessp :key #'car) '(#\Space) :action action))))
      (let ((found (complete l))) (values-list (if (and english (eql (fourth found) 0)) (complete english) found))))))
(define-presentation-method accept ((type command-name) stream (view t) &key) (values (complete-input stream #'(lambda (s action) (command-table-complete-input (own-table command-table) s action)) :partial-completers '(#\Space) :whole-ends t) type))
(defvar *given* nil)				;a partial command, whose rest is to be read
(define-presentation-method accept ((type command) stream (view t) &key)
  (let ((table (own-table command-table)) (start (if (input-editing-stream-p stream) (stream-scan-pointer stream) 0)))
    (values (if *given* (read-arguments table stream (car *given*) (cdr *given*)) (let ((command (funcall *command-parser* table stream))) (if (partial-command-p command) (funcall *partial-command-parser* table stream command start) command))) type)))
(defun word-of-command-p (stream start table)	;does a command's name begin with the word that's there?
  (let* ((l (coerce (slot-value stream (quote buffer)) (quote list))) (word (string-trim " " (coerce (loop for c in (nthcdr start l) while (and (characterp c) (char/= c #\Space)) collect c) 'string))))
    (multiple-value-bind (l english) (command-names table) (and (some #'(lambda (e) (let ((name (car e))) (and (<= (length word) (length name)) (string-equal word name :end2 (length word))))) (append l english)) t))))
(define-presentation-method accept ((type command-or-form) stream view &key)
  (block own (let* ((table (own-table command-table)) (g (with-input-context (`(command :command-table ,table)) (command) (loop (let ((g (stream-read-gesture stream :peek-p t))) (if (or (characterp g) (accept-result-p g) (activation-gesture-p g)) (return g) (stream-read-gesture stream)))) (t (return-from own (values command `(command :command-table ,table)))))))
    (flet ((command () (let ((type `(command :command-table ,table))) (values (funcall-presentation-generic-function accept type stream view) type))))
      (cond ((and (accept-result-p g) (presentation-subtypep (accept-result-type g) 'command)) (stream-read-gesture stream) (values (accept-result-object g) (accept-result-type g))) ((and (characterp g) (member g *command-dispatchers*)) (stream-read-gesture stream) (command)) ((and *commands-first* (characterp g) (alpha-char-p g))
	     (let ((start (stream-scan-pointer stream)))	;a word no command begins with is Lisp after all
	       (handler-case (command) (simple-parse-error (c) (if (word-of-command-p stream start table) (error c) (progn (setf (stream-scan-pointer stream) start) (values (funcall-presentation-generic-function accept 'form stream view) 'form)))))))
	    (t (values (funcall-presentation-generic-function accept 'form stream view) 'form)))))))

;;; ---- on a line
(defun skip-spaces (stream) (loop (let ((g (stream-read-gesture stream :peek-p t))) (if (and (characterp g) (char= g #\Space) (not (activation-gesture-p g))) (stream-read-gesture stream) (return g)))))
(defun ended-p (stream) (activation-gesture-p (skip-spaces stream)))
(defun at-hand (stream) (if (and (input-editing-stream-p stream) (with-slots (scan buffer activation window) stream (or (< scan (fill-pointer buffer)) activation (null window)))) (stream-read-gesture stream :peek-p t) nil))	;what's next, if there's no need to wait for it: the prompt has to be there before that
(defun skip-one-space (stream) (let ((g (at-hand stream))) (if (and (eql g #\Space) (not (activation-gesture-p g))) (stream-read-gesture stream)) nil))
(defun go-on-after-all (stream)			;Return was typed, but something's missing: then it was only the end of that word
  (if (encapsulated stream) (progn (stream-read-gesture stream) (insert-gestures stream '(#\Space)) (setf (slot-value stream 'changed) nil) (immediate-rescan stream)) (simple-parse-error "There's something missing")))
(defun choose-argument (stream type typed)	;a file or a folder that's missing: when Return's TYPED without it it's put on the line; for a command that was pointed at, it's what this gives
  (let ((x (choose-for type)))
    (cond ((and x (not typed)) (put-noise stream (concatenate 'string (present-to-string x type :acceptably t) " ")) x)
	  (x (let ((ended (slot-value stream 'activation))) (insert-gestures stream (list (make-accept-result :object x :type type))) (setf (slot-value stream 'changed) nil (slot-value stream 'activation) ended)) nil) (typed (go-on-after-all stream) nil) (t (abort)))))
(defun read-argument (a stream required &optional mentioned)
  (let* ((options (apply (argument-options a) required)) (type (expand-presentation-type-abbreviation (apply (argument-type a) required))) (options (if (and mentioned (argument-mentioned a)) (list* :default (apply (argument-mentioned a) required) (without '(:default) options)) options)) (documentation (getf options :documentation)))
    (if (eq (getf options :default *unsupplied-argument-marker*) *unsupplied-argument-marker*)
	(let* ((g (at-hand stream)) (typed (activation-gesture-p g)) (x (if (and (path-type-p type) (encapsulated stream) (or typed (and *given* (null g)))) (choose-argument stream type typed) (if typed (progn (go-on-after-all stream) nil)))))
	  (if x (return-from read-argument (values x t)))))	;T: chosen in a window
    (flet ((read () (values (apply #'accept type :stream stream :skip-spaces t :additional-delimiter-gestures *command-argument-delimiters* (without '(:documentation) options))))) (if documentation (with-accept-help ((:subhelp documentation)) (read)) (read)))))
(defun keyword-text (a) (concatenate 'string ":" (automatic-name (argument-keyword a))))
(defun read-arguments (table stream name given)	;those that are missing. GIVEN are shown, but can't be changed
  (let ((required nil) (l given) (more nil) (left nil) (chosen nil))
    (if given (put-noise stream (concatenate 'string (shown-name name table) " ")))
    (skip-one-space stream)
    (dolist (a (required-of name))
      (let ((x (if l (pop l) *unsupplied-argument-marker*)))
	(if (eq x *unsupplied-argument-marker*) (multiple-value-setq (x chosen) (read-argument a stream (reverse required))) (put-noise stream (concatenate 'string (present-to-string x (apply (argument-type a) (reverse required)) :acceptably t) " "))) (skip-one-space stream) (push x required)))
    (setq required (nreverse required) more l left (remove-if #'(lambda (a) (or (null (argument-keyword a)) (getf l (argument-keyword a)) (not (apply (argument-when a) required)))) (arguments-of name)))
    (if (and chosen (null (at-hand stream))) (return-from read-arguments (cons name required)))	;nothing was typed, so there's no Return to wait for
    (if (and left (not (activation-gesture-p (at-hand stream))))
	(progn (put-noise stream "(keywords) ")
	       (loop
		 (if (or (null left) (ended-p stream)) (return))
		 (let ((a (complete-input stream #'(lambda (s action) (complete-from-possibilities (if (and (> (length s) 0) (char= (char s 0) #\:)) s (concatenate 'string ":" s)) (mapcar #'(lambda (a) (list (keyword-text a) a)) left) '(#\Space) :action action)) :partial-completers '(#\Space) :whole-ends t)))
		   (skip-one-space stream) (setq left (remove a left) more (append more (list (argument-keyword a) (read-argument a stream required t))))))))
    (skip-spaces stream) (cons name (append required more))))
(defun command-line-command-parser (command-table stream) (let ((name (accept `(command-name :command-table ,command-table) :stream stream :prompt nil :history nil))) (read-arguments command-table stream name nil)))
(defun command-line-command-unparser (command-table stream command)
  (write-string (shown-name (car command) command-table) stream)
  (let ((l (cdr command)) (required nil))
    (dolist (a (required-of (car command))) (when l (let ((x (pop l))) (write-char #\Space stream) (if (eq x *unsupplied-argument-marker*) (format stream "(~A)" (string-downcase (automatic-name (argument-name a)))) (present x (apply (argument-type a) (reverse required)) :stream stream :acceptably t)) (push x required))))
    (loop (if (null l) (return)) (let* ((key (pop l)) (x (pop l)) (a (find key (arguments-of (car command)) :key #'argument-keyword))) (if a (progn (write-char #\Space stream) (write-string (keyword-text a) stream) (write-char #\Space stream) (present x (apply (argument-type a) (reverse required)) :stream stream :acceptably t)))))))
(defun command-line-read-remaining-arguments-for-partial-command (command-table stream partial-command start-position)
  (declare (ignore start-position)) (let ((*given* partial-command)) (if (input-editing-stream-p stream) (read-arguments command-table stream (car partial-command) (cdr partial-command)) (values (accept `(command :command-table ,command-table) :stream stream :prompt nil :history nil)))))

;;; ---- by pointing only
(defun point-only (type stream)			;there's nothing to be typed, so no cursor
  (let ((cursor (stream-text-cursor stream))) (unwind-protect (progn (setf (stream-text-cursor stream) nil) (with-input-context (type :override t) (object) (loop (stream-read-gesture stream)) (t object))) (setf (stream-text-cursor stream) cursor))))
(defun menu-command-parser (command-table stream) (point-only `(command :command-table ,command-table) stream))
(defun menu-read-remaining-arguments-for-partial-command (command-table stream partial-command start-position)
  (declare (ignore command-table start-position)) (let ((done nil) (l (cdr partial-command))) (dolist (a (required-of (car partial-command))) (let ((x (pop l))) (push (if (eq x *unsupplied-argument-marker*) (point-only (apply (argument-type a) (reverse done)) stream) x) done))) (cons (car partial-command) (append (nreverse done) l))))
(defvar *command-parser* #'command-line-command-parser) (defvar *command-unparser* #'command-line-command-unparser) (defvar *partial-command-parser* #'command-line-read-remaining-arguments-for-partial-command)

;;; ---- reading one. A keystroke counts only while nothing's typed: after that the keys are the input editor's
(defun read-command (command-table &key (stream *query-io*) ((:command-parser *command-parser*) *command-parser*) ((:command-unparser *command-unparser*) *command-unparser*) ((:partial-command-parser *partial-command-parser*) *partial-command-parser*) use-keystrokes)
  (if use-keystrokes (with-command-table-keystrokes (keys command-table) (read-command-using-keystrokes command-table keys :stream stream)) (all-of-command command-table stream (ask-for-command command-table stream))))
(defun ask-for-command (table stream)
  (if (member *command-parser* (list 'menu-command-parser #'menu-command-parser)) (menu-command-parser table stream) (accept `(command :command-table ,table) :stream stream :prompt *command-prompt*)))
(defun all-of-command (table stream command) (if (partial-command-p command) (funcall *partial-command-parser* table stream command 0) command))	;one that was pointed at may lack some
(defun read-command-using-keystrokes (command-table keystrokes &key (stream *query-io*) ((:command-parser *command-parser*) *command-parser*) ((:command-unparser *command-unparser*) *command-unparser*) ((:partial-command-parser *partial-command-parser*) *partial-command-parser*))
  (let ((key (block pressed
	       (return-from read-command-using-keystrokes
		 (let ((*accelerator-gestures* (append keystrokes *accelerator-gestures*))) (handler-bind ((accelerator-gesture #'(lambda (c) (if (and *editing* (> (buffer-end *editing*) 0)) nil (return-from pressed (lookup-keystroke-command-item (accelerator-gesture-event c) command-table :numeric-arg (accelerator-gesture-numeric-argument c))))))) (all-of-command command-table stream (ask-for-command command-table stream))))))))
    (if (consp key) (let ((command (all-of-command command-table stream key))) (if *command-prompt* (present command `(command :command-table ,command-table) :stream stream)) command) key)))	;what the key stands for is shown, where it would have been typed

;;; ---- menus of them
(define-presentation-type command-menu-item () :history nil)	;an entry of a table's menu
(define-presentation-method presentation-typep (object (type command-menu-item)) (consp object)) (define-presentation-method present (object (type command-menu-item) stream (view t) &key) (write-string (kernel:tr (or (car object) "") :command) stream))
(defun item-usable-p (item) (case (car item) ((:command) (command-enabled (if (consp (cadr item)) (caadr item) (cadr item)) *application-frame*)) (t t)))
(define-presentation-translator command-from-menu (command-menu-item command global-command-table :gesture :select :menu nil :tester-definitive t :tester ((object) (item-usable-p (third object)))
							       :pointer-documentation ((object &key stream) (write-string (let ((d (getf (cddr (third object)) :documentation))) (if d (kernel:tr d :documentation) (kernel:tr (car object) :command))) stream)))
    (object &key event window)
  (let ((item (third object))) (or (if (eq (car item) :menu) (menu-choose-command-from-command-table (cadr item) :associated-window window) (command-of-item item event)) (throw 'no-translation nil))))
(defun as-menu-items (table)
  (let ((l nil)) (map-over-command-table-menu-items #'(lambda (name key item) (declare (ignore key)) (push (case (car item) ((:divider) (if name (list name :type :label) (list "" :type :separator))) ((:menu) (list* name :items (as-menu-items (cadr item)) (cddr item))) (t (list* name :value item :active (item-usable-p item) (let ((style (getf (cddr item) :text-style))) (if style (list* :style style (cddr item)) (cddr item)))))) l)) table) (nreverse l)))
(defun menu-choose-command-from-command-table (command-table &key associated-window default-style label cache unique-id id-test cache-value cache-test)
  (declare (ignore cache unique-id id-test cache-value cache-test)) (multiple-value-bind (item chosen event) (menu-choose (as-menu-items command-table) :associated-window associated-window :default-style default-style :label label) (declare (ignore chosen)) (if event (command-of-item item event) nil)))
(defgeneric display-command-table-menu (command-table stream &key max-width max-height n-rows n-columns x-spacing y-spacing initial-spacing cell-align-x cell-align-y move-cursor)
  (:method (table stream &rest options &key (cell-align-x :left) (cell-align-y :top) &allow-other-keys)
    (apply #'invoke-formatting-item-list stream
	   #'(lambda (s)
	       (dolist (m (slot-value (find-command-table table) 'menu))
		 (formatting-cell (s :align-x cell-align-x :align-y cell-align-y)
		   (let ((style (getf (cddr (third m)) :text-style)))
		     (flet ((show () (if style (with-text-style (s (parse-text-style style)) (write-string (kernel:tr (or (car m) "") :command) s)) (write-string (kernel:tr (or (car m) "") :command) s))))
		       (cond ((eq (car (third m)) :divider) (if (car m) (show))) ((item-usable-p (third m)) (with-output-as-presentation (s m 'command-menu-item :single-box t) (show))) (t (with-drawing-options (s :ink (role :disabled)) (show)))))))))
	   (without-options options :cell-align-x :cell-align-y))))
