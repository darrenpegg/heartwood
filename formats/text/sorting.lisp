;;; -*- Mode: Lisp; Package: UNICODE -*-
;;; The order that readers expect of names and words: é beside e, not after z, and what a language has of its own. Written from Unicode Technical Standard 10; the table is assets/words/order.txt. What languages do otherwise is from their own alphabets. Ours.
(in-package "UNICODE")

(defvar *order* nil)				;code -> entries (rest-of-codes . elements), those with more codes first; and :RANGES
(defun number-list (s from to use)		;hexadecimal numbers with . between; USE gets the mark before them, and up to three
  (let ((mark nil) (l nil) (n nil)) (loop for i from from below to do (let* ((c (char s i)) (d (digit-char-p c 16))) (cond (d (setq n (+ (* 16 (or n 0)) d))) ((char= c #\*) (setq mark t)) ((char= c #\.) (push n l) (setq n nil)) ((char= c #\Space) (if n (funcall use mark (nreverse (cons n l)))) (setq mark nil l nil n nil))))) (if n (funcall use mark (nreverse (cons n l))))))
(defun order-table ()
  (or *order*
      (let* ((text (or (and *word-text* (funcall *word-text* "order")) (error "The file words/order.txt isn't there"))) (h (make-hash-table)) (ranges nil) (at 0) (all (length text)))
	(loop
	  (if (>= at all) (return))
	  (let ((e (or (position #\Newline text :start at) all)) (c (char text at)))
	    (cond ((char= c #\#) nil)
		  ((char= c #\@) (let* ((p (position #\; text :start at)) (dots (search ".." text :start2 at))) (push (list (parse-integer text :start (1+ at) :end dots :radix 16) (parse-integer text :start (+ dots 2) :end p :radix 16) (parse-integer text :start (1+ p) :end e :radix 16)) ranges)))
		  (t (let ((p (position #\; text :start at :end e)) (codes nil) (elements nil))
		       (number-list text at p #'(lambda (mark l) (declare (ignore mark)) (push (car l) codes))) (number-list text (1+ p) e #'(lambda (mark l) (push (list* (* 64 (first l)) (or (second l) 32) (or (third l) 2) mark) elements)))
		       (setq codes (nreverse codes)) (add-entry h codes (nreverse elements)))))
	    (setq at (1+ e))))
	(setf (gethash :ranges h) ranges) (setq *order* h))))
(defun add-entry (h codes elements)
  (let ((old (gethash (car codes) h)) (new (cons (cdr codes) elements)) (n (length (cdr codes)))) (setf (gethash (car codes) h) (if (or (null old) (>= n (length (car (car old))))) (cons new old) (let ((l old)) (loop (if (or (null (cdr l)) (>= n (length (car (cadr l))))) (return)) (setq l (cdr l))) (setf (cdr l) (cons new (cdr l))) old)))))	;a first weight is 64 times Unicode's: a language's own letters go between
(defun implicit (code h)			;for one that isn't in the table: Chinese characters, mostly
  (flet ((two (a b) (list (list* (* 64 a) 32 2 nil) (list* (* 64 b) 0 0 nil))))
    (let ((r (find-if #'(lambda (r) (<= (first r) code (second r))) (gethash :ranges h))))
      (cond (r (two (third r) (logior #x8000 (- code (reduce #'min (remove (third r) (gethash :ranges h) :key #'third :test #'/=) :key #'first)))))
	    (t (two (+ (cond ((and (eq (script code) :han) (eq (category code) :lo)) (if (or (<= #x4E00 code #x9FFF) (<= #xF900 code #xFAFF)) #xFB40 #xFB80)) (t #xFBC0)) (ash code -15)) (logior #x8000 (logand code #x7FFF))))))))

;;; ---- languages. After the first letter of each list come the others, as letters of their own. Those in a list of their own are the same letter, but for a small difference
(defparameter *alphabets*
  '((("sv" "fi") ("z" "å" ("ä" "æ") ("ö" "ø"))) (("da" "nb" "nn" "no") ("z" ("æ" "ä") ("ø" "ö") ("å" "aa"))) (("is") ("a" "á") ("d" "ð") ("e" "é") ("i" "í") ("o" "ó") ("u" "ú") ("y" "ý") ("z" "þ" ("æ" "ä") ("ö" "ø") "å"))
    (("es" "gl") ("n" "ñ")) (("pl") ("a" "ą") ("c" "ć") ("e" "ę") ("l" "ł") ("n" "ń") ("o" "ó") ("s" "ś") ("z" "ź" "ż")) (("cs") ("c" "č") ("h" "ch") ("r" "ř") ("s" "š") ("z" "ž")) (("sk") ("a" "ä") ("c" "č") ("h" "ch") ("o" "ô") ("s" "š") ("z" "ž"))
    (("hr" "bs" "sl") ("c" "č" "ć") ("d" "dž" "đ") ("l" "lj") ("n" "nj") ("s" "š") ("z" "ž")) (("hu") ("c" "cs") ("d" "dz" "dzs") ("g" "gy") ("l" "ly") ("n" "ny") ("o" ("ö" "ő")) ("s" "sz") ("t" "ty") ("u" ("ü" "ű")) ("z" "zs"))
    (("ro") ("a" "ă" "â") ("i" "î") ("s" ("ș" "ş")) ("t" ("ț" "ţ"))) (("tr" "az") ("c" "ç") ("g" "ğ") ("h" "ı") ("o" "ö") ("s" "ş") ("u" "ü")) (("et") ("s" "š" "z" "ž") ("w" "õ" "ä" "ö" "ü")) (("vi") ("a" "ă" "â") ("d" "đ") ("e" "ê") ("o" "ô" "ơ") ("u" "ư"))))
(defvar *own-orders* nil)			;(language . a table like *ORDER*, only with what's different)
(defun codes-in (s) (map 'list #'char-code (decomposed s)))
(defun own-order (language)
  (let* ((key (if (and language (>= (length language) 2)) (string-downcase (subseq language 0 2)) nil)) (letters (and key (assoc key *alphabets* :test #'(lambda (k names) (member k names :test #'string=))))))
    (if (null letters) nil
      (cdr (or (assoc key *own-orders* :test #'string=)
	       (let ((h (make-hash-table)) (main (order-table)))
		 (dolist (l (cdr letters))
		   (let ((after (car (cadr (car (last (gethash (char-code (char (car l) 0)) main)))))) (k 0))
		     (dolist (x (cdr l))
		       (incf k)
		       (let ((second 31))
			 (dolist (s (if (listp x) x (list x)))
			   (incf second)
			   (add-entry h (codes-in s) (list (list* (+ after k) second 2 nil)))
			   (let ((large (capital-letters s key)) (first (concatenate 'string (capital-letters (subseq s 0 1) key) (subseq s 1)))) (add-entry h (codes-in large) (list (list* (+ after k) second 8 nil))) (if (string= first large) nil (add-entry h (codes-in first) (list (list* (+ after k) second 7 nil))))))))))
		 (if (member key '("tr" "az") :test #'string=) (let ((i (cdr (car (last (gethash 105 main)))))) (add-entry h '(73 #x307) (list (list* (car (car i)) 32 8 nil)))))
		 (let ((new (cons key h))) (setq *own-orders* (cons new *own-orders*)) new)))))))

;;; ---- a text's key: numbers, to be compared one after another
(defun elements-of (s language)			;the text's elements, each (first second third . whether it may be passed over)
  (multiple-value-bind (v n) (apart s)
    (let ((main (order-table)) (own (own-order language)) (i 0) (l nil))
      (loop
	(if (>= i n) (return (nreverse l)))
	(let ((c (svref v i)) (best nil) (used 0))
	  (if (null c) (incf i)
	    (progn
	      (flet ((look (h) (dolist (e (gethash c h)) (let ((m (length (car e)))) (if (and best (<= m used)) (return)) (if (and (<= (+ i 1 m) n) (let ((k i)) (every #'(lambda (x) (eql x (svref v (incf k)))) (car e)))) (progn (setq best e used m) (return)))))))
		(if own (look own)) (look main))
	      ;; marks further on may belong to it too, if none of their own kind is between
	      (if best
		(let ((codes (car best)) (k (+ i used 1)) (last 0) (first t))
		  (loop
		    (if (>= k n) (return))
		    (let* ((m (svref v k)) (kind (if m (combining m) nil)))
		      (if (null m) nil
			(progn (if (= kind 0) (return))
			       (let ((more (if (or first (< last kind)) (let ((want (append codes (list m)))) (or (and own (assoc want (gethash c own) :test #'equal)) (assoc want (gethash c main) :test #'equal))) nil))) (if more (setf best more codes (car more) (svref v k) nil) (setq last kind first nil))))))
		    (incf k))))
	      (dolist (e (if best (cdr best) (implicit c main))) (push e l)) (setq i (+ i used 1)))))))))
(defun sort-key (s &key language ignoring)
  "Numbers that put S in its place among others. LANGUAGE, such as \"sv\", has letters in an order of its own. IGNORING: spaces and punctuation count only when all else is the same."
  (let ((elements (elements-of s language)) (first nil) (second nil) (third nil) (fourth nil) (passed nil))
    (dolist (e elements)
      (destructuring-bind (a b c . may) e
	(cond ((and ignoring may) (setq passed t) (push a fourth))
	      ((and ignoring passed (= a 0)) nil)
	      (t (setq passed nil) (if (/= a 0) (push a first)) (if (/= b 0) (push b second)) (if (/= c 0) (push c third)) (if (and ignoring (/= c 0)) (push #x3FFFFFF fourth))))))
    (coerce (nconc (nreverse first) (list 0) (nreverse second) (list 0) (nreverse third) (if ignoring (cons 0 (nreverse fourth)) nil)) 'simple-vector)))
(defun compare-keys (a b) (let ((n (length a)) (m (length b))) (dotimes (i (min n m) (cond ((< n m) -1) ((> n m) 1) (t 0))) (let ((x (svref a i)) (y (svref b i))) (declare (fixnum x y)) (cond ((< x y) (return -1)) ((> x y) (return 1)))))))
(defun compare-texts (a b &key language ignoring) "-1, 0 or 1: whether A comes before B for a reader, is the same, or comes after it." (if (string= a b) 0 (compare-keys (sort-key a :language language :ignoring ignoring) (sort-key b :language language :ignoring ignoring))))
(defun sort-texts (l &key (key #'identity) language ignoring)
  "The things in the list L in the order that a reader expects of their texts, which KEY gives. L stays as it is."
  (mapcar #'cdr (stable-sort (mapcar #'(lambda (x) (cons (sort-key (funcall key x) :language language :ignoring ignoring) x)) l) #'(lambda (a b) (< (compare-keys a b) 0)) :key #'car)))
