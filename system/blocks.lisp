;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Files read and written in parts, where they are, and locked in parts; and connections that others open to here: hal/blocks.txt. The same on every system. Ours
;;; What's read goes into an array from MAKE-C-ARRAY, as the GC mustn't move it: at AT, an even place in it. For databases, and all else that keeps its own blocks
(in-package "KERNEL")

(defstruct (block-file (:constructor new-block-file (name number writes))) name (number -1) writes)
(defun block-address (array at bytes)		;of that part of it, once it's sure that it's there
  (if (and (<= 0 at) (<= 0 bytes) (<= (+ at bytes) (array-bytes array)) (>= (array-bytes array) 65536) (evenp at)) (%move (data-address array) at) (error "~:D bytes at ~:D aren't a part of an array that a file can be read into" bytes at)))
(defun open-block-file (name &key write create new empty)	;CREATE: made if it isn't there; NEW: it mustn't be; EMPTY: whatever is in it goes
  (let* ((text (namestring (merge-pathnames name))) (n (%hal 109 (data-address (c-string text)) (+ (if (or write create new empty) 1 0) (if (or create new) 2 0) (if new 4 0) (if empty 8 0)))))
    (file-worked text n) (new-block-file text n (and (or write create new empty) t))))
(defun close-block-file (f) (let ((n (block-file-number f))) (if (>= n 0) (progn (setf (block-file-number f) -1) (file-worked (block-file-name f) (%hal 110 n)))) nil))
(defun read-block (f array at from bytes)	;so many bytes of the file, from byte FROM on, to place AT: how many there were
  (let ((n (%hal 111 (block-file-number f) (block-address array at bytes) from bytes))) (if (< n 0) (file-worked (block-file-name f) n)) (held array) n))
(defun write-block (f array at to bytes)
  (let ((n (%hal 112 (block-file-number f) (block-address array at bytes) to bytes))) (if (< n 0) (file-worked (block-file-name f) n)) (held array) n))
(defun sync-block-file (f &optional (how :system)) (file-worked (block-file-name f) (%hal 113 (block-file-number f) (ecase how ((:system) 0) ((:disk) 1) ((:order) 2)))))	;:DISK: out of the disk's own memory too. :ORDER: only before what's written next
(defun block-file-size (f) (let ((n (%hal 114 (block-file-number f) -1))) (if (< n 0) (file-worked (block-file-name f) n)) n))
(defun set-block-file-size (f to) (let ((n (%hal 114 (block-file-number f) to))) (if (< n 0) (file-worked (block-file-name f) n)) n))
(defun lock-block-file (f kind at bytes)	;:SHARED or :ALONE: true, or NIL if another has it. :FREE lets go. :LOOK: has another one?
  (let ((n (%hal 115 (block-file-number f) (ecase kind ((:free) 0) ((:shared) 1) ((:alone) 2) ((:look) 3)) at bytes))) (if (< n 0) (file-worked (block-file-name f) n)) (eql n 1)))

;;; ---- others' connections to here. Each is a number, and in the register of connections (system/connections.lisp) from when it's made: it's the process' that made it, and is closed when that ends
(define-condition serving-error (error) ((code :initarg :code :reader serving-error-code)) (:report (lambda (c s) (format s "~:[The connection failed: the system's error ~D~;The connection was ended from here~]" (eq (serving-error-code c) :ended) (serving-error-code c)))))	;:ENDED: by END-CONNECTION, as System Info does
(defun served (n) (if (< n 0) (error 'serving-error :code (if (= n -100000) :ended (- n))) n))
(defun serve-in-process (name n function)	;a new process that has connection N from now on, or what listens, and calls FUNCTION with it
  (let* ((ready (make-mailbox "It's yours")) (p (process-run-function name #'(lambda () (if (receive-message ready) (funcall function n))))) (block (process-block p)))
    (let ((given (and block (= 1 (%hal 106 n block))))) (send-message ready given) (if given p (error "~D isn't a connection that this process has" n)))))
(defun listen-here (port &key wide) (served (%hal 116 port (if wide 1 0))))	;port 0: any that's free. WIDE: other machines may too
(defun listening-port (n) (served (%hal 117 n)))
(defun accept-connection (n seconds) (let ((c (served (%hal 118 n (floor (* seconds 1000)))))) (if (eql c 0) nil c)))	;NIL: nobody within that time
(defun take-octets (c array at most) (let ((n (%hal 119 c (block-address array at most) most))) (held array) (served n)))	;how many came; 0: it's ended
(defun send-octets (c array at bytes) (let ((n (%hal 120 c (block-address array at bytes) bytes))) (held array) (served n)))
(defun end-served (n) (%hal 121 n) nil)

(defun process-id () (%hal 122 0)) (defun process-alive-p (n) (eql 1 (%hal 122 n)))	;programs' numbers, as the system has them
(defun random-octets (n)				;that nobody can guess: for keys, and for what's only to be said once
  (let ((a (make-c-array 65536 :element-type '(unsigned-byte 8))) (v (make-array n :element-type '(unsigned-byte 8))) (at 0))
    (loop (if (>= at n) (return v)) (let ((k (min 256 (- n at)))) (served (%hal 123 (block-address a 0 k) k)) (dotimes (i k) (setf (aref v (+ at i)) (aref a i))) (setq at (+ at k))))))
(defun cut-served (n) (%hal 124 n) nil)		;so that another process, which waits for it, finds its end
