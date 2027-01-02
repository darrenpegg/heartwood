;;; -*- Mode: Lisp; Package: HTTP -*-
;;; Asking other machines for things: HTTP/1.1, plain or by TLS. Written from RFC 9110 and 9112, and the WHATWG's HTML standard for streams of events. Connections and TLS are the machine layer's (hal/net.txt); everything from there on is Lisp. Ours
;;;   (http:request "https://example.org/")                                    an ANSWER: its STATUS, its headers, its BODY as octets
;;;   (http:body-text (http:request url :method "POST" :headers '(("Content-Type" . "application/json")) :body text))
;;;   (http:request url :events #'(lambda (data) ...))                         a stream of events: each one's data, as soon as it's there
;;; A connection that's still good after a GET is kept for the next one to the same machine, by a process of its own; and what comes packed by gzip (RFC 1952) or Brotli (RFC 7932) is unpacked
(defpackage "HTTP" (:use "COMMON-LISP") (:export #:request #:answer #:answer-status #:answer-headers #:answer-body #:answer-url #:answer-words #:header #:body-text #:http-error #:connection-error #:stopped #:text-octets #:octets-text #:parse-url #:close-kept #:octet-letters))
(in-package "HTTP")

(define-condition http-error (error) ((text :initarg :text)) (:report (lambda (c s) (write-string (slot-value c 'text) s))))
(define-condition connection-error (http-error) ())	;there was no answer, or it broke off
(define-condition stopped (http-error) () (:default-initargs :text "It was stopped"))
(defun http-trouble (kind text &rest l) (error kind :text (apply #'format nil text l)))

;;; ---- octets and letters
(defun text-octets (s) (let* ((v (make-array (+ 16 (length s)) :element-type '(unsigned-byte 8))) (n 0) (put (kernel::character-writer #'(lambda (b) (if (= n (length v)) (let ((new (make-array (* 2 n) :element-type '(unsigned-byte 8)))) (replace new v) (setq v new))) (setf (aref v n) b) (incf n))))) (map nil put s) (subseq v 0 n)))
(defun octets-text (v &optional (from 0) (to (length v))) (let* ((i from) (next (kernel::character-reader #'(lambda () (if (< i to) (prog1 (aref v i) (incf i)) nil)))) (l nil)) (loop (let ((c (funcall next))) (if c (push c l) (return (coerce (nreverse l) 'simple-string)))))))

;;; ---- where
(defun parse-url (url)				;is it by TLS, the machine, the port, and the rest
  (let* ((start (search "://" url)) (scheme (if start (string-downcase (subseq url 0 start)) "")) (safe (cond ((string= scheme "https") t) ((string= scheme "http") nil) (t (http-trouble 'http-error "~A isn't an address of the kind https://..." url))))
	 (from (+ start 3)) (end (or (position-if #'(lambda (c) (find c "/?#")) url :start from) (length url))) (place (subseq url from end)) (hash (position #\# url :start end)) (rest (subseq url end hash)))
    (if (find-if #'(lambda (c) (or (<= (char-code c) 32) (>= (char-code c) 127))) url) (http-trouble 'http-error "~S has letters that an address can't have" url))
    (if (find #\@ place) (http-trouble 'http-error "An address with a name and a password in it isn't used"))
    (let* ((bracket (and (> (length place) 0) (char= (char place 0) #\[) (position #\] place))) (colon (position #\: place :start (or bracket 0))) (host (if bracket (subseq place 1 bracket) (subseq place 0 colon))) (port (if colon (parse-integer place :start (1+ colon) :junk-allowed t) (if safe 443 80))))
      (if (or (string= host "") (null port) (not (< 0 port 65536))) (http-trouble 'http-error "~A names no machine" url))
      (values safe host port (cond ((string= rest "") "/") ((char= (char rest 0) #\/) rest) (t (concatenate 'string "/" rest))) place))))
(defun beside (url new)				;what NEW, from the answer for URL, means
  (cond ((search "://" new) new)
	(t (multiple-value-bind (safe host port path place) (parse-url url) (declare (ignore host port))
	     (cond ((and (> (length new) 1) (string= "//" new :end2 2)) (concatenate 'string (if safe "https:" "http:") new))
		   (t (concatenate 'string (if safe "https://" "http://") place (if (and (> (length new) 0) (char= (char new 0) #\/)) "" (let ((path (subseq path 0 (position #\? path)))) (subseq path 0 (1+ (position #\/ path :from-end t))))) new)))))))

;;; ---- a connection. It's looked at every 50 ms whether the user has stopped it
(defstruct (line (:conc-name line-)) number (octets (make-array 16384 :element-type '(unsigned-byte 8))) (at 0) (end 0) (stop nil) (patience 60))
(defun check (line) (if (and (line-stop line) (funcall (line-stop line))) (error 'stopped)))
(defun why (number) (let* ((b (make-array 1024 :element-type '(unsigned-byte 8))) (n (kernel::%hal 85 number (kernel::data-address b) 1024))) (octets-text b 0 n)))
(defun await (line what doing seconds)
  (let ((t0 (get-internal-real-time)))
    (loop (check line)
	  (case (kernel::%hal 81 (line-number line) what 50)
	    (1 (return t)) (2 (return nil)) (-1 (http-trouble 'connection-error "The connection failed ~A: ~A" doing (why (line-number line))))
	    (t (if (> (- (get-internal-real-time) t0) (* seconds internal-time-units-per-second)) (http-trouble 'connection-error "Nothing has come ~A for ~D seconds" doing (round seconds))))))))
(defun next-octet (line)			;NIL: the other side has ended it
  (if (= (line-at line) (line-end line))
      (if (await line 1 "while its answer was awaited" (line-patience line)) (setf (line-at line) 0 (line-end line) (let ((b (line-octets line))) (kernel::%hal 83 (line-number line) (kernel::data-address b) (length b)))) (return-from next-octet nil)))
  (prog1 (aref (line-octets line) (line-at line)) (incf (line-at line))))
(defun more-octets (line) (if (= (line-at line) (line-end line)) (let ((b (next-octet line))) (if b (decf (line-at line))) b) t))	;is there something, or the end?
(defun need-octet (line) (or (next-octet line) (http-trouble 'connection-error "The answer broke off")))
(defun text-line (line)				;up to the line's end, without it
  (let ((l nil) (n 0)) (loop (let ((b (need-octet line))) (if (= b 10) (return)) (if (> (incf n) 65536) (http-trouble 'http-error "The answer has a header without an end")) (push b l))) (if (eql (car l) 13) (pop l)) (map 'string #'code-char (nreverse l))))
(defun read-headers (line)
  (let ((l nil)) (loop (let ((s (text-line line))) (if (string= s "") (return (nreverse l))) (if (> (length l) 500) (http-trouble 'http-error "The answer has too many headers")) (let ((p (position #\: s))) (if p (push (cons (subseq s 0 p) (string-trim '(#\Space #\Tab) (subseq s (1+ p)))) l)))))))
(defun header-in (name headers) (cdr (assoc name headers :test #'string-equal)))
(defun give-part (line n put)			;N octets, or if that's NIL all to the end
  (loop (if (eql n 0) (return)) (if (more-octets line) nil (if n (http-trouble 'connection-error "The answer broke off") (return)))
	(let* ((at (line-at line)) (k (- (line-end line) at)) (k (if n (min n k) k))) (funcall put (line-octets line) at (+ at k)) (incf (line-at line) k) (if n (decf n k)))))
(defun give-body (line method status headers put)	;PUT gets it part by part: a vector of octets, and from where to where in it. True: the answer said where it ends, so another can follow it
  (let ((long (header-in "Content-Length" headers)) (coding (header-in "Transfer-Encoding" headers)))
    (cond ((or (string= method "HEAD") (member status '(204 304))) t)
	  (coding (if (string-equal (string-trim " " coding) "chunked") nil (http-trouble 'http-error "The answer is coded in a way that isn't known: ~A" coding))
		  (loop (let* ((s (text-line line)) (n (parse-integer s :radix 16 :junk-allowed t))) (if (or (null n) (< n 0)) (http-trouble 'http-error "The answer has a part without a length")) (if (= n 0) (progn (read-headers line) (return t))) (give-part line n put) (if (string= (text-line line) "") nil (http-trouble 'http-error "A part of the answer is longer than it said")))))
	  (long (let ((n (parse-integer long :junk-allowed t))) (if (or (null n) (< n 0)) (http-trouble 'http-error "The answer has no proper length")) (give-part line n put) t))
	  (t (give-part line nil put) nil))))

;;; ---- streams of events: lines; an empty one ends an event, whose data are its lines that begin with data:
(defun event-taker (tell)
  (let ((l nil) (data nil) (n 0) (after-return nil))
    (flet ((ended ()
	     (let ((s (octets-text (coerce (nreverse l) 'vector)))) (setq l nil n 0)
	       (if (string= s "") (if data (let ((text (with-output-to-string (o) (let ((more nil)) (dolist (x (reverse data)) (if more (terpri o)) (setq more t) (write-string x o)))))) (setq data nil) (funcall tell text)))
		   (let* ((p (or (position #\: s) (length s))) (value (subseq s (min (length s) (1+ p))))) (if (string= "data" (subseq s 0 p)) (push (if (and (> (length value) 0) (char= (char value 0) #\Space)) (subseq value 1) value) data)))))))
      #'(lambda (b) (cond ((and (= b 10) after-return) (setq after-return nil)) ((or (= b 10) (= b 13)) (setq after-return (= b 13)) (ended)) (t (setq after-return nil) (if (> (incf n) 50000000) (http-trouble 'http-error "An event has no end")) (push b l)))))))

;;; ---- asking
(defstruct answer status headers body url (words ""))	;WORDS: what stands behind the status, as Not Found
(defun header (answer name) (header-in name (answer-headers answer)))
(defun body-text (answer) (octets-text (answer-body answer)))
(defun collector ()				;a function that takes octets, part by part, and one that gives them all
  (let ((v (make-array 4096 :element-type '(unsigned-byte 8))) (n 0)) (values #'(lambda (from start end) (let ((to (+ n (- end start)))) (if (> to (length v)) (setq v (formats::put-octets (make-array (max to (* 2 (length v))) :element-type '(unsigned-byte 8)) 0 v 0 n))) (formats::put-octets v n from start end) (setq n to)))
	    #'(lambda () (formats::put-octets (make-array n :element-type '(unsigned-byte 8)) 0 v 0 n)))))
(defun plain-text-p (s) (every #'(lambda (c) (< 31 (char-code c) 127)) s))
(defun header-value-p (s) (every #'(lambda (c) (let ((n (char-code c))) (or (= n 9) (< 31 n 127) (< 127 n 256)))) s))	;RFC 9110, 5.5: a letter above 127 is an octet, as in the headers that come. Nothing that ends a line
(defun as-octets (s) (map '(simple-array (unsigned-byte 8) (*)) #'char-code s))	;each letter is one
(defun octet-letters (s) (if (every #'(lambda (c) (< (char-code c) 128)) s) s (map 'string #'code-char (text-octets s))))	;S in UTF-8, each octet a letter
(defun octet-by-octet (f) #'(lambda (v start end) (do ((i start (1+ i))) ((>= i end)) (funcall f (aref v i)))))
(defun unpacked-body (octets headers)
  (let ((coding (string-trim " " (or (header-in "Content-Encoding" headers) ""))))
    (flet ((unpacked (f) (handler-case (values (funcall f octets)) (error (c) (http-trouble 'http-error "The answer can't be unpacked: ~A" c)))))
      (cond ((= (length octets) 0) octets) ((member coding '("gzip" "x-gzip") :test #'string-equal) (unpacked #'formats:gunzip)) ((string-equal coding "br") (unpacked #'formats:unbrotli)) (t octets)))))

;;; ---- connections kept open. A process has those that nobody uses: it's asked for one, and given one back, by messages, and the machine layer's register says each time whose it is. So nobody waits for a lock, and none is lost if a process ends
(defvar *keeper* nil)				;(process . mailbox)
(defvar *keeper-lock* (kernel::make-lock "who keeps connections"))	;only to begin it
(defvar *idle-time* 20) (defvar *most-idle* 16)	;seconds; and how many altogether
(defstruct idle number key until)		;KEY: (safe host port). UNTIL: in real time
(defun begin-keeper () (let ((box (kernel::make-mailbox "connections"))) (cons (kernel::process-run-function "Open connections" #'keep-connections box) box)))
(defun keeper () (let ((k *keeper*)) (if (and k (kernel::process-block (car k))) k (kernel::with-lock (*keeper-lock*) (let ((k *keeper*)) (if (and k (kernel::process-block (car k))) k (setq *keeper* (begin-keeper))))))))
(defun give-connection (number process) (let ((to (kernel::process-block process))) (and to (= 1 (kernel::%hal 106 number to)))))
(defun keep-connections (box)
  (let ((all nil))				;those used last first
    (flet ((good-p (x) (and (> (idle-until x) (get-internal-real-time)) (eql 0 (kernel::%hal 81 (idle-number x) 1 0)))) (gone (x) (kernel::%hal 84 (idle-number x)) (setq all (delete x all :test #'eq))))	;nothing has come, nor has it ended
      (loop
	(let ((m (kernel::receive-message box (if all 1 nil) "Nobody wants one")))
	  (dolist (x (copy-list all)) (if (good-p x) nil (gone x)))
	  (case (first m)
	    ((:want) (destructuring-bind (key process answer) (cdr m)
	       (let ((x (find key all :key #'idle-key :test #'equalp))) (if x (setq all (delete x all :test #'eq))) (if (and x (not (give-connection (idle-number x) process))) (progn (kernel::%hal 84 (idle-number x)) (setq x nil))) (kernel::send-message answer (and x (idle-number x))))))
	    ((:keep) (destructuring-bind (number key seconds) (cdr m) (push (make-idle :number number :key key :until (+ (get-internal-real-time) (floor (* seconds internal-time-units-per-second)))) all) (if (> (length all) *most-idle*) (gone (car (last all))))))
	    ((:none) (dolist (x (copy-list all)) (gone x)) (kernel::send-message (second m) t))
	    (t nil)))))))
(defun kept-connection (key)			;one that's open and good, now this process', or NIL
  (if *keeper* (let ((k (keeper)) (answer (kernel::make-mailbox "a connection"))) (kernel::send-message (cdr k) (list :want key (kernel::current-process) answer)) (values (kernel::receive-message answer 2))) nil))
(defun keep-connection (number key headers)	;T: it's the keeper's now
  (let* ((k (keeper)) (told (header-in "Keep-Alive" headers)) (p (and told (search "timeout=" (string-downcase told)))) (n (and p (parse-integer told :start (+ p 8) :junk-allowed t))) (seconds (if n (min *idle-time* (1- n)) *idle-time*)))
    (if (and (> seconds 0) (give-connection number (car k))) (progn (kernel::send-message (cdr k) (list :keep number key seconds)) t) nil)))
(defun close-kept () (if *keeper* (let ((answer (kernel::make-mailbox "closed"))) (kernel::send-message (cdr (keeper)) (list :none answer)) (kernel::receive-message answer 2))) nil)

(defun ask-once (url method headers body stop events patience keep)	;over a connection that was kept, if there's one. The other side may just have ended that: then nothing has come, and a new one's taken
  (multiple-value-bind (safe host port) (parse-url url)
    (let* ((key (if (and keep (null events) (null body) (member method '("GET" "HEAD") :test #'string=)) (list safe host port) nil)) (kept (and key (kept-connection key))) (begun nil))
      (if kept (handler-case (return-from ask-once (ask-over kept url method headers body stop events patience key #'(lambda () (setq begun t)))) (connection-error (c) (if begun (error c)))))
      (ask-over nil url method headers body stop events patience key #'(lambda ())))))
(defun ask-over (kept url method headers body stop events patience key begun)	;KEPT: a connection's number, or NIL for a new one. KEY: what to keep it under, or NIL. BEGUN is called when the answer begins
  (multiple-value-bind (safe host port path place) (parse-url url)
    (dolist (h headers) (if (and (plain-text-p (car h)) (header-value-p (cdr h))) nil (http-trouble 'http-error "The header ~A has a letter that can't be sent" (remove-if-not #'alphanumericp (car h)))))	;another line in it would be another header. What it has isn't said: it may be a secret
    (let* ((name (kernel::c-string host)) (number (or kept (kernel::%hal 80 (kernel::data-address name) port (if safe 1 0)))) (packed (and (null events) (null (header-in "Accept-Encoding" headers)))) (line (make-line :number number :stop stop :patience patience)))
      (if (< number 0) (http-trouble 'connection-error "There are too many connections"))
      (unwind-protect
	   (let ((out (as-octets (with-output-to-string (s) (flet ((put (text &rest l) (apply #'format s text l) (write-char (code-char 13) s) (write-char (code-char 10) s)))
								(put "~A ~A HTTP/1.1" method (octet-letters path)) (put "Host: ~A" (octet-letters place)) (put "Connection: ~A" (if key "keep-alive" "close")) (if (header-in "User-Agent" headers) nil (put "User-Agent: Heartwood")) (if (header-in "Accept-Encoding" headers) nil (put "Accept-Encoding: ~A" (if packed (if safe "gzip, br" "gzip") "identity")))
								(dolist (h headers) (put "~A: ~A" (car h) (cdr h))) (if (or body (member method '("POST" "PUT") :test #'string=)) (put "Content-Length: ~D" (length body))) (put ""))))))
	     (await line 0 (format nil "to ~A" host) 20)
	     (dolist (x (list out body)) (if (and x (> (length x) 0)) (if (= 1 (kernel::%hal 82 number (kernel::data-address x) (length x))) nil (http-trouble 'connection-error "The connection failed: ~A" (why number)))))
	     (if (more-octets line) (funcall begun) (http-trouble 'connection-error "~A ended the connection without an answer" host))
	     (loop (let* ((first (text-line line)) (status (and (> (length first) 11) (string= "HTTP/1." first :end2 7) (parse-integer first :start 9 :end 12 :junk-allowed t))) (theirs (if status (read-headers line) (http-trouble 'http-error "~A doesn't answer as HTTP does" host))))
		     (if (<= 100 status 199) nil	;the answer proper is still to come
			 (if (and events (= status 200))
			     (progn (give-body line method status theirs (octet-by-octet (event-taker events))) (return (make-answer :status status :headers theirs :body (text-octets "") :url url :words (if (> (length first) 13) (subseq first 13) ""))))
			     (multiple-value-bind (put all) (collector)
			       (let ((whole (give-body line method status theirs put)) (said (string-downcase (or (header-in "Connection" theirs) ""))))
				 (if (and whole key (= (line-at line) (line-end line)) (not (search "close" said)) (or (string= "HTTP/1.1" first :end2 8) (search "keep-alive" said))) (if (keep-connection number key theirs) (setq number nil))))
			       (let ((octets (funcall all))) (return (make-answer :status status :headers theirs :body (if packed (unpacked-body octets theirs) octets) :url url :words (if (> (length first) 13) (subseq first 13) ""))))))))))
	(if number (kernel::%hal 84 number))))))
(defun request (url &key (method "GET") headers body stop events (patience 60) (follow t) (keep t))	;KEEP: a connection may be used again, and left open for the next. BODY: a text or octets. STOP: a function that says whether it's to end, then STOPPED is signalled. PATIENCE: seconds without a sign from there. An answer such as 404 is an answer, not an error
  (let ((method (if (member method '("GET" "HEAD" "POST" "PUT" "DELETE" "OPTIONS") :test #'string-equal) (string-upcase method) method)) (body (if (stringp body) (text-octets body) (if body (coerce body '(simple-array (unsigned-byte 8) (*))) nil))))
    (dotimes (i 6 (http-trouble 'http-error "~A sends one round in a circle" url))
      (let* ((a (ask-once url method headers body stop events patience keep)) (to (and follow (member (answer-status a) '(301 302 303 307 308)) (member method '("GET" "HEAD") :test #'string=) (header a "Location"))))
	(if (null to) (return a))
	(let ((new (beside url to)))
	  (multiple-value-bind (safe host port) (parse-url url)
	    (multiple-value-bind (new-safe new-host new-port) (parse-url new)
	      (if (and safe (not new-safe)) (http-trouble 'http-error "~A sends one on to a place without TLS" host))
	      (if (and (string-equal host new-host) (= port new-port)) nil (setq headers nil))))	;what was meant for one machine isn't told to another
	  (setq url new))))))
