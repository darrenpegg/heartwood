;;; For http.sh, in SBCL: a machine to ask, only for this one. It understands nothing: the Nth request goes into FOLDER/asked-N as it came, and FOLDER/answer-N is what it gives, in small pieces, then it hangs up, unless there's FOLDER/stay-N. FOLDER/port says where it is
;;; An answer that isn't there: it says nothing until the other side hangs up. Files are written under another name first, so that they're whole when they're there
(require :sb-bsd-sockets)
(defvar *folder* (second sb-ext:*posix-argv*))
(defun octets-of (file) (with-open-file (s file :element-type '(unsigned-byte 8) :if-does-not-exist nil) (if s (let ((v (make-array (file-length s) :element-type '(unsigned-byte 8)))) (read-sequence v s) v) nil)))
(defun put-file (name octets) (let ((new (concatenate 'string *folder* "/new"))) (with-open-file (s new :direction :output :if-exists :supersede :element-type '(unsigned-byte 8)) (write-sequence octets s)) (rename-file new (concatenate 'string *folder* "/" name))))
(defun text-of (v) (map 'string #'code-char v))
(defun request-from (s)
  (let ((l nil) (tail nil))
    (loop (let ((b (read-byte s nil nil))) (if (null b) (return)) (push b l) (setq tail (list* b (subseq tail 0 (min 3 (length tail))))) (if (equal tail '(10 13 10 13)) (return))))
    (let* ((head (coerce (reverse l) '(vector (unsigned-byte 8)))) (text (string-downcase (text-of head))) (p (search "content-length:" text)) (n (if p (parse-integer text :start (+ p 15) :junk-allowed t) 0)) (body (make-array n :element-type '(unsigned-byte 8)))) (read-sequence body s) (concatenate '(vector (unsigned-byte 8)) head body))))
(let ((listener (make-instance 'sb-bsd-sockets:inet-socket :type :stream :protocol :tcp)) (n 0))
  (sb-bsd-sockets:socket-bind listener #(127 0 0 1) 0) (sb-bsd-sockets:socket-listen listener 5)
  (put-file "port" (map 'vector #'char-code (format nil "~D" (nth-value 1 (sb-bsd-sockets:socket-name listener)))))
  (loop
    (let* ((c (sb-bsd-sockets:socket-accept listener)) (s (sb-bsd-sockets:socket-make-stream c :input t :output t :element-type '(unsigned-byte 8) :buffering :full)))
      (handler-case
	  (loop				;FOLDER/stay-N: it doesn't hang up after that answer
	  (let ((asked (request-from s)) (mine (1+ n)))
	    (when (> (length asked) 0)
	      (incf n) (put-file (format nil "asked-~D" n) asked)
	      (let ((a (octets-of (format nil "~A/answer-~D" *folder* n))))
		(if a (loop for i from 0 below (length a) by 701 do (write-sequence a s :start i :end (min (length a) (+ i 701))) (finish-output s) (sleep 0.001)) (read-byte s nil nil))))
	    (if (and (> (length asked) 0) (probe-file (format nil "~A/stay-~D" *folder* mine))) nil (return))))
	(error () nil))
      (ignore-errors (close s)) (ignore-errors (sb-bsd-sockets:socket-close c)))))
