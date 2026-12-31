;;; -*- Mode: Lisp; Package: UNICODE -*-
;;; Large and small letters of whole texts, where one may become several (ß, SS) and the language matters; and texts compared without regard to it. Written from the Unicode Standard, chapter 3.13, and SpecialCasing.txt. Ours.
(in-package "UNICODE")

(defun one-of (code m) (or (car (gethash code (mapping m))) code))
(defun turkish-p (language) (and language (>= (length language) 2) (member (subseq language 0 2) '("tr" "az") :test #'string-equal)))
(defun changed (s f)				;F gives for a place a code or a list of them
  (with-output-to-string (o) (dotimes (i (length s)) (let ((x (funcall f i))) (if (listp x) (dolist (c x) (write-char (code-char c) o)) (write-char (code-char x) o))))))
(defun several (code which) (gethash (+ (* 4 code) which) (mapping *several-cases*)))
(defun marks-of-case (c) (or (member (word-kind c) '(:midletter :midnumlet :single-quote :extend :format :zwj)) (member (category c) '(:mn :me :cf :lm :sk))))	;what's passed over when it's asked whether a word goes on
(defun has-case (c) (or (gethash c (mapping *uppers*)) (gethash c (mapping *lowers*)) (gethash c (mapping *titles*)) (member (category c) '(:lu :ll :lt))))
(defun last-of-word-p (s i)			;a sigma there has its last form
  (flet ((cased (from step) (do ((k from (+ k step))) ((or (< k 0) (>= k (length s))) nil) (let ((c (char-code (char s k)))) (if (marks-of-case c) nil (return (has-case c)))))))
    (and (cased (1- i) -1) (not (cased (1+ i) 1)))))
(defun small (s i language)			;the codes for the one at I
  (let ((c (char-code (char s i))))
    (cond ((< c 128) (cond ((and (= c 73) (turkish-p language)) (if (and (< (1+ i) (length s)) (= (char-code (char s (1+ i))) #x307)) 105 #x131)) ((<= 65 c 90) (+ c 32)) (t c)))
	  ((= c #x3A3) (if (last-of-word-p s i) #x3C2 #x3C3)) ((and (= c #x307) (> i 0) (char= (char s (1- i)) #\I) (turkish-p language)) nil) ((and (= c #x130) (turkish-p language)) 105)
	  (t (or (several c 1) (one-of c *lowers*))))))
(defun large (s i language) (let ((c (char-code (char s i)))) (cond ((and (= c 105) (turkish-p language)) #x130) ((< c 128) (if (<= 97 c 122) (- c 32) c)) (t (or (several c 3) (one-of c *uppers*))))))
(defun small-letters (s &optional language) "S in small letters. LANGUAGE, such as \"tr\", matters for a few." (changed s #'(lambda (i) (small s i language))))
(defun capital-letters (s &optional language) "S in capital letters: ß becomes SS." (changed s #'(lambda (i) (large s i language))))
(defun capitalized (s &optional language)
  "S with a capital letter at each word's beginning."
  (let ((v (word-breaks s)) (begun nil))
    (changed s #'(lambda (i) (if (= 1 (aref v i)) (setq begun nil))
		   (let ((c (char-code (char s i)))) (cond (begun (small s i language)) ((has-case c) (setq begun t) (if (< c 128) (large s i language) (or (several c 2) (one-of c (if (gethash c (mapping *titles*)) *titles* *uppers*))))) (t c)))))))
(defun folded (s) "S as it's compared when large and small letters are the same. It isn't meant to be read." (changed s #'(lambda (i) (let ((c (char-code (char s i)))) (if (< c 128) (if (<= 65 c 90) (+ c 32) c) (or (gethash c (mapping *folds*)) (one-of c *lowers*)))))))
(defun same-text-p (a b) "Whether A and B are the same but for large and small letters, and for how their marks are written." (or (string= a b) (string= (decomposed (folded (decomposed a))) (decomposed (folded (decomposed b))))))
