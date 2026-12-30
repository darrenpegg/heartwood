;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Other programs, by commands: Run Program, and whatever it writes is seen as it comes. The Listener has a folder of its own that they're run in. Ours
(in-package "CLIM")
(kernel:note-part "Programs" "0.1" :packages '("PROGRAMS") :sources '("system/programs.lisp" "system/running.lisp"))

(define-presentation-type command-line () :description "program and what it's told")	;a list of texts. Everything up to Return is it, spaces too
(define-presentation-method presentation-typep (x (type command-line)) (and (consp x) (every #'stringp x)))
(define-presentation-method present (x (type command-line) s (view t) &key) (write-string (programs:join-command x) s))
(defun read-whole-line (stream)			;everything up to Return
  (let ((l nil))
    (loop (let ((g (stream-read-gesture stream)))
	    (cond ((activation-gesture-p g) (stream-unread-gesture stream g) (return (coerce (nreverse l) 'simple-string))) ((characterp g) (push g l)) ((accept-result-p g) (dolist (c (coerce (gesture-text g) 'list)) (push c l))))))))
(define-presentation-method accept ((type command-line) stream (view t) &key)
  (let ((words (handler-case (programs:split-command (read-whole-line stream)) (programs:program-trouble (c) (simple-parse-error "~A" c))))) (or words (simple-parse-error "No program was named"))))
(define-presentation-type whole-line () :inherit-from 'string :description "text")	;with its spaces, but not empty
(define-presentation-method presentation-typep (x (type whole-line)) (stringp x)) (define-presentation-method present (x (type whole-line) s (view t) &key) (write-string x s))
(define-presentation-method accept ((type whole-line) stream (view t) &key) (let ((s (string-trim " " (read-whole-line stream)))) (if (string= s "") (simple-parse-error "Something has to be typed") s)))
(define-presentation-type running-program () :description "running program")
(define-presentation-method presentation-typep (x (type running-program)) (programs:running-p x))
(define-presentation-method present (x (type running-program) s (view t) &key) (write-string (running-name x) s))
(define-presentation-method accept ((type running-program) stream (view t) &key) (values (completing-from-suggestions (stream) (dolist (x (programs:all-running)) (suggest (running-name x) x)))))
(defun running-name (r) (let ((s (programs:join-command (cons (let ((n (first (programs:running-command r)))) (subseq n (1+ (or (position #\/ n :from-end t) -1)))) (cdr (programs:running-command r)))))) (substitute #\Space #\Newline (if (> (length s) 60) (concatenate 'string (subseq s 0 59) "…") s))))

(define-command (com-set-folder :command-table system-commands :name t) ((folder 'folder :prompt "folder" :default "~"))	;for Run Program and Show Directory, here
  (let ((new (folder-from-here folder))) (if (kernel::file-date new) nil (refuse "There's no folder ~A" (kernel::short-folder new))) (setf (frame-properties *application-frame* 'folder) new) (tell-user "Programs are run in ~A now.~%" (kernel::short-folder new))))
(define-command (com-run-program :command-table system-commands :name t) ((what 'command-line :prompt "program and what it's told")) (run-and-show what (current-folder) *standard-output*))
(defun run-and-show (command folder s)		;gives what it ended with. Control-C ends it
  (let* ((clean (programs:without-codes)) (last #\Newline)
	 (code (handler-case (nth-value 1 (programs:run-program command :folder folder :output #'(lambda (x) (let ((x (funcall clean x))) (if (string= x "") nil (progn (write-string x s) (setq last (char x (1- (length x)))) (force-output s)))))))
		 (programs:cannot-start (c) (refuse "~A" (princ-to-string c))))))
    (if (char/= last #\Newline) (terpri s))
    (cond ((= code 0) nil) ((< code 0) (saying (s) (in-role (s :warning) (format s (kernel:tr "It was ended, by signal ~D.~%" :format) (- code))))) (t (saying (s) (in-role (s :warning) (format s (kernel:tr "It ended with ~D, so something wasn't right.~%" :format) code)))))
    code))
