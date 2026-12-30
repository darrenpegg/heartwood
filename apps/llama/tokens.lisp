;;; -*- Mode: Lisp; Package: LLAMA -*-
;;; Text to tokens and back, in two ways. As SentencePiece's files have it ("llama"): each letter alone at first, then again and again the two neighbors whose join has the best score.
;;; And with byte pairs, as GPT-2's have it ("gpt2"): the text is cut into words by a rule, each word's bytes are joined two by two, those first that come first in the file's list. Ours
(in-package "LLAMA")

(defstruct (word-list (:conc-name w-)) texts scores kinds (numbers (make-hash-table :test #'equal)) (octets (make-array 256 :initial-element nil)) first last begins (ranks nil) (known (make-hash-table :test #'equal)) (digits 1) (marks t) (special nil) (as-octets nil) (ends nil) (starts nil))	;ENDS: tokens after which nothing more is written. STARTS: letters that SPECIAL ones begin with. OCTETS: the token that is just that byte. BEGINS: whether a text begins with FIRST. For byte pairs, RANKS: a pair, with a space between -> its place in the list; KNOWN: words done already; DIGITS: so many are a word at most; MARKS: whether an accent and the like belongs to a word's letters; SPECIAL: tokens whose text stands for them, the longest first; AS-OCTETS: a character -> its byte
(defvar *gap* (code-char #x2581))		;stands for a space
(defun octet-of (text) (if (and (= (length text) 6) (string= text "<0x" :end1 3)) (parse-integer text :start 3 :end 5 :radix 16 :junk-allowed t) nil))
(defparameter *end-names* '("<|im_end|>" "<|endoftext|>" "<|eot_id|>" "<|end_of_text|>" "<|eom_id|>" "<end_of_turn>" "<|end|>" "<|eot|>" "<｜end▁of▁sentence｜>" "<turn|>" "</s>"))	;a file names one, but a model may write another
(defun find-ends (model l)
  (let ((ends (remove nil (cons (w-last l) (mapcar #'(lambda (k) (let ((v (model-value model k nil))) (if (integerp v) v nil))) '("tokenizer.ggml.eot_token_id" "tokenizer.ggml.eom_token_id"))))))
    (dolist (n *end-names*) (let ((x (gethash n (w-numbers l)))) (if (and x (eql (svref (w-kinds l) x) 3)) (push x ends)))) (setf (w-ends l) (remove-duplicates ends)) l))
(defun word-list (model)
  (or (model-words model)
      (let ((kind (model-value model "tokenizer.ggml.model")))
	(cond ((string= kind "gpt2") (return-from word-list (setf (model-words model) (find-ends model (pair-list model))))) ((string= kind "llama") nil) (t (error "Tokens of the kind ~A can't be made yet" kind)))
	(let* ((texts (whole-run model (model-value model "tokenizer.ggml.tokens"))) (l (make-word-list :texts texts :scores (whole-run model (model-value model "tokenizer.ggml.scores")) :kinds (whole-run model (model-value model "tokenizer.ggml.token_type"))
				:first (model-value model "tokenizer.ggml.bos_token_id" 1) :last (model-value model "tokenizer.ggml.eos_token_id" 2) :begins (model-value model "tokenizer.ggml.add_bos_token" t))))
	  (dotimes (i (length texts)) (if (eql (svref (w-kinds l) i) 6) (let ((o (octet-of (svref texts i)))) (if o (setf (svref (w-octets l) o) i))) (setf (gethash (svref texts i) (w-numbers l)) i)))
	  (setf (model-words model) (find-ends model l))))))
;;; ---- byte pairs. In the file's texts a byte is a character: itself if it's printed in Latin-1, else one from 256 on, in turn
(defvar *characters* nil)
(defun byte-characters () (or *characters* (setq *characters* (let ((v (make-array 256)) (n 255)) (dotimes (i 256 v) (setf (svref v i) (code-char (if (or (<= 33 i 126) (<= 161 i 172) (<= 174 i 255)) i (incf n)))))))))
(defparameter *rules* '(("qwen4") ("qwen35") ("qwen2" :marks nil) ("deepseek-r1-qwen" :marks nil) ("llama-bpe" :marks nil :digits 3)))	;how text is cut into words, by the name a file has for it
(defun words-known-p (kind rule) (or (equal kind "llama") (and (equal kind "gpt2") (assoc rule *rules* :test #'equal) t)))
(defun pair-list (model)
  (let ((rule (model-value model "tokenizer.ggml.pre" "")) (characters (byte-characters)))
    (if (assoc rule *rules* :test #'equal) nil (error "How ~S cuts text into words isn't known here yet" rule))
    (let* ((texts (whole-run model (model-value model "tokenizer.ggml.tokens"))) (kinds (whole-run model (model-value model "tokenizer.ggml.token_type"))) (merges (whole-run model (model-value model "tokenizer.ggml.merges"))) (special nil)
	   (l (make-word-list :texts texts :kinds kinds :first (model-value model "tokenizer.ggml.bos_token_id" nil) :last (model-value model "tokenizer.ggml.eos_token_id" nil) :begins (model-value model "tokenizer.ggml.add_bos_token" (equal rule "llama-bpe")) :digits (getf (cdr (assoc rule *rules* :test #'equal)) :digits 1) :marks (getf (cdr (assoc rule *rules* :test #'equal)) :marks t) :ranks (make-hash-table :test #'equal) :as-octets (make-hash-table))))
      (dotimes (i 256) (setf (gethash (svref characters i) (w-as-octets l)) i))
      (dotimes (i (length texts)) (setf (gethash (svref texts i) (w-numbers l)) i) (if (member (svref kinds i) '(3 4)) (push (cons (svref texts i) i) special)))
      (dotimes (i (length merges)) (setf (gethash (svref merges i) (w-ranks l)) i))
      (setf (w-special l) (stable-sort (nreverse special) #'> :key #'(lambda (e) (length (car e)))) (w-starts l) (remove-duplicates (mapcar #'(lambda (e) (char (car e) 0)) (w-special l)))) l)))
(defun word-end (s i n &optional (digits 1) (marks t))				;of the word that begins at I: a 's or the like; letters, with one other thing before them; a number; other things, a space before and line ends after them; or space
  (labels ((kind (k) (let ((x (kind-of (char s k)))) (if (and (= x 2) (not marks)) 0 x))) (line (k) (member (char-code (char s k)) '(10 13))) (space (k) (let ((c (char-code (char s k)))) (or (<= 9 c 13) (member c '(32 #x85 #xa0 #x1680 #x2028 #x2029 #x202f #x205f #x3000)) (<= #x2000 c #x200a))))
	   (letter (k) (and (< k n) (<= 1 (kind k) 2))) (other (k) (and (< k n) (= 0 (kind k)) (not (space k)))) (run (k test) (loop (if (and (< k n) (funcall test k)) (incf k) (return k)))))
    (let ((end nil))
      (cond ((and (char= (char s i) #\') (setq end (some #'(lambda (x) (let ((e (+ i 1 (length x)))) (if (and (<= e n) (string-equal x s :start2 (1+ i) :end2 e)) e nil))) '("s" "t" "re" "ve" "m" "ll" "d")))) end)
	    ((letter i) (run i #'letter)) ((and (not (line i)) (/= 3 (kind i)) (letter (1+ i))) (run (1+ i) #'letter)) ((= 3 (kind i)) (let ((e (1+ i))) (loop (if (and (< e n) (< (- e i) digits) (= 3 (kind e))) (incf e) (return e)))))
	    ((or (other i) (and (char= (char s i) #\space) (other (1+ i)))) (run (run (1+ i) #'other) #'line))
	    (t (let* ((e (run i #'space)) (last (position-if #'(lambda (c) (member (char-code c) '(10 13))) s :start i :end e :from-end t))) (cond (last (1+ last)) ((or (= e n) (= e (1+ i))) e) (t (1- e)))))))))
(defun word-tokens (l word)			;WORD: in the file's characters
  (or (gethash word (w-known l))
      (setf (gethash word (w-known l))
	    (let ((whole (gethash word (w-numbers l))) (parts (map 'list #'string word)))
	      (if whole (list whole)
		  (loop
		    (let ((best nil) (rank nil))
		      (do ((p parts (cdr p))) ((null (cdr p))) (let ((r (gethash (concatenate 'string (car p) " " (cadr p)) (w-ranks l)))) (if (and r (or (null rank) (< r rank))) (setq best p rank r))))
		      (if best (setf (car best) (concatenate 'string (car best) (cadr best)) (cdr best) (cddr best)) (return (mapcar #'(lambda (p) (or (gethash p (w-numbers l)) (error "No token for ~S" p))) parts))))))))))
;;; What somebody wrote may hold the very letters of a mark of the chat's own. It mustn't be taken for one: *NOT-ONE* is put behind its first letter, and goes away again as the text's cut into words
(defvar *not-one* (code-char #xfffe))
(defun guarded (model string)
  (let* ((l (word-list model)) (starts (w-starts l)) (n (length string)))
    (if (notany #'(lambda (c) (member c starts)) string) string
	(with-output-to-string (o)
	  (dotimes (i n) (let ((c (char string i))) (if (char= c *not-one*) nil (write-char c o)) (if (and (member c starts) (some #'(lambda (e) (let ((end (+ i (length (car e))))) (and (<= end n) (string= (car e) string :start2 i :end2 end)))) (w-special l))) (write-char *not-one* o))))))))
(defun tokens-by-pairs (l string)
  (let ((n (length string)) (from 0) (made (if (and (w-begins l) (w-first l)) (list (w-first l)) nil)) (characters (byte-characters)))
    (flet ((plain (to) (let* ((string (remove *not-one* (subseq string from to))) (to (length string)) (from 0)) (loop (if (>= from to) (return)) (let ((e (word-end string from to (w-digits l) (w-marks l)))) (dolist (x (word-tokens l (map 'string #'(lambda (o) (svref characters o)) (octets-of (subseq string from e))))) (push x made)) (setq from e))))))
      (let ((at 0))
	(loop (if (>= at n) (return))
	  (let ((s (if (member (char string at) (w-starts l)) (find-if #'(lambda (e) (let ((end (+ at (length (car e))))) (and (<= end n) (string= (car e) string :start2 at :end2 end)))) (w-special l)) nil)))
	    (if s (progn (plain at) (push (cdr s) made) (incf at (length (car s))) (setq from at)) (incf at)))))
      (plain n) (nreverse made))))

(defun octets-of (string) (let ((l nil)) (let ((put (kernel:character-writer #'(lambda (b) (push b l))))) (map nil put string)) (nreverse l)))
(defun tokens-of (model string) (if (w-ranks (word-list model)) (tokens-by-pairs (word-list model) string) (tokens-by-scores model string)))
(defun tokens-by-scores (model string)
  (let* ((l (word-list model)) (text (concatenate 'string (string *gap*) (map 'string #'(lambda (c) (if (char= c #\space) *gap* c)) string))) (parts (map 'list #'string text)))
    (if (= (length string) 0) (setq parts nil))
    (loop
      (let ((best nil) (score nil) (joined nil))
	(do ((p parts (cdr p))) ((null (cdr p))) (let* ((j (concatenate 'string (car p) (cadr p))) (n (gethash j (w-numbers l)))) (if (and n (or (null score) (> (svref (w-scores l) n) score))) (setq best p score (svref (w-scores l) n) joined j))))
	(if best (setf (car best) joined (cdr best) (cddr best)) (return))))
    (append (if (w-begins l) (list (w-first l)) nil)
	    (mapcan #'(lambda (p) (let ((n (gethash p (w-numbers l)))) (if n (list n) (mapcar #'(lambda (o) (or (svref (w-octets l) o) 0)) (octets-of p))))) parts))))
(defun token-octets (model n)			;what it adds to the text
  (let* ((l (word-list model)) (text (svref (w-texts l) n)))
    (case (svref (w-kinds l) n) (6 (list (octet-of text))) (3 nil) (t (if (and (w-ranks l) (eql (svref (w-kinds l) n) 1)) (map 'list #'(lambda (c) (gethash c (w-as-octets l) 63)) text) (octets-of (substitute #\space *gap* text)))))))
(defun text-of (model tokens) (letters (coerce (mapcan #'(lambda (n) (token-octets model n)) tokens) 'vector)))
