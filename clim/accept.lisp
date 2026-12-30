;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Asking for an object of a type, typed or pointed at: ACCEPT, sections 23.5 and 24.4 to 24.5 of the CLIM 2 specification, from which this was written, and how each standard type is read
(in-package "CLIM")

;;; ---- what was given before
(define-default-presentation-method presentation-type-history (type) (let* ((name (type-name-of type)) (h (ptype-history (type-named name)))) (cond ((null h) nil) ((eq h t) (if (symbolp name) name nil)) (t (funcall-presentation-generic-function presentation-type-history h)))))	;a symbol that has it, as HISTORY: (object type) for each, the last first
(defun history-of (type) (let ((name (funcall-presentation-generic-function presentation-type-history type))) (if name (remove-if-not #'(lambda (x) (handler-case (presentation-typep (car x) type) (error () nil))) (get name 'history)) nil)))
(defvar *history-length* 50)
(defun remember-in-history (object type into) (let ((name (and into (funcall-presentation-generic-function presentation-type-history into)))) (if name (let ((l (remove object (get name 'history) :key #'car :test #'equal))) (setf (get name 'history) (cons (list object type) (if (> (length l) *history-length*) (subseq l 0 *history-length*) l)))))))

;;; ---- asking
(defvar *dialog* nil)				;the dialog whose body's being run: ACCEPT on its window makes a field of it. See dialogs.lisp
(defgeneric dialog-stream-p (dialog stream)) (defgeneric accept-in-dialog (dialog stream type &key &allow-other-keys))
(defvar *top* nil)				;the input editing stream that the outermost ACCEPT-1 has just made
(defun first-part (type) (case (type-name-of type) ((sequence) (car (type-parameters type))) ((sequence-enumerated) (car (type-parameters type))) (t nil)))
(defun coming (e type view)			;the next gesture, not taken. A part of what's asked for may be pointed at too: then it's as if it had been typed
  (let ((part (first-part type)) (start (stream-scan-pointer e)))
    (flet ((next () (loop (let ((g (stream-read-gesture e :peek-p t))) (if (or (characterp g) (accept-result-p g) (activation-gesture-p g) (delimiter-gesture-p g) (some #'(lambda (l) (gesture-named-p g l)) (list *help-gestures* *possibilities-gestures* *completion-gestures*))) (return g) (stream-read-gesture e))))))
      (if (null part) (next) (with-input-context (part) (object of) (next) (t (presentation-replace-input e object of view :buffer-start start :for-context-type part) (setf (stream-scan-pointer e) start) (next)))))))
(defvar *accept-help* nil)			;(kind mode text), the innermost first
(defmacro with-accept-help (options &body body)
  `(let ((*accept-help* (append (list ,@(mapcar #'(lambda (o) (destructuring-bind (kind text) o (list 'list (if (consp kind) (first kind) kind) (if (consp kind) (second kind) :append) (if (and (consp text) (not (member (car text) '(function lambda)))) `#'(lambda ,@text) text)))) options)) *accept-help*))) ,@body))
(defun prompt-text (type prompt prompt-mode display-default default default-type nested)
  (with-output-to-string (s)
    (let ((raw (eq prompt-mode :raw)))
      (if (and nested (not raw)) (write-char #\( s))
      (cond ((stringp prompt) (write-string (if (find-if #'digit-char-p prompt) (kernel:tr-if-known prompt) (kernel:tr prompt :prompt)) s)) (prompt (let* ((text (describe-presentation-type type nil 1)) (text (kernel:tr (if (or nested kernel:*language*) (without-article text) text) :label))) (if nested (write-string text s) (format s (kernel:tr "Enter ~A" :format) text)))))
      (if display-default (progn (format s " [~A " (kernel:tr "default" :label)) (present default default-type :stream s) (write-char #\] s)))
      (if raw nil (write-string (if nested ") " ": ") s)))))
(defun without-article (text) (cond ((and (> (length text) 2) (string= text "a " :end1 2)) (subseq text 2)) ((and (> (length text) 3) (string= text "an " :end1 3)) (subseq text 3)) (t text)))
(defgeneric prompt-for-accept (stream type view &rest accept-args &key &allow-other-keys) (:method (stream type view &rest accept-args &key &allow-other-keys) (declare (ignore view)) (apply #'prompt-for-accept-1 stream type accept-args)))
(defun prompt-for-accept-1 (stream type &key (default nil default-given) (default-type type) (prompt t) (display-default (and prompt t)) (prompt-mode :normal) &allow-other-keys)
  (let ((show (and display-default default-given)))
    (cond ((and (null prompt) (not show)) nil) ((input-editing-stream-p stream) (put-noise stream (prompt-text type prompt prompt-mode show default default-type t)))
	  (t (if (eq prompt-mode :raw) nil (fresh-line stream)) (saying (stream) (write-string (prompt-text type prompt prompt-mode show default default-type nil) stream))))
    nil))
(defun accept (type &rest options &key (stream *query-io*) (view nil viewp) (default nil defaultp) (default-type nil default-type-p) provide-default (history type) &allow-other-keys)
  (let* ((stream (if (eq stream t) *query-io* stream)) (type (expand-presentation-type-abbreviation type)) (history (if history (expand-presentation-type-abbreviation history) nil)) (view (if viewp view (stream-default-view stream))) (default-type (if default-type-p (expand-presentation-type-abbreviation default-type) type)))
    (if (and provide-default (not defaultp) history) (let ((last (car (history-of history)))) (if last (setq default (first last) default-type (second last) defaultp t))))
    (let ((l (list* :view view :history history (append (if defaultp (list :default default :default-type default-type) nil) (without '(:stream :view :default :default-type :provide-default :history) options)))))
      (if (and *dialog* (dialog-stream-p *dialog* stream)) (return-from accept (apply #'accept-in-dialog *dialog* stream type l)))
      (apply #'prompt-for-accept stream type view l) (let ((*prompt-again* #'(lambda (s) (apply #'prompt-for-accept s type view l)))) (apply #'stream-accept stream type l)))))
(defgeneric stream-accept (stream type &key view default default-type provide-default insert-default replace-input history prompt prompt-mode display-default query-identifier activation-gestures additional-activation-gestures delimiter-gestures additional-delimiter-gestures)
  (:method (s type &rest options &key &allow-other-keys) (apply #'accept-1 s type options))
  (:method ((s kernel::stream) type &rest options &key &allow-other-keys)
    (if (kernel::stream-owner s) (apply #'stream-accept (kernel::stream-owner s) type options)
	(loop (force-output s) (let ((line (read-line s))) (handler-case (return (multiple-value-bind (object of) (apply #'accept-from-string type line options) (values object of))) (parse-error (c) (format s "~&~A~%" c) (if *prompt-again* (funcall *prompt-again* s)))))))))	;a terminal: a line at a time
(defun accept-1 (stream type &rest options &key (view (stream-default-view stream)) (default nil defaultp) (default-type type) provide-default insert-default (replace-input t) (history type) prompt prompt-mode display-default query-identifier (activation-gestures nil activationp) additional-activation-gestures (delimiter-gestures nil delimiterp) additional-delimiter-gestures skip-spaces)	;SKIP-SPACES, ours: those before it don't count
  (declare (ignore provide-default prompt prompt-mode display-default query-identifier))
  (if (not (input-editing-stream-p stream)) (invoke-with-input-editing stream #'(lambda (e) (if (input-editing-stream-p e) (let ((*top* e)) (apply #'accept-1 e type options)) (error "~S can't be read from" stream))))
      (let* ((e stream) (top (eq *top* e)) (*top* nil) (start (stream-scan-pointer e)) (object nil) (of type)
	     (*activation-gestures* (append (as-gestures additional-activation-gestures) (cond (activationp (as-gestures activation-gestures)) (top (append *activation-gestures* *standard-activation-gestures*)) (t *activation-gestures*)))) (*delimiter-gestures* (append (as-gestures additional-delimiter-gestures) (if delimiterp (as-gestures delimiter-gestures) *delimiter-gestures*))))
	(if defaultp (multiple-value-setq (default default-type) (funcall-presentation-generic-function presentation-default-preprocessor default type :default-type default-type)))
	(if (and insert-default defaultp (or (= (slot-value e 'passes) 1) (not (stream-rescanning-p e))) (= start (buffer-end e))) (progn (presentation-replace-input e default default-type view :buffer-start start :for-context-type type) (setf (stream-scan-pointer e) start)))
	(block nil
	  (with-input-context (type) (got got-type event extra)
	      (let ((g (if (or defaultp skip-spaces (< (stream-scan-pointer e) (buffer-end e))) (if skip-spaces (loop (let ((g (coming e type view))) (if (and (eql g #\Space) (not (activation-gesture-p g))) (stream-read-gesture e) (return g)))) (coming e type view)) nil)))	;else let what reads it wait, as it may ask for something else first
		(cond ((and (accept-result-p g) (presentation-subtypep (accept-result-type g) type)) (stream-read-gesture e) (setq object (accept-result-object g) of (accept-result-type g)))
		      ((and defaultp (or (activation-gesture-p g) (delimiter-gesture-p g))) (setq object default of default-type))
		      (t (multiple-value-setq (object of) (if defaultp (funcall-presentation-generic-function accept type e view :default default :default-type default-type) (funcall-presentation-generic-function accept type e view)))
			 (if (null of) (setq of type))))
		(when top			;what ended it is taken; and there can't be more
		  (let ((g (if (or (slot-value e 'activation) (< (stream-scan-pointer e) (buffer-end e)) (null (encapsulated e))) (stream-read-gesture e) nil))) (if (and g (characterp g) (not (activation-gesture-p g)) (not (delimiter-gesture-p g))) (simple-parse-error "There's more after ~A" (describe-presentation-type type nil))))))
	    (t (setq object got of got-type) (if (and replace-input (getf extra :echo t)) (presentation-replace-input e object of (or (and (typep view 'textual-view) view) +textual-view+) :buffer-start start :for-context-type type)) event)))
	(if (and history (encapsulated e)) (remember-in-history object of history))
	(values object of))))
(define-default-presentation-method presentation-default-preprocessor (default type &key (default-type type)) (values default default-type))
(defun accept-from-string (type string &key (view +textual-view+) (default nil defaultp) (default-type type) (start 0) end (activation-gestures nil) (delimiter-gestures nil) &allow-other-keys)
  (let* ((type (expand-presentation-type-abbreviation type)) (e (make-instance 'standard-input-editing-stream)) (*input-context* nil) (*top* e) (*activation-gestures* nil) (*delimiter-gestures* nil))
    (change-buffer e 0 0 (subseq string start end)) (setf (slot-value e 'scan) 0 (slot-value e 'insertion) (buffer-end e) (slot-value e 'activation) #\Newline)
    (multiple-value-bind (object of) (catch e (apply #'accept-1 e type :view view :history nil :additional-activation-gestures activation-gestures :delimiter-gestures delimiter-gestures (if defaultp (list :default default :default-type (expand-presentation-type-abbreviation default-type)) nil))) (values object of (+ start (stream-scan-pointer e))))))
(define-default-presentation-method accept-present-default (type stream view default default-supplied-p present-p query-identifier) (declare (ignore present-p query-identifier)) (if default-supplied-p (present default type :stream stream :view view) (describe-presentation-type type stream 1)))

;;; ---- help
(defun help-texts (kind e action) (let* ((l (remove kind *accept-help* :key #'first :test-not #'eq)) (over (find :override (reverse l) :key #'second)) (text "")) (dolist (h (if over (list over) (reverse (if (some #'(lambda (h) (eq (second h) :append)) l) (remove :establish-unless-overridden l :key #'second) l))) text) (setq text (let ((new (if (stringp (third h)) (third h) (with-output-to-string (s) (let ((x (funcall (third h) s action text))) (if (stringp x) (write-string x s))))))) (if (string= text "") new (format nil "~A~%~A" text new)))))))
(defun write-help (e type action) (declare (ignorable type)) (let ((top (help-texts :top-level-help e action)) (sub (help-texts :subhelp e action))) (if (string= top "") (format e (kernel:tr "You're being asked for ~A." :format) (describe-presentation-type (if *input-context* (car (car (last *input-context*))) type) nil 1)) (write-string top e)) (if (string= sub "") nil (format e "~&~A" sub)) (fresh-line e)))

;;; ---- a word at a time
(defun read-token (stream &key (input-wait-handler *input-wait-handler*) (pointer-button-press-handler *pointer-button-press-handler*) click-only)
  (let ((l nil) (quoted nil) (first t))
    (loop
      (let ((g (stream-read-gesture stream :input-wait-handler input-wait-handler :pointer-button-press-handler pointer-button-press-handler)))
	(cond ((and quoted (characterp g) (not (activation-gesture-p g))) (if (char= g #\") (setq quoted nil) (push g l)))
	      ((or (activation-gesture-p g) (and (delimiter-gesture-p g) (not quoted))) (stream-unread-gesture stream g) (return (coerce (nreverse l) 'string)))
	      ((accept-result-p g) (if first (return (gesture-text g)) (progn (stream-unread-gesture stream g) (simple-parse-error "Something pointed at can't be a part of a word"))))
	      ((and (input-editing-stream-p stream) (not (characterp g)) (help-if-asked-now stream g))) (click-only) ((not (characterp g)))
	      ((and first (char= g #\")) (setq quoted t)) ((or (graphic-char-p g) (char= g #\Newline)) (push g l)))
	(if (characterp g) (setq first nil))))))
(defun help-if-asked-now (e g) (if (or (gesture-named-p g *help-gestures*) (gesture-named-p g *possibilities-gestures*)) (progn (with-input-editor-typeout (e) (write-help e t :help)) t) nil))
(defun write-token (token stream &key acceptably) (if (and acceptably (some #'delimiter-gesture-p token)) (progn (write-char #\" stream) (write-string token stream) (write-char #\" stream)) (write-string token stream)) nil)

;;; ---- completing what's been typed: a part at a time, where PARTIAL delimiters part it
(defun parts-of (string delimiters)		;each with the delimiter after it, or NIL
  (let ((l nil) (from 0)) (dotimes (i (length string)) (if (member (char string i) delimiters) (progn (push (cons (subseq string from i) (char string i)) l) (setq from (1+ i))))) (push (cons (subseq string from) nil) l) (nreverse l)))
(defun fits-parts-p (typed name) (loop (cond ((null typed) (return t)) ((null name) (return nil))) (let ((a (pop typed)) (b (pop name))) (if (and (<= (length (car a)) (length (car b))) (string-equal (car a) (car b) :end2 (length (car a))) (or (null (cdr a)) (eql (cdr a) (cdr b)))) nil (return nil)))))
(defun common-start (strings) (let* ((a (car strings)) (n (length a))) (dolist (b (cdr strings) (subseq a 0 n)) (setq n (min n (or (mismatch a b :test #'char-equal) n))))))
(defun completed-parts (typed names limited)	;as far as all NAMES, in parts, are the same
  (let ((out (make-string-output-stream)) (n (length typed)) (i 0) (all t))	;ALL: every part before this one is whole
    (loop
      (if (or (some #'null names) (and (>= i n) (or limited (not all)))) (return (get-output-stream-string out)))
      (let* ((these (mapcar #'car names)) (start (common-start (mapcar #'car these))) (whole (every #'(lambda (p) (= (length (car p)) (length start))) these)) (d (cdr (car these))))
	(write-string start out) (if (and whole (every #'(lambda (p) (eql (cdr p) d)) these)) nil (setq whole nil))
	(let ((typed-d (cdr (or (nth i typed) '(nil))))) (cond (typed-d (write-char typed-d out)) ((and whole d (not limited)) (write-char d out)) ((null whole) (return (get-output-stream-string out)))))
	(if whole nil (setq all nil)) (setq names (mapcar #'cdr names)) (incf i)))))
(defun complete-from-generator (string function delimiters &key (action :complete) (predicate #'(lambda (o) (declare (ignore o)) t)))
  (let ((typed (parts-of string delimiters)) (found nil) (exact nil))
    (funcall function string #'(lambda (name object) (if (funcall predicate object) (let ((parts (parts-of name delimiters))) (if (fits-parts-p typed parts) (progn (push (list name object parts) found) (if (string-equal name string) (setq exact (car found)))))))))
    (setq found (nreverse found))
    (let ((n (length found)))
      (cond ((eq action :possibilities) (values string (= n 1) (if (= n 1) (second (car found)) nil) n (mapcar #'(lambda (f) (list (first f) (second f))) found))) ((= n 0) (values string nil nil 0 nil))
	    ((and exact (eq action :complete)) (values (first exact) t (second exact) n nil)) ((and (= n 1) (not (eq action :complete-limited))) (values (first (car found)) t (second (car found)) 1 nil))
	    (t (values (completed-parts typed (mapcar #'third found) (eq action :complete-limited)) (= n 1) (if (= n 1) (second (car found)) nil) n nil))))))
(defun complete-from-possibilities (string completions delimiters &key (action :complete) (predicate #'(lambda (o) (declare (ignore o)) t)) (name-key #'first) (value-key #'second))
  (complete-from-generator string #'(lambda (s suggest) (declare (ignore s)) (map nil #'(lambda (c) (funcall suggest (funcall name-key c) (funcall value-key c))) completions)) delimiters :action action :predicate predicate))
(defun complete-input (stream function &key partial-completers allow-any-input possibility-printer (help-displays-possibilities t) whole-ends)	;WHOLE-ENDS, ours: a partial completer ends it, when it's one of them and can't be another
  (let* ((e stream) (start (stream-scan-pointer e)) (typed nil) (quoted nil))	;TYPED: the last first
    (labels ((text () (coerce (reverse typed) 'string)) (words (s) (count-if #'(lambda (c) (member c partial-completers)) s)) (is-now (new) (replace-input e new :buffer-start start) (setq typed (reverse (coerce new 'list))))
	     (whole-so-far ()			;what's typed, completed, if it's one of them and no other goes on with another word
	       (multiple-value-bind (new success object n) (funcall function (text) :complete)
		 (cond ((eql n 0) nil) ((and success (eql n 1)) (if (< (words (text)) (words new)) nil (values new object)))	;or else there's a word still to come
		       (t (let ((new (funcall function (text) :complete-limited))) (multiple-value-bind (new success object) (funcall function new :complete) (if (and success (eql (nth-value 3 (funcall function (concatenate 'string new (string (car partial-completers))) :possibilities)) 0)) (values new object) nil)))))))
	     (goes-on-p () (and (null (whole-so-far)) (not (eql 0 (nth-value 3 (funcall function (text) :possibilities))))))
	     (show-possibilities (help) (multiple-value-bind (s success object n possibilities) (funcall function (text) :possibilities) (declare (ignore s success object)) (with-input-editor-typeout (e) (if help (write-help e t :possibilities)) (if (or (not help) help-displays-possibilities) (if (eql n 0) (format e (kernel:tr "Nothing starts with ~S." :format) (text)) (progn (write-string (if typed (kernel:tr "What it could be:" :label) (kernel:tr "The possibilities:" :label)) e) (terpri e) (dolist (p possibilities) (write-string "  " e) (if possibility-printer (funcall possibility-printer p (if *input-context* (car (car *input-context*)) t) e) (if *input-context* (present (second p) (car (car *input-context*)) :stream e) (write-string (first p) e))) (terpri e)))))))))
      (loop
	(let ((g (stream-read-gesture e)))
	  (cond ((accept-result-p g) (return (values (accept-result-object g) t (gesture-text g))))
		((and quoted (characterp g) (not (activation-gesture-p g))) (if (char= g #\") (setq quoted nil) (push g typed)))
		((gesture-named-p g *possibilities-gestures*) (show-possibilities nil)) ((gesture-named-p g *help-gestures*) (show-possibilities t))
		((gesture-named-p g *completion-gestures*) (multiple-value-bind (new success object n) (funcall function (text) :complete-maximal) (declare (ignore success object)) (if (eql n 0) (beep (encapsulated e)) (is-now new))))
		((or (activation-gesture-p g) (and (delimiter-gesture-p g) (not (and typed (member g partial-completers) (goes-on-p)))))	;a space may end an argument, or be in the middle of it
		 (stream-unread-gesture e g)
		 (multiple-value-bind (new success object n) (funcall function (text) :complete)
		   (cond (success (is-now new) (return (values object t new))) ((and allow-any-input) (return (values nil t (text)))) ((eql n 0) (simple-parse-error "~S isn't one of those it could be" (text))) ((null typed) (simple-parse-error "It has to be one of ~D: Control-? shows them" n)) (t (simple-parse-error "~S could be any of ~D: Control-? shows them" (text) n)))))
		((not (characterp g)))
		((and whole-ends typed (member g partial-completers) (multiple-value-bind (new object) (whole-so-far) (if new (progn (setf (stream-scan-pointer e) (1- (stream-scan-pointer e))) (if (or (stream-rescanning-p e) (string= new (text))) nil (is-now new)) (return (values object t new))) nil))))
		((member g partial-completers) (multiple-value-bind (new success object n) (funcall function (text) :complete-limited) (declare (ignore success object)) (if (and typed n (> n 0)) (if (stream-rescanning-p e) nil (progn (setf (stream-scan-pointer e) (1- (stream-scan-pointer e))) (change-buffer e (stream-scan-pointer e) (1+ (stream-scan-pointer e)) nil) (is-now new) (replace-input e (string g)))))) (push g typed))
		((and (null typed) (char= g #\")) (setq quoted t)) ((graphic-char-p g) (push g typed))))))))
(defmacro completing-from-suggestions ((&optional (stream t) &rest options &key partial-completers allow-any-input possibility-printer) &body body)
  (declare (ignore allow-any-input possibility-printer)) (let ((string (gensym)) (action (gensym)) (s (gensym)) (f (gensym)) (delimiters (gensym)))
    `(let ((,delimiters ,partial-completers)) (complete-input ,(if (eq stream t) '*query-io* stream) #'(lambda (,string ,action) (complete-from-generator ,string #'(lambda (,s ,f) (declare (ignore ,s)) (let ((*suggest* ,f)) ,@body)) ,delimiters :action ,action)) ,@options))))
(defvar *suggest* nil) (defun suggest (completion object) (if *suggest* (funcall *suggest* completion object) (error "SUGGEST is only for COMPLETING-FROM-SUGGESTIONS")) nil)

;;; ---- how each type is read
(define-default-presentation-method accept (type stream view &key) (declare (ignore view)) (let ((token (read-token stream))) (if (string= token "") (simple-parse-error "Point at ~A, with the mouse" (describe-presentation-type type nil 1)) (simple-parse-error "~A can't be typed: point at one, with the mouse" (string-capitalize (describe-presentation-type type nil 1) :end 1)))))
(defmacro define-token-readers (&rest l) `(progn ,@(mapcar #'(lambda (d) (destructuring-bind (name (token) form) d `(define-presentation-method accept ((type ,name) stream view &key) (declare (ignore view)) (let ((,token (read-token stream))) (values ,form))))) l)))
(defun trimmed (token) (string-trim '(#\Space #\Newline #\Tab) token))
(defun number-from (token base) (let* ((token (trimmed token)) (n (if (string= token "") nil (kernel::number-of-token token base)))) n))	;or NIL
(defun number-in (token base type) (let ((n (number-from token base))) (cond ((null n) (input-not-of-required-type token type)) ((not (presentation-typep n type)) (if (and (integerp n) (presentation-typep (float n) type)) (float n) (input-not-of-required-type n type))) (t n))))
(define-token-readers (number (token) (number-in token 10 type)) (real (token) (number-in token base type)) (string (token) (if (or (eq length '*) (= (length token) length)) token (input-not-of-required-type token type)))
  (character (token) (cond ((= (length token) 1) (char token 0)) ((name-char token)) (t (input-not-of-required-type token type))))
  (symbol (token) (let ((x (one-object token))) (if (symbolp x) x (input-not-of-required-type token type)))) (keyword (token) (let ((token (trimmed token))) (if (string= (string-left-trim ":" token) "") (input-not-of-required-type token type) (intern (string-upcase (string-left-trim ":" token)) "KEYWORD"))))
  (pathname (token) (if (string= (trimmed token) "") (input-not-of-required-type "Nothing" type) (pathname (trimmed token)))))
(define-presentation-method accept ((type float) stream view &key) (declare (ignore view)) (let* ((token (read-token stream)) (n (number-from token 10))) (cond ((not (realp n)) (input-not-of-required-type token type)) ((in-range-p (float n) low high) (float n)) (t (input-not-of-required-type n type)))))
(define-presentation-method accept ((type complex) stream view &key) (declare (ignore view)) (let* ((token (read-token stream)) (x (one-object token))) (if (typep x 'complex) x (input-not-of-required-type token type))))
(defun one-object (text) (let ((*read-eval* nil)) (multiple-value-bind (x at) (handler-case (read-from-string text) (end-of-file () (simple-parse-error "~A ended too soon" (if (string= (trimmed text) "") "It" text)))) (if (string= (trimmed (subseq text at)) "") x (simple-parse-error "There's more after ~S" x)))))
(defun choose (stream names objects) (values (complete-input stream #'(lambda (s action) (complete-from-possibilities s (mapcar #'list names objects) nil :action action)))))
(define-presentation-method accept ((type null) stream view &key) (declare (ignore view)) (choose stream '("None") '(nil))) (define-presentation-method accept ((type boolean) stream view &key) (declare (ignore view)) (choose stream '("Yes" "No") '(t nil)))
(defun read-choice (stream sequence value-key name-key partial-completers) (values (complete-input stream #'(lambda (s action) (complete-from-possibilities s sequence partial-completers :action action :name-key name-key :value-key value-key)) :partial-completers partial-completers)))
(define-presentation-method accept ((type completion) stream view &key) (declare (ignore view)) (values (read-choice stream sequence value-key name-key partial-completers) type))
(defun separated (stream separator echo-space n read)	;what READ gives for each, with its number, until there's no separator
  (let ((l nil) (i 0))
    (loop
      (loop (let ((g (stream-read-gesture stream :peek-p t))) (if (and (characterp g) (char= g #\Space) (not (activation-gesture-p g))) (progn (stream-read-gesture stream) (if (and echo-space (encapsulated stream) (not (stream-rescanning-p stream))) (let ((p (1- (stream-scan-pointer stream)))) (if (and (> p 0) (eql (aref (stream-input-buffer stream) (1- p)) #\Space)) (change-buffer stream p (1+ p) nil))))) (return))))
      (push (with-delimiter-gestures ((list separator)) (funcall read i)) l) (incf i) (if (eql i n) (return (nreverse l)))
      (let ((g (stream-read-gesture stream))) (if (eql g separator) (if (and echo-space (not (stream-rescanning-p stream)) (encapsulated stream)) (replace-input stream " ")) (progn (stream-unread-gesture stream g) (if n (simple-parse-error "That's ~D of ~D" i n)) (return (nreverse l))))))))
(defun nothing-typed-p (stream type view) (let ((g (if (input-editing-stream-p stream) (coming stream type view) (stream-read-gesture stream :peek-p t)))) (or (activation-gesture-p g) (delimiter-gesture-p g))))
(define-presentation-method accept ((type subset-completion) stream view &key) (values (if (nothing-typed-p stream type view) nil (separated stream separator echo-space nil #'(lambda (i) (declare (ignore i)) (read-choice stream sequence value-key name-key partial-completers)))) type))
(define-presentation-method accept ((type sequence) stream view &key) (values (if (nothing-typed-p stream (list 'sequence element-type) view) nil (separated stream separator echo-space nil #'(lambda (i) (declare (ignore i)) (values (accept element-type :stream stream :view view :prompt nil :history nil))))) type))
(define-presentation-method accept ((type sequence-enumerated) stream view &key) (values (separated stream separator echo-space (length types) #'(lambda (i) (values (accept (elt types i) :stream stream :view view :prompt nil :history nil)))) type))
(defun choices-in (type) (case (type-name-of type) ((null) '(("None" nil))) ((boolean) '(("Yes" t) ("No" nil))) ((or) (mapcan #'choices-in (type-parameters type))) ((completion) (with-presentation-type-parameters (completion type) (with-presentation-type-options (completion type) (map 'list #'(lambda (x) (list (funcall name-key x) (funcall value-key x))) sequence)))) (t nil)))
(define-presentation-method accept ((type or) stream view &key)	;what can be completed first, then each in its turn
  (let* ((choices (choices-in type)) (token nil) (object nil) (success nil))
    (if choices (progn (multiple-value-setq (object success token) (complete-input stream #'(lambda (s action) (complete-from-possibilities s choices nil :action action)) :allow-any-input t)) (setq success (find token choices :key #'car :test #'string-equal))) (setq token (read-token stream)))
    (if success (values object (or (find-if #'(lambda (x) (and (choices-in x) (presentation-typep object x))) types) type))
	(dolist (x types (simple-parse-error "~S isn't ~A" token (describe-presentation-type type nil 1))) (if (choices-in x) nil (handler-case (return (accept-from-string x token :view view)) (parse-error () nil)))))))
(define-presentation-method accept ((type and) stream view &key) (let ((object (funcall-presentation-generic-function accept (car types) stream view))) (if (every #'(lambda (x) (and-part-p object x)) (cdr types)) (values object type) (input-not-of-required-type object type))))
(defun read-lisp (stream)			;until it's whole and something ends it. A line that ends before that is only another line
  (let ((l nil) (depth 0) (in nil))		;IN: what ends the string, name or comment it's in, or :NEXT, after a backslash, with what it was in before
    (loop
      (let ((g (stream-read-gesture stream)))
	(cond ((accept-result-p g) (if l (progn (stream-unread-gesture stream g) (simple-parse-error "Something pointed at can't be a part of an expression")) (return (accept-result-object g))))
	      ((slot-value-or stream 'activated) (if (and (or (> depth 0) in) (encapsulated stream)) (progn (insert-gestures stream '(#\Newline)) (setf (slot-value stream 'changed) nil) (immediate-rescan stream)) (progn (stream-unread-gesture stream g) (return (one-object (coerce (reverse l) 'string))))))
	      ((and (null in) (<= depth 0) (delimiter-gesture-p g) l) (stream-unread-gesture stream g) (return (one-object (coerce (reverse l) 'string)))) ((not (characterp g)) (help-if-asked-now stream g))
	      (t (push g l) (cond ((and (consp in) (eq (car in) :next)) (setq in (cdr in))) ((char= g #\\) (if (eql in #\Newline) nil (setq in (cons :next in)))) (in (if (eql g in) (setq in nil))) ((find g "\"|") (setq in g)) ((char= g #\;) (setq in #\Newline)) ((char= g #\() (incf depth)) ((char= g #\)) (decf depth)))))))))
(defun slot-value-or (stream name) (if (input-editing-stream-p stream) (slot-value stream name) nil))
(define-presentation-method accept ((type expression) stream view &key) (declare (ignore view)) (values (read-lisp stream) type))
