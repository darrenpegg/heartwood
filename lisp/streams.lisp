;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Streams: a character at a time, by functions the stream carries, so that a file, a string, the terminal and a screen are the same to all that reads and prints
(in-package "KERNEL")

(defstruct (stream (:constructor new-stream (reads writes flushes closes path)) (:print-function print-stream))
  reads						;of no arguments: the next character, or byte, or NIL at the end
  writes					;of a character, or byte
  flushes closes path (column 0) (back nil) (open t) listens strings owner place (element 'character))	;PLACE: of no arguments, how many bytes in a file it is; of one, goes there. STRINGS: writes part of a string at once, or NIL. OWNER: the window it writes on
(defvar *standard-output* nil) (defvar *standard-input* nil) (defvar *terminal-io* nil) (defvar *error-output* nil) (defvar *debug-io* nil) (defvar *query-io* nil) (defvar *trace-output* nil)
(defun print-stream (x s d) d (write-string "#<STREAM" s) (when (stream-path x) (write-char #\Space s) (prin1 (stream-path x) s)) (write-string ">" s))
(defglobal *behind* nil)			;CLIM's: gives the stream behind a window
(defun behind-or (s) (cond ((stream-p s) s) ((and s *behind*) (funcall *behind* s)) (t s)))
(defun streamp (x) (stream-p (behind-or x))) (defun input-stream-p (s) (and (stream-reads s) t)) (defun output-stream-p (s) (and (stream-writes s) t)) (defun open-stream-p (s) (stream-open s)) (defun interactive-stream-p (s) (let ((s (behind-or s))) (or (eq s *terminal-io*) (and (stream-p s) (stream-owner s) t))))
(defun output (s) (if (stream-p s) s (behind-or (cond ((null s) *standard-output*) ((eq s t) *terminal-io*) (t s))))) (defun input (s) (if (stream-p s) s (behind-or (cond ((null s) *standard-input*) ((eq s t) *terminal-io*) (t s)))))
(defun no-way (s) (error (if (stream-open s) "~S doesn't go that way" "~S is closed") s))
(defun write-char (c &optional s) (let ((s (output s))) (funcall (or (stream-writes s) (no-way s)) c) (setf (stream-column s) (if (eql c #\Newline) 0 (1+ (stream-column s)))) c))
(defun write-string (string &optional s &key (start 0) end) (let ((s (output s)) (end (or end (length string)))) (if (stream-strings s) (let ((last (last-line string start end))) (funcall (stream-strings s) string start end) (setf (stream-column s) (if last (- end last 1) (+ (stream-column s) (- end start)))) string) (do ((i start (1+ i))) ((>= i end) string) (write-char (aref string i) s)))))
(defun last-line (string start end)		;where its last newline is, or NIL
  (if (in-reach-p string start (- end start)) (multiple-value-bind (v at) (data-and-place string 0) (let ((i end) (narrow (eq (kind v) 7))) (loop (if (%< start i) nil (return nil)) (setq i (%- i 1)) (if (eq (if narrow (%read-8 v (%+ 11 (%+ at i))) (%read-32 v (%+ 11 (%lsl (%+ at i) 2)))) 10) (return i))))) (bad-index string end)))
(defun write-line (string &optional s &key (start 0) end) (write-string string s :start start :end end) (terpri s) string)
(defun terpri (&optional s) (write-char #\Newline s) nil) (defun fresh-line (&optional s) (let ((s (output s))) (if (eql (stream-column s) 0) nil (progn (terpri s) t))))
(defun finish-output (&optional s) (let ((f (stream-flushes (output s)))) (if f (funcall f)) nil)) (defun force-output (&optional s) (finish-output s)) (defun clear-output (&optional s) (declare (ignore s)) nil) (defun clear-input (&optional s) (declare (ignore s)) nil)
(defun next-char (s) (let ((b (stream-back s))) (if b (progn (setf (stream-back s) nil) b) (funcall (or (stream-reads s) (no-way s))))))	;or NIL
(defun at-end (s error value) (if error (error 'end-of-file :stream s) value))
(defun read-char (&optional s (error t) value recursive) (declare (ignore recursive)) (let ((s (input s))) (or (next-char s) (at-end s error value))))
(defun unread-char (c &optional s) (setf (stream-back (input s)) c) nil)
(defun read-char-no-hang (&optional s (error t) value recursive) (if (listen s) (read-char s error value recursive) nil))
(defun listen (&optional s) (let ((s (input s))) (or (and (stream-back s) t) (if (stream-listens s) (funcall (stream-listens s)) (let ((c (next-char s))) (if c (progn (unread-char c s) t) nil))))))
(defun white-p (c) (member-eql c '(#\Space #\Newline #\Tab #\Return #\Page)))
(defun peek-char (&optional type s (error t) value recursive)
  (declare (ignore recursive))
  (let ((s (input s))) (loop (let ((c (next-char s))) (cond ((null c) (return (at-end s error value))) ((or (null type) (if (eq type t) (not (white-p c)) (char= c type))) (unread-char c s) (return c)))))))
(defun read-line (&optional s (error t) value recursive)
  (declare (ignore recursive))
  (let ((s (input s)) (out nil))
    (loop (let ((c (next-char s))) (cond ((null c) (return (if out (values (list-to (nreverse out) 'string) t) (values (at-end s error value) t)))) ((eql c #\Newline) (return (values (list-to (nreverse out) 'string) nil))) (t (push c out)))))))
(defun read-byte (s &optional (error t) value) (or (funcall (stream-reads s)) (at-end s error value))) (defun write-byte (b s) (funcall (stream-writes s) b) b)
(defun read-sequence (v s &key (start 0) end) (let ((end (or end (length v))) (i start)) (loop (if (>= i end) (return i)) (let ((x (next-char s))) (if x (setf (elt v i) x) (return i))) (setq i (1+ i)))))
(defun write-sequence (v s &key (start 0) end) (map nil #'(lambda (x) (if (characterp x) (write-char x s) (write-byte x s))) (subseq v start end)) v)
(defun close (s &key abort) (declare (ignore abort)) (when (stream-open s) (finish-output s) (if (stream-closes s) (funcall (stream-closes s))) (setf (stream-open s) nil) (setf (stream-reads s) nil) (setf (stream-writes s) nil) t))

(defun make-string-output-stream (&key element-type)	;the letters are in a string that's made larger when it's full, and of 32 bits each once there's one that needs that
  (declare (ignore element-type))
  (let ((v (new-string 47)) (size 47) (n 0))
    (flet ((room (more wide)
	     (let ((all (%+ n more)) (wide (or wide (eq (kind v) 8))))
	       (if (or (%< size all) (and wide (eq (kind v) 7)))
		   (let* ((new-size (if (%< size all) (let ((twice (%lsl size 1))) (if (%< twice all) all twice)) size)) (new (if wide (new-wide-string new-size) (new-string new-size)))) (copy-elements new 0 v 0 n) (setq v new size new-size))))))
      (let ((s (new-stream nil #'(lambda (c)
				   (let ((code (if (characterp c) (%char-code c) (wrong-type c 'character))))
				     (if (or (eq n size) (and (%< 255 code) (eq (kind v) 7))) (room 1 (%< 255 code)))
				     (if (eq (kind v) 7) (%write-8 code v (%+ 11 n)) (%write-32 code v (%+ 11 (%lsl n 2)))) (setq n (%+ n 1))))
			   nil nil nil)))
	(setf (stream-strings s) #'(lambda (string start end) (let ((more (%- end start))) (if (and (%< 0 more) (in-reach-p string start more)) (progn (room more (eq (kind (data-and-place string 0)) 8)) (copy-elements v n string start more) (setq n (%+ n more))) (if (%< 0 more) (bad-index string end))))))
	(setf (stream-listens s) #'(lambda () (prog1 (let ((out (subseq v 0 n))) (if (eq (kind v) 8) (narrowed out) out)) (if (%< 1000 size) (setq v (new-string 47) size 47)) (setq n 0))))
	s))))
(defun get-output-stream-string (s) (funcall (stream-listens s)))
(defun make-string-input-stream (string &optional (start 0) end) (let ((i start) (end (or end (length string)))) (new-stream #'(lambda () (if (< i end) (prog1 (aref string i) (setq i (1+ i))) nil)) nil nil nil nil)))
(defun make-broadcast-stream (&rest l) (new-stream nil #'(lambda (c) (dolist (s l) (write-char c s))) #'(lambda () (dolist (s l) (finish-output s))) nil nil))
(defun make-two-way-stream (in out) (new-stream #'(lambda () (next-char in)) #'(lambda (c) (write-char c out)) #'(lambda () (finish-output out)) nil nil))
(defun make-echo-stream (in out) (new-stream #'(lambda () (let ((c (next-char in))) (if c (write-char c out)) c)) #'(lambda (c) (write-char c out)) #'(lambda () (finish-output out)) nil nil))
(defun make-concatenated-stream (&rest l) (new-stream #'(lambda () (loop (if (null l) (return nil)) (let ((c (next-char (car l)))) (if c (return c) (pop l))))) nil nil nil nil))
(defun make-synonym-stream (name) (new-stream #'(lambda () (next-char (symbol-value name))) #'(lambda (c) (write-char c (symbol-value name))) #'(lambda () (finish-output (symbol-value name))) nil nil))

;;; ---- bytes by number of an open file, 4096 at a time; characters are UTF-8 there
(defun fixed-bytes () (let ((v (%with-tag (new-large kind-u8 514) 5))) (set-word v 1 4096) v))	;4096 that aren't moved, as others may run, and the GC, while macOS writes in them
(defun file-place (fd to from) (%hal 59 fd to from))	;FROM: 0 the start, 1 here, 2 the end
(defun byte-reader (fd before)			;and where it is
  (let ((buffer (fixed-bytes)) (i 0) (n 0))
    (values #'(lambda () (when (eq i n) (if before (funcall before)) (setq i 0 n (%hal 1 fd (data-address buffer) 4096))) (let ((at i)) (if (%< at n) (progn (setq i (%+ at 1)) (%read-8 buffer (%+ 11 at))) (progn (setq i 0 n 0) nil))))
	    #'(lambda (&optional to) (if to (progn (setq i 0 n 0) (file-place fd to 0)) (- (file-place fd 0 1) (- n i)))))))
(defun byte-writer (fd)				;and what empties it. If two threads write at once what's written is mixed up, but nothing else is hurt
  (let ((buffer (fixed-bytes)) (n 0))
    (flet ((flush () (let ((at 0)) (loop (if (eq at n) (return)) (let ((k (%hal 0 fd (%move (data-address buffer) at) (%- n at)))) (if (%< k 1) (return) (setq at (%+ at k))))) (setq n 0))))
      (values #'(lambda (b) (let ((at n)) (if (%< 4095 at) (progn (flush) (setq at 0))) (%write-8 b buffer (%+ 11 at)) (setq n (%+ at 1)))) #'flush #'(lambda (&optional to) (if to (progn (flush) (file-place fd to 0)) (+ (file-place fd 0 1) n)))))))
(defun character-reader (bytes)
  #'(lambda ()
      (let ((b (funcall bytes)))
	(flet ((more (n count) (dotimes (i count) (setq n (%logior (%lsl n 6) (%logand (or (funcall bytes) 63) 63)))) n))
	  (cond ((null b) nil) ((%< b 128) (%code-char b)) ((%< b 194) (%code-char 65533)) ((%< b 224) (%code-char (more (%logand b 31) 1))) ((%< b 240) (%code-char (more (%logand b 15) 2))) (t (let ((n (more (%logand b 7) 3))) (%code-char (if (%< 1114111 n) 65533 n)))))))))
(defun character-writer (bytes)
  #'(lambda (c)
      (let ((n (char-code c)))
	(flet ((tail (by) (funcall bytes (%logior 128 (%logand (%lsr n by) 63)))))
	  (cond ((%< n 128) (funcall bytes n)) ((%< n 2048) (funcall bytes (%logior 192 (%lsr n 6))) (tail 0)) ((%< n 65536) (funcall bytes (%logior 224 (%lsr n 12))) (tail 6) (tail 0)) (t (funcall bytes (%logior 240 (%lsr n 18))) (tail 12) (tail 6) (tail 0)))))))
(defun c-string (s)				;its letters as UTF-8 with a 0 after them
  (or (if (and (objectp s) (eq (kind s) kind-string-8))	;nearly all are plain ones of letters that are one octet each: those are copied as they are
	  (let* ((n (word s 1)) (v (new-string n)) (i 0)) (loop (if (%< i n) (let ((b (%read-8 s (%+ 11 i)))) (if (%< b 128) (progn (%write-8 b v (%+ 11 i)) (setq i (%+ i 1))) (return nil))) (return v))))
	  nil)
      (let ((bytes nil)) (let ((put (character-writer #'(lambda (b) (push b bytes))))) (map nil put s)) (let ((v (new-string (length bytes))) (i 0)) (dolist (b (nreverse bytes) v) (%write-8 b v (%+ 11 i)) (setq i (1+ i)))))))
(defun terminal-stream ()
  (multiple-value-bind (put flush) (byte-writer 1)
    (let ((s (new-stream nil (character-writer put) flush nil "the terminal"))) (setf (stream-reads s) (character-reader (byte-reader 0 #'(lambda () (funcall flush) (setf (stream-column s) 0))))) s)))
