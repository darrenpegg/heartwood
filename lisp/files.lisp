;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Files and their names, from the Common Lisp standard (chapters 19 to 21). A pathname is a string underneath; its parts are worked out as they're asked for.
;;; There are no hosts, devices or versions: a file written again takes the old one's place. No logical pathnames
(in-package "KERNEL")

(defstruct (pathname (:constructor new-pathname (text)) (:print-function print-pathname)) text)
(defvar *default-pathname-defaults* nil)
(defun print-pathname (p s d) d (if *print-escape* (progn (write-string "#P" s) (prin1 (pathname-text p) s)) (write-string (pathname-text p) s)))
(defun pathname (x) (cond ((pathname-p x) x) ((stringp x) (new-pathname x)) ((stream-p x) (if (stream-path x) (pathname (stream-path x)) (error "~S has no file" x))) (t (wrong-type x 'pathname)))) (defun pathnamep (x) (pathname-p x))
(defun namestring (x) (pathname-text (pathname x)))
(defun parse-namestring (x &optional host defaults &key (start 0) end junk-allowed) (declare (ignore host defaults junk-allowed)) (if (stringp x) (values (pathname (subseq x start end)) (or end (length x))) (values (pathname x) start)))

;;; ---- on Windows a whole name begins with a drive, C:/, not with /. What's here of drives is so everywhere: nobody else names a folder like that
(defun drive-p (s) (and (> (length s) 1) (char= (char s 1) #\:) (alpha-char-p (char s 0)) (< (char-code (char s 0)) 128) (or (= (length s) 2) (find (char s 2) "/\\")) t))
(defun whole-name-p (s) (and (> (length s) 0) (or (char= (char s 0) #\/) (drive-p s))))	;is it from the top, wherever one is?

;;; ---- the parts. A name that begins with its only point has no type
(defun name-parts (x)				;"folder/" name type
  (let* ((s (namestring x)) (slash (position #\/ s :from-end t)) (from (if slash (1+ slash) 0)) (dot (position #\. s :from-end t :start from)) (dot (if (or (null dot) (= dot from) (string= (subseq s from) "..")) nil dot)))
    (values (subseq s 0 from) (subseq s from dot) (if dot (subseq s (1+ dot)) nil))))
(defun name-part (s) (cond ((null s) nil) ((string= s "*") :wild) (t s))) (defun part-letters (p) (cond ((null p) nil) ((eq p :wild) "*") ((member-eq p '(:newest :unspecific)) nil) (t (string p))))
(defun split-at (c s) (let ((l nil) (from 0)) (loop (let ((k (position c s :start from))) (push (subseq s from k) l) (if k (setq from (1+ k)) (return (nreverse l)))))))
(defun folder-list (s)				;(:absolute "a" "b") of "/a/b/"
  (if (string= s "") nil (let ((l (split-at #\/ s))) (cons (if (or (string= (car l) "") (drive-p (car l))) :absolute :relative) (mapcar #'(lambda (x) (cond ((string= x "*") :wild) ((string= x "**") :wild-inferiors) ((string= x "..") :up) (t x))) (remove-if #'(lambda (x) (or (string= x "") (string= x "."))) (if (string= (car l) "") (cdr l) l)))))))
(defun folder-text (l)
  (cond ((null l) "") ((stringp l) (concatenate 'string "/" l "/")) ((eq l :wild) "**/")
	(t (apply #'concatenate 'string (if (and (eq (car l) :absolute) (not (and (stringp (cadr l)) (drive-p (cadr l))))) "/" "") (mapcan #'(lambda (x) (list (case x ((:wild) "*") ((:wild-inferiors) "**") ((:up :back) "..") (t x)) "/")) (cdr l))))))
(defun pathname-name (x &key case) (declare (ignore case)) (let ((n (nth-value 1 (name-parts x)))) (if (string= n "") nil (name-part n))))
(defun pathname-type (x &key case) (declare (ignore case)) (name-part (nth-value 2 (name-parts x))))
(defun pathname-directory (x &key case) (declare (ignore case)) (folder-list (values (name-parts x))))
(defun pathname-host (x &key case) (declare (ignore case)) (pathname x) nil) (defun pathname-device (x &key case) (declare (ignore case)) (pathname x) nil) (defun pathname-version (x) (pathname x) :newest)
(defun directory-namestring (x) (values (name-parts x))) (defun host-namestring (x) (pathname x) "")
(defun file-namestring (x) (let ((s (namestring x))) (subseq s (length (directory-namestring x)))))
(defun name-text (d n e) (concatenate 'string d (or n "") (if e "." "") (or e "")))
(defun make-pathname (&key (name nil name-p) (type nil type-p) (directory nil directory-p) (defaults nil) host device version case)
  (declare (ignore host device version case))
  (multiple-value-bind (d n e) (if defaults (name-parts defaults) (values "" "" nil))
    (pathname (name-text (cond ((null directory-p) d) ((and defaults (consp directory) (eq (car directory) :relative)) (concatenate 'string d (folder-text directory))) (t (folder-text directory))) (if name-p (part-letters name) n) (if type-p (part-letters type) e)))))
(defun merge-pathnames (x &optional (default *default-pathname-defaults*) version)
  (declare (ignore version))
  (if (null default) (pathname x)
      (multiple-value-bind (d n e) (name-parts x)
	(multiple-value-bind (dd dn de) (name-parts default)
	  (pathname (name-text (if (whole-name-p d) d (concatenate 'string dd d)) (if (string= n "") dn n) (or e (if (or (string= n "..") (string= n ".")) nil de))))))))
(defun enough-namestring (x &optional (default *default-pathname-defaults*))
  (multiple-value-bind (d n e) (name-parts x)
    (let ((dd (if default (directory-namestring default) ""))) (name-text (if (and (> (length dd) 0) (<= (length dd) (length d)) (string= dd (subseq d 0 (length dd)))) (subseq d (length dd)) d) n e))))
(defun user-homedir-pathname (&optional host) (declare (ignore host)) (pathname (concatenate 'string (string-right-trim "/" (or (environment-variable "HOME") "")) "/")))

;;; ---- names with stars in them. A star is any letters within a part; ** any folders
(defun starred-p (s) (and (stringp s) (find #\* s) t))
(defun wild-pathname-p (x &optional part)
  (flet ((wild (p) (or (eq p :wild) (starred-p p))))
    (let ((d (some #'(lambda (p) (or (wild p) (eq p :wild-inferiors))) (pathname-directory x))) (n (wild (pathname-name x))) (e (wild (pathname-type x)))) (case part ((nil) (or d n e)) ((:directory) d) ((:name) n) ((:type) e) (t nil)))))
(defun star-parts (s pattern)			;what each star stands for, a list; :NO if S isn't one of those
  (labels ((go-on (i j) (cond ((= j (length pattern)) (if (= i (length s)) nil :no))
			      ((char= (char pattern j) #\*) (do ((k (length s) (1- k))) ((< k i) :no) (let ((rest (go-on k (1+ j)))) (if (eq rest :no) nil (return (cons (subseq s i k) rest))))))
			      ((and (< i (length s)) (char= (char s i) (char pattern j))) (go-on (1+ i) (1+ j))) (t :no))))
    (go-on 0 0)))
(defun part-stars (x pattern)			;the same for a whole part, which may be missing: then nothing or * goes with it
  (let ((x (part-letters x)) (pattern (part-letters pattern))) (cond ((null pattern) (if x (list x) nil)) ((string= pattern "*") (list x)) ((null x) :no) (t (star-parts x pattern)))))
(defun folder-stars (l p)			;of what's in a folder's list: each is a part's stars, or for ** a list of folders
  (cond ((null p) (if l :no nil))
	((eq (car p) :wild-inferiors) (do ((k (length l) (1- k))) ((< k 0) :no) (let ((rest (folder-stars (nthcdr k l) (cdr p)))) (if (eq rest :no) nil (return (cons (subseq l 0 k) rest))))))
	((null l) :no)
	(t (let ((here (cond ((eq (car p) :wild) (list (car l))) ((and (stringp (car p)) (stringp (car l))) (star-parts (car l) (car p))) ((eq (car p) (car l)) nil) (t :no)))) (if (eq here :no) :no (let ((rest (folder-stars (cdr l) (cdr p)))) (if (eq rest :no) :no (append here rest))))))))
(defun pathname-stars (x pattern)		;three lists, or :NO
  (let* ((d (pathname-directory x)) (dp (pathname-directory pattern)) (ds (cond ((null dp) (if d (list (cdr d)) nil)) ((eq (or (car d) :relative) (car dp)) (folder-stars (cdr d) (cdr dp))) (t :no))) (n (part-stars (pathname-name x) (pathname-name pattern))) (e (part-stars (pathname-type x) (pathname-type pattern))))
    (if (or (eq ds :no) (eq n :no) (eq e :no)) :no (list ds n e))))
(defun pathname-match-p (x pattern) (not (eq (pathname-stars x pattern) :no)))
(defun filled (pattern stars)			;PATTERN with its stars filled in, and the stars left
  (if (stringp pattern) (let ((l nil)) (map nil #'(lambda (c) (push (if (and (char= c #\*) stars) (or (pop stars) "") (string c)) l)) pattern) (values (apply #'concatenate 'string (nreverse l)) stars)) (values pattern stars)))
(defun translate-pathname (x from to &key)
  (let ((stars (pathname-stars x from)))
    (if (eq stars :no) (error "~A isn't one of ~A" (namestring x) (namestring from)))
    (destructuring-bind (d n e) stars
      (flet ((part (p own s) (cond ((null p) own) ((eq p :wild) (if s (car s) own)) (t (values (filled p s))))))
	(let ((dt (pathname-directory to)))
	  (make-pathname :name (part (pathname-name to) (pathname-name x) n) :type (part (pathname-type to) (pathname-type x) e)
			 :directory (if (null dt) (pathname-directory x) (cons (car dt) (mapcan #'(lambda (p) (case p ((:wild-inferiors) (copy-list (let ((s (pop d))) (if (listp s) s (list s))))) ((:wild) (list (pop d))) (t (multiple-value-bind (text left) (filled p d) (setq d left) (list text))))) (cdr dt))))))))))

;;; ---- what's there
(defun file-worked (name code) (if (< code 0) (error 'file-error :pathname (pathname name) :code (- code)) t))
(defun folder-contents (name &key all)			;the names in it, in order; a folder's ends with a slash. ALL: also those that begin with a point, and what leads to a folder has a slash too
  (let ((most 65536)) (loop (let* ((buffer (new-string most)) (n (if all (%hal 98 (data-address (c-string (string name))) (data-address buffer) most) (%hal 50 (data-address (c-string (string name))) (data-address buffer) most)))) (cond ((< n 0) (error 'file-error :pathname (pathname name) :code (- n))) ((> n most) (setq most (* 2 n))) (t (return (let ((l nil) (from 0)) (dotimes (i n (sort l #'string<)) (when (char= (char buffer i) #\Newline) (push (subseq buffer from i) l) (setq from (1+ i))))))))))))
(defun file-date (name) (let ((n (%hal 51 (data-address (c-string (namestring name)))))) (if (< n 0) nil n)))	;when it was last written, in microseconds; NIL: there's no such file
(defun whole-name (x) (namestring (merge-pathnames x)))
(defun truename (x) (let* ((name (whole-name x)) (name (if (string= name "") "." name)) (to (new-string 1024)) (n (%hal 60 (data-address (c-string name)) (data-address to) 1024))) (file-worked x n) (pathname (subseq to 0 n))))	;a folder's ends with a slash
(defun probe-file (x) (if (file-date (whole-name x)) (truename x) nil))
(defun file-write-date (x) (let ((n (file-date (whole-name x)))) (if n (+ (floor n 1000000) 2208988800) (file-worked x -2))))
(defun file-author (x) (truename x) nil)
(defun folder-p (name) (let ((n (length name))) (and (> n 0) (char= (char name (1- n)) #\/))))
(defun directory (x &key)			;all there is of a name with stars, whole names in order
  (let* ((whole (merge-pathnames x)) (d (pathname-directory whole)) (name (pathname-name whole)) (type (pathname-type whole)) (found nil))
    (labels ((inside (folder) (handler-case (folder-contents (if (string= folder "") "." folder)) (file-error () nil)))
	     (last-part (folder)
	       (if (and (null name) (null type)) (if (file-date (if (string= folder "") "." folder)) (push folder found))
		   (dolist (f (inside folder)) (let ((own (string-right-trim "/" f))) (if (and (not (eq (part-stars (pathname-name own) (or name :wild)) :no)) (if (null type) (null (pathname-type own)) (not (eq (part-stars (pathname-type own) type) :no)))) (push (concatenate 'string folder f) found))))))
	     (walk (folder l)
	       (cond ((null l) (last-part folder))
		     ((eq (car l) :wild-inferiors) (walk folder (cdr l)) (dolist (f (inside folder)) (if (folder-p f) (walk (concatenate 'string folder f) l))))
		     ((or (eq (car l) :wild) (starred-p (car l))) (dolist (f (inside folder)) (if (and (folder-p f) (or (eq (car l) :wild) (not (eq (star-parts (string-right-trim "/" f) (car l)) :no)))) (walk (concatenate 'string folder f) (cdr l)))))
		     (t (walk (concatenate 'string folder (if (eq (car l) :up) ".." (car l)) "/") (cdr l))))))
      (walk (if (eq (car d) :absolute) "/" "") (cdr d))
      (mapcan #'(lambda (f) (let ((p (probe-file f))) (if p (list p) nil))) (remove-duplicates (sort found #'string<) :test #'string=)))))
(defun ensure-directories-exist (x &key verbose)
  (let ((made nil) (text "") (l (pathname-directory (merge-pathnames x))))
    (if (eq (car l) :absolute) (setq text "/"))
    (dolist (p (cdr l)) (setq text (concatenate 'string text (if (eq p :up) ".." (string p)) "/")) (if (file-date text) nil (progn (file-worked text (%hal 58 (data-address (c-string text)))) (if verbose (format t "~&Made ~A~%" text)) (setq made t))))
    (values x made)))
(defun replace-file (from to) (file-worked to (%hal 52 (data-address (c-string (namestring from))) (data-address (c-string (namestring to))))))	;FROM takes TO's place, all at once
(defun delete-file (name) (let ((name (whole-name name))) (file-worked name (%hal 53 (data-address (c-string name))))))
(defun rename-file (x new) (let* ((from (merge-pathnames x)) (old (truename from)) (to (merge-pathnames new from))) (replace-file from to) (values to old (truename to))))

;;; ---- opened. Letters are UTF-8; numbers of more than 8 bits have their lowest byte first
(defun file-length (s) (if (null (stream-path s)) (error "~S has no file" s)) (if (stream-writes s) (finish-output s)) (let* ((fd (%hal 6 (data-address (c-string (stream-path s))) 0)) (n (%hal 8 fd))) (%hal 7 fd) (floor n (element-size (stream-element s)))))	;in its elements: bytes, for letters
(defun file-position (s &optional (to nil to-p))	;in its elements: bytes, for letters
  (let ((place (stream-place s)))
    (cond ((null place) nil)
	  (to-p (finish-output s) (setf (stream-back s) nil) (funcall place (* (element-size (stream-element s)) (case to ((:start) 0) ((:end) (file-length s)) (t to)))) t)
	  (t (let ((b (stream-back s))) (- (floor (funcall place) (element-size (stream-element s))) (cond ((null b) 0) ((characterp b) (bytes-in (string b))) (t 1))))))))
(defun file-string-length (s x) (declare (ignore s)) (bytes-in (string x))) (defun stream-element-type (s) (stream-element (or (behind-or s) s))) (defun stream-external-format (s) (declare (ignore s)) :utf-8)
(defun element-size (element)			;of a file: how many bytes one is, and whether it can be below 0
  (if (and (consp element) (member-eq (car element) '(unsigned-byte signed-byte)) (integerp (cadr element))) (values (ceiling (cadr element) 8) (eq (car element) 'signed-byte)) (values 1 (eq element 'signed-byte))))
(defun wide-reader (get size signed)		;whole numbers of so many bytes, the lowest first
  (if (and (eq size 1) (not signed)) get
      #'(lambda () (let ((n (funcall get))) (if (null n) nil (progn (do ((i 1 (1+ i))) ((= i size)) (setq n (logior n (ash (or (funcall get) 0) (* 8 i))))) (if (and signed (logbitp (1- (* 8 size)) n)) (- n (ash 1 (* 8 size))) n)))))))
(defun wide-writer (put size) (if (eq size 1) #'(lambda (n) (funcall put (logand n 255))) #'(lambda (n) (dotimes (i size) (funcall put (ldb (byte 8 (* 8 i)) n))))))
(defun letters-p (element) (or (member-eq element '(character base-char standard-char extended-char string-char :default)) nil))
(defun open (name &key (direction :input) (element-type 'character) (if-exists :new-version) (if-does-not-exist nil asked) external-format)
  (declare (ignore external-format))
  (let* ((path (merge-pathnames name)) (text (namestring path)) (there (file-date text)) (writes (or (eq direction :output) (eq direction :io))) (missing (cond (asked if-does-not-exist) ((eq direction :probe) nil) ((or (eq direction :input) (member-eq if-exists '(:append :overwrite))) :error) (t :create))))
    (block opened
      (if (and (null there) (not (eq missing :create))) (if missing (file-worked path -2) (return-from opened nil)))
      (if (and writes there) (case if-exists ((nil) (return-from opened nil)) ((:error) (file-worked path -17)) ((:rename :rename-and-delete) (replace-file text (concatenate 'string text "~")) (setq there nil))))
      (let* ((keep (member-eq if-exists '(:overwrite :append))) (fd (%hal 6 (data-address (c-string text)) (cond ((eq direction :io) (if (or keep (null writes)) 4 5)) (writes (cond ((eq if-exists :append) 2) (keep 3) (t 1))) ((null there) 3) (t 0)))))
	(file-worked path fd) (if (eq if-exists :append) (if writes (file-place fd 0 2)))
	(let ((s (stream-of-file fd text (not writes) (eq direction :io) element-type))) (setf (stream-element s) element-type) (if (or (eq direction :probe) (and (null there) (not writes))) (progn (close s) (if (eq direction :probe) s (open name :element-type element-type))) s))))))
(defun stream-of-file (fd text reads both element)
  (flet ((closes () (%hal 7 fd))
	 (reader (get) (if (letters-p element) (character-reader get) (multiple-value-call #'wide-reader get (element-size element)))) (writer (put) (if (letters-p element) (character-writer put) (wide-writer put (element-size element)))))
    (cond (reads (multiple-value-bind (get place) (byte-reader fd nil) (let ((s (new-stream (reader get) nil nil #'closes text))) (setf (stream-place s) place) s)))
	  ((not both) (multiple-value-bind (put flush place) (byte-writer fd) (let ((s (new-stream nil (writer put) flush #'closes text))) (setf (stream-place s) place) s)))
	  (t (multiple-value-bind (get read-place) (byte-reader fd nil)	;what was read ahead is given up before it writes, and what was written goes out before it reads
	       (multiple-value-bind (put flush write-place) (byte-writer fd)
		 (let ((writing nil))
		   (flet ((get-1 () (if writing (progn (funcall flush) (setq writing nil))) (funcall get)) (put-1 (b) (if writing nil (progn (funcall read-place (funcall read-place)) (setq writing t))) (funcall put b)))
		     (let ((s (new-stream (reader #'get-1) (writer #'put-1) flush #'closes text))) (setf (stream-place s) #'(lambda (&optional to) (let ((p (if writing write-place read-place))) (if to (progn (if writing (progn (funcall flush) (setq writing nil))) (funcall read-place to)) (funcall p))))) s)))))))))
(defun bytes-in (string) (let ((n 0)) (map nil #'(lambda (c) (let ((k (char-code c))) (setq n (+ n (cond ((< k 128) 1) ((< k 2048) 2) ((< k 65536) 3) (t 4)))))) string) n))	;of a file
(defun read-whole-file (name) (with-open-file (s name) (let* ((v (make-string (file-length s))) (n (read-sequence v s))) (subseq v 0 n))))
;;; All a file's bytes, read straight into where they stay. Only an object with blocks of its own isn't moved while macOS writes in it: a small one is copied
(defun read-file-octets (name)
  (let* ((text (namestring (merge-pathnames name))) (fd (%hal 6 (data-address (c-string text)) 0)))
    (file-worked text fd)
    (unwind-protect
	(let* ((n (%hal 8 fd)) (room (max n 40000)) (v (make-array room :element-type '(unsigned-byte 8))) (at 0))
	  (loop (if (>= at n) (return)) (let ((k (%hal 1 fd (%move (data-address v) at) (min (- n at) 268435456)))) (if (< k 1) (return) (setq at (+ at k)))))
	  (if (= at room) v (subseq v 0 at)))
      (%hal 7 fd))))
(defun write-whole-file (name string)		;into another beside it first, so that there's always a whole one, whatever goes wrong
  (let ((beside (concatenate 'string (namestring name) "~new")) (done nil))
    (unwind-protect (progn (with-open-file (s beside :direction :output) (write-string string s)) (if (= (with-open-file (s beside) (file-length s)) (bytes-in string)) nil (error "~A couldn't be written: is the disk full?" name)) (replace-file beside name) (setq done t))
      (if done nil (ignore-errors (delete-file beside))))
    name))
(defun environment-variable (name) (let* ((buffer (new-string 4096)) (n (%hal 10 (data-address (c-string name)) (data-address buffer) 4096))) (if (< n 0) nil (subseq buffer 0 n))))
