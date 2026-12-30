;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Settings: what a user may choose, for the system and every program in it. Ours. Whoever has something to be chosen says so once, with ADD-SETTING; the Settings activity (tools/settings.lisp) shows all there are.
;;; Those that aren't as they were at first are kept in one text file, settings, in the folder that the machine layer names, or HEARTWOOD_SETTINGS: a line for each. A hidden window and the terminal have none, unless that says where, so tests neither see nor change a user's
(in-package "KERNEL")

(defstruct (setting (:constructor new-setting)) key label about section type choices value default apply show)
					;KEY: a string, that's in the file. TYPE: BOOLEAN, STRING, (INTEGER low high); or else CHOICES: ((label value) ...), or a function that gives them. With both, CHOICES is only what's offered, and TYPE says what may be. APPLY: a function of the new value, called when it changes. SHOW: draws a sample of a value, see tools/settings.lisp
(defglobal *settings* nil)			;in the order they were added
(defglobal *kept* nil)				;(key value) for each in the file, also of programs that aren't loaded
(defglobal *settings-lock* (make-lock "settings"))
(defun find-setting (key) (find key *settings* :key #'setting-key :test #'string=))
(defun setting-named (key) (or (find-setting key) (error "There's no setting ~S" key)))
(defun setting-value-now (key) (setting-value (setting-named key)))
(defun choices-now (s) (let ((c (setting-choices s))) (if (functionp c) (funcall c) c)))
(defun fits-p (s value) (if (and (setting-choices s) (null (setting-type s))) (and (member value (choices-now s) :key #'second :test #'equal) t) (typep value (setting-type s))))
(defun add-setting (key default &key label about section type choices apply show)	;added again, it keeps its value
  (let* ((s (new-setting :key key :label (or label key) :about about :section (or section "General") :type type :choices choices :value default :default default :apply apply :show show)) (old (find-setting key)))
    (with-lock-held (*settings-lock*) (setq *settings* (if old (substitute s old *settings*) (append *settings* (list s)))))
    (if (and old (fits-p s (setting-value old))) (setf (setting-value s) (setting-value old)) (take-kept key)) key))
(defun take-kept (key)				;what the file says of it, if that's a value it may have
  (let ((s (find-setting key)) (e (assoc key *kept* :test #'string=))) (if (and s e (fits-p s (second e)) (not (equal (second e) (setting-value s)))) (progn (setf (setting-value s) (second e)) (if (setting-apply s) (funcall (setting-apply s) (second e))) t) nil)))
(defun change-setting (key value)		;at once, and for the next time
  (let ((s (setting-named key)))
    (if (fits-p s value) nil (error "~A can't be ~S" (setting-label s) value))
    (if (equal value (setting-value s)) nil (progn (setf (setting-value s) value) (if (setting-apply s) (funcall (setting-apply s) value)) (keep-setting s)))
    value))

;;; ---- the file
(defun settings-folder ()			;ends with a slash; NIL: nothing's kept
  (let ((e (environment-variable "HEARTWOOD_SETTINGS")))
    (cond ((and e (string/= e "")) (if (char= (char e (1- (length e))) #\/) e (concatenate 'string e "/"))) (t (let* ((buffer (new-string 4096)) (n (%hal 79 (data-address buffer) 4096))) (if (> n 0) (utf-8-text buffer n) nil))))))
(defun utf-8-text (buffer n) (let ((v (make-array n))) (dotimes (i n) (setf (svref v i) (char-code (char buffer i)))) (let ((i 0)) (coerce (loop while (< i n) collect (let* ((a (svref v i)) (more (cond ((< a 192) 0) ((< a 224) 1) ((< a 240) 2) (t 3))) (c (if (= more 0) a (logand a (ash 63 (- more)))))) (incf i) (dotimes (k more) (setq c (+ (* 64 c) (logand 63 (if (< i n) (svref v i) 0)))) (incf i)) (code-char c))) 'string))))
(defun plain-value-p (x) (or (stringp x) (numberp x) (null x) (eq x t) (and (consp x) (plain-value-p (car x)) (plain-value-p (cdr x)))))
(defun read-kept (file)				;(key value) for each; and true if there's something in it that isn't one
  (let ((l nil) (bad nil) (end (list nil)))
    (handler-case (with-standard-io-syntax (let ((*read-eval* nil) (*package* (find-package "KERNEL"))) (with-open-file (s file) (loop (let ((x (read s nil end))) (cond ((eq x end) (return)) ((and (consp x) (stringp (car x)) (consp (cdr x)) (null (cddr x)) (plain-value-p (second x))) (push x l)) (t (setq bad t))))))))
      (error () (setq bad t)))
    (values (nreverse l) bad)))
(defun settings-file () (let ((f (settings-folder))) (if f (concatenate 'string f "settings") nil)))
(defun keep-setting (s)				;what's in the file by now stays: another Heartwood may have written it
  (with-lock-held (*settings-lock*)
    (let ((file (settings-file)))
      (multiple-value-bind (there bad) (if (and file (file-date file)) (read-kept file) (values *kept* nil))
	(setq *kept* (remove (setting-key s) there :key #'first :test #'string=)) (if (equal (setting-value s) (setting-default s)) nil (setq *kept* (append *kept* (list (list (setting-key s) (setting-value s))))))
	(when file
	  (if bad (replace-file file (concatenate 'string file ".unreadable")))	;so that nothing written by hand is lost
	  (ensure-directories-exist file)
	  (write-whole-file file (with-standard-io-syntax (format nil ";;; Heartwood's settings, those that were changed. Written by the system; it may be changed by hand while Heartwood isn't running~%~{~S~%~}" *kept*))))))))
(defun read-settings ()
  (let ((file (settings-file))) (when (and file (file-date file)) (multiple-value-bind (l bad) (read-kept file) (if bad (format *error-output* "~&Something in ~A can't be read, and is left out~%" file)) (setq *kept* l) (dolist (s *settings*) (take-kept (setting-key s)))))))
