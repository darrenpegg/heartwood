;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Threads as the kernel has them: each has a block, with its own values of variables, and what's below. Above this they're processes: system/processes.lisp
;;; To stop them all, for the GC, each one's stack limit is set so high that the next function it enters, or loop it goes round, finds it's passed: STOPPED is called. One that's in C, and said so, counts as stopped
(in-package "KERNEL")

(defmacro own-process () '(%thread 208))	;the process this thread is
(defun poll-stop () nil)			;called by a loop when the limit's passed: it's in being entered that it stops
(defun stack-used-up ()
  (%set-thread (%move (%frame) -131072) 200)	;more stack, for what's to be said about it. THROW-VALUES puts the limit back, once it's out of there
  (%set-thread (%thread 200) 8)
  (if (%u< (%thread 200) (%move (%thread 232) -917504)) (stop-system "too deep in what's done about being too deep" 0 0))
  (stack-too-deep))
;;; Before something's taken that has to be given back: is there stack enough to do that, by whatever way it's come to? If not, it's used up now, and nothing's taken
(defmacro need-stack () '(if (%u< (%move (%frame) -4096) (%thread 200)) (stack-used-up)))
(defun stopped ()				;the limit was passed, or something's wanted of this thread
  (if (%u< (%frame) (%thread 200))
      (stack-used-up)
      (if (eq (%hal 26) 0) (if (and *started* (instancep (own-process))) (do-requests))))
  nil)
;;; Everyone else stands still, as for a GC, while BODY's done: it mustn't allocate, nor leave
(defmacro with-others-stopped (&body body) `(progn (loop (if (eq (%hal 27) 0) nil (return))) ,@body (%hal 28)))
;;; What's asked of a thread that has a lock (word 240 of its block counts them) waits until it has given it back, or a kill could come just before it does.
;;; Locks: OWNER is the thread's block. The same thread may take one again. WAITING: those to be woken, which then try again
(defstruct (lock (:constructor new-lock (name))) name (owner nil) (count 0) (waiting nil))
(defun make-lock (&optional (name "a lock")) (new-lock name))
(defmacro lock-word (lock n) `(%read ,lock ,(+ 13 (* 8 n))))	;OWNER is slot 1, WAITING 3
(defmacro swap-lock-word (old new lock n) `(eq (%swap ,old ,new ,lock ,(+ 13 (* 8 n))) ,old))	;to NEW if it's OLD: was it?
(defglobal *lock-looks* 4000)			;how often it's looked whether a lock's free before a thread sleeps: some microseconds
(declaim (notinline take-lock))
(defun take-lock (lock)
  (if (lock-p lock) nil (wrong-type lock 'lock))
  (need-stack)
  (let ((me (%block)))
    (if (eq (lock-word lock 1) me) (setf (lock-count lock) (%+ (lock-count lock) 1))
	(loop
	  (if (let ((n 0)) (loop (if (and (eq (lock-word lock 1) nil) (swap-lock-word nil me lock 1)) (return t)) (setq n (%+ n 1)) (if (eq n *lock-looks*) (return nil)))) (return))	;most are had for so short that sleeping would take longer
	  (let ((entry (cons me nil)))		;so that who gives it back wakes us
	    (loop (let ((others (lock-word lock 3))) (rplacd entry others) (if (swap-lock-word others entry lock 3) (return)))))
	  (if (swap-lock-word nil me lock 1) (return))
	  (%hal 31 0)))
    (%set-thread (%+ (%thread 240) 1) 240)	;no function is entered between having it and here
    lock))
(defun give-lock (lock)
  (if (eq (lock-word lock 1) (%block)) nil (error "This thread doesn't have ~S" lock))
  (if (eq (lock-count lock) 0)
      (progn (%swap (%block) nil lock 21)
	     (let ((waiting nil)) (loop (setq waiting (lock-word lock 3)) (if (swap-lock-word waiting nil lock 3) (return))) (loop (if (null waiting) (return)) (%hal 32 (car waiting)) (setq waiting (cdr waiting)))))
      (setf (lock-count lock) (%- (lock-count lock) 1)))
  (%set-thread (%- (%thread 240) 1) 240)
  (if (eq (%thread 248) 0) nil (if (eq (%thread 240) 0) (do-requests)))
  nil)
(defmacro with-lock ((lock) &body body)		;LOCK may be NIL, while the world starts
  (let ((l (gensym "LOCK"))) `(let ((,l ,lock)) (if ,l (unwind-protect (progn (take-lock ,l) ,@body) (if (eq (lock-word ,l 1) (%block)) (give-lock ,l))) (progn ,@body)))))
