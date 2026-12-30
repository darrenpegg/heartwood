;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Processes: each a thread of the operating system's, which decides who runs. What one waits for wakes it: a lock, a message, a time, another's end
(in-package "KERNEL")

(defstruct (process (:constructor new-process (name function arguments)) (:print-function print-process)) name function arguments (state :new) (doing "Run") (values nil) (requests nil) (lock (make-lock "a process")) (block nil) (waiting nil) (held 0) (from nil))	;FROM: the one that started it, or if that's over whoever started that; NIL: the system did
(defun print-process (p s d) d (format s "#<Process ~A: ~(~A~)>" (process-name p) (process-state p)))
(defglobal *processes* nil)
(defglobal *process-lock* (make-lock "the list of processes"))
(defun all-processes () (with-lock (*process-lock*) (copy-list *processes*)))
(defun current-process () (own-process))
(defun process-time (p) (let* ((b (process-block p)) (n (if b (%hal 89 b) -1))) (if (< n 0) nil n)))	;how long it has had a processor, in nanoseconds; NIL: it's over

(defun process-run-function (name function &rest arguments)
  (let ((p (new-process (string name) function arguments)))
    (let ((by (own-process))) (setf (process-from p) (if (process-p by) by nil)))
    (with-lock (*process-lock*) (push p *processes*))
    (setf (process-state p) :running) (setf (process-held p) 1)	;what's asked of it waits until it's ready
    (with-lock ((process-lock p))
      (let ((block (%hal 29 (%bits p)))) (if (eq block 0) (progn (process-over p :failed nil) (error "The system gave no thread for ~A" name))) (setf (process-block p) block)))
    p))
(defun run-thread ()				;a new thread's first function: C calls it
  (let ((p (own-process)))
    (catch 'process-ends
      (let ((values nil) (how :aborted))
	(unwind-protect
	    (progn (catch 'top (setf (process-held p) 0) (do-requests)
		     (let ((*debugger-hook* #'(lambda (c hook) hook (process-failed p c))))
		       (restart-case (setq values (multiple-value-list (apply (process-function p) (process-arguments p))) how :finished) (abort () :report "End this process" nil))))
		   (setf (process-held p) 1))
	  (process-over p how values))))
    0))
(defglobal *process-debugger* nil)		;a function of the condition, for one that nobody's watching; the screen's
(defun process-failed (p c) (if *process-debugger* (funcall *process-debugger* c)) (format *error-output* "~&[Process ~A: ~A]~%" (process-name p) (let ((*print-escape* nil)) (princ-to-string c))) (finish-output *error-output*) (throw 'top nil))
(defun process-over (p how values)
  (setf (process-held p) 1)
  (with-lock (*process-lock*) (setq *processes* (remove p *processes*)) (dolist (x *processes*) (if (eq (process-from x) p) (setf (process-from x) (process-from p)))))	;so none's kept that's over
  (with-lock ((process-lock p)) (setf (process-values p) values) (setf (process-block p) nil) (setf (process-state p) how) (dolist (b (process-waiting p)) (%hal 32 b)) (setf (process-waiting p) nil)))

;;; ---- waiting. PARK is woken by whoever has this thread's block, and sometimes for nothing: so look again
(defmacro doing (what &body body) (let ((p (gensym)) (old (gensym))) `(let* ((,p (own-process)) (,old (process-doing ,p))) (unwind-protect (progn (setf (process-doing ,p) ,what) ,@body) (setf (process-doing ,p) ,old)))))
(defun nanoseconds (seconds) (max 1 (round (* seconds 1000000000))))
(defun process-sleep (seconds)
  (let ((until (+ (%hal 3) (nanoseconds seconds)))) (doing "Sleep" (loop (let ((left (- until (%hal 3)))) (if (<= left 0) (return nil)) (%hal 31 left))))))
(defun sleep (seconds) (process-sleep seconds))
(defun process-join (p &optional timeout)	;waits for its end: how it ended, and its values
  (let ((until (and timeout (+ (%hal 3) (nanoseconds timeout)))))
    (doing "Join"
      (loop
	(with-lock ((process-lock p)) (if (member-eq (process-state p) '(:new :running)) (push (%block) (process-waiting p)) (return (values-list (cons (process-state p) (process-values p))))))
	(let ((left (if until (- until (%hal 3)) 0))) (if (and until (<= left 0)) (return nil)) (%hal 31 left))))))
(defmacro with-lock-held ((lock) &body body) `(with-lock (,lock) ,@body))
;;; a mailbox: messages in order, from any process to any
(defstruct (mailbox (:constructor make-mailbox (&optional (name "a mailbox")))) name (lock (make-lock "a mailbox")) (first nil) (last nil) (waiting nil))
(defun send-message (box message)
  (let ((new (list message)) (wake nil))
    (with-lock ((mailbox-lock box)) (if (mailbox-first box) (rplacd (mailbox-last box) new) (setf (mailbox-first box) new)) (setf (mailbox-last box) new) (setq wake (mailbox-waiting box)) (setf (mailbox-waiting box) nil))
    (dolist (b wake) (%hal 32 b)) message))
(defun receive-message (box &optional timeout (what "Wait for a message"))	;the oldest, and T; or NIL and NIL, if none came in time
  (let ((until (and timeout (+ (%hal 3) (nanoseconds timeout)))))
    (doing what
      (loop
	(with-lock ((mailbox-lock box)) (let ((l (mailbox-first box))) (if l (progn (setf (mailbox-first box) (cdr l)) (return (values (car l) t))) (push (%block) (mailbox-waiting box)))))
	(let ((left (if until (- until (%hal 3)) 0))) (if (and until (<= left 0)) (return (values nil nil))) (%hal 31 left))))))

;;; ---- having another process do something: at the next function it enters, or when it's done waiting. Not inside WITHOUT-REQUESTS
(defun process-interrupt (p function &rest arguments)
  (if (eq p (own-process)) (apply function arguments)
      (with-lock ((process-lock p)) (when (process-block p) (setf (process-requests p) (append (process-requests p) (list (cons function arguments)))) (%hal 33 (process-block p)) (%hal 32 (process-block p)) t))))
(defmacro without-requests (&body body) (let ((p (gensym))) `(let ((,p (own-process))) (unwind-protect (progn (setf (process-held ,p) (1+ (process-held ,p))) ,@body) (setf (process-held ,p) (1- (process-held ,p))) (do-requests)))))
(defun do-requests ()
  (let ((p (own-process)))
    (if (and (process-requests p) (or (eq (%thread 240) 0) (progn (%set-thread 1 248) nil)) (progn (%set-thread 0 248) t) (eq (process-held p) 0) (not (eq (lock-owner (process-lock p)) (%block))))
	(loop
	  (let ((r (with-lock ((process-lock p)) (let ((l (process-requests p))) (setf (process-requests p) (cdr l)) (car l))))) (if (null r) (return nil)) (apply (car r) (cdr r)))))))
(defun process-abort (p) (process-interrupt p #'(lambda () (abort))))	;back to its prompt, or its end
(defun process-kill (p) (process-interrupt p #'(lambda () (setf (process-held p) 1) (throw 'process-ends nil))))

(defun call-with-workers (n function)		;FUNCTION of 0 to N-1, each in a process of its own but the first; when all are done
  (let ((l nil)) (dotimes (i (1- n)) (push (process-run-function "Worker" function (1+ i)) l)) (funcall function 0) (dolist (p l nil) (process-join p))))
(defun first-process () (let ((p (new-process "Listener" nil nil))) (setf (process-state p) :running) (setf (process-block p) (%block)) (%set-thread p 208) (push p *processes*) nil))
