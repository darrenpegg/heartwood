;;; -*- Mode: Lisp; Package: CHAT -*-
;;; Which models there are on this machine: Ollama's, Hugging Face's, and those in Downloads. Only read, never changed. Ollama's manifests: JSON that names a file by its SHA-256, seen by looking at them
(defpackage "CHAT" (:use "COMMON-LISP" "CLIM" "PAGES") (:export "LANGUAGE-MODEL" "LOCAL-MODEL" "CURRENT-MODELS" "CHOOSE-MODEL" "MODEL-CHOICES" "MODEL-NAMED"))
(in-package "CHAT")

(defstruct (entry (:conc-name e-)) name file (bytes 0) kind (draft nil) (words t) (id nil) (room 0) (most 0))	;ID: it runs elsewhere, and is called so there; ROOM: how many tokens it can have, and MOST: how many it can write at once. KIND: the network's, as the file says. WORDS: is it known how it cuts text into words? And it's one to talk to. DRAFT: the folder of a small model that guesses for this one
(defun home () (or (kernel:environment-variable "HOME") ""))
(defun inside (folder) (handler-case (kernel:folder-contents folder) (error () nil)))
(defun joined (&rest l) (apply #'concatenate 'string l))
(defun ends-with (x s) (let ((n (length x))) (and (>= (length s) n) (string-equal x s :start2 (- (length s) n)))))
(defun files-under (folder deep)		;whole names; at most so many folders down
  (mapcan #'(lambda (f) (cond ((char= (char f 0) #\.) nil) ((not (kernel:folder-p f)) (list (joined folder f))) ((> deep 0) (files-under (joined folder f) (1- deep))) (t nil))) (inside folder)))
(defvar *kinds* (make-hash-table :test #'equal))	;for each file: (date bytes kind words), so that it's only read again when it's another
(defun kind-of-file (file)
  (let ((now (list (kernel:file-date file) (file-bytes file))) (old (gethash file *kinds*))) (if (and old (equal now (subseq old 0 2))) nil (setf old (append now (multiple-value-list (file-kind file))) (gethash file *kinds*) old)) (values (third old) (fourth old))))
(defun file-kind (file)				;of a GGUF file, from the first things in it; NIL: it isn't one. And whether its words are known, and it isn't one that only compares texts
  (handler-case
      (let* ((map (kernel:map-file file)) (llama::*map* map) (llama::*at* 0) (llama::*version* 3))
	(unwind-protect
	     (if (and (> (kernel:file-map-size map) 24) (= (llama::take-number 4) #x46554747))
		 (progn (setq llama::*version* (llama::take-number 4)) (llama::take-count)
			(let ((kind nil) (words nil) (rule nil) (talks t))
			  (dotimes (i (llama::take-count))
			    (let ((k (llama::take-text)))
			      (if (string= k "tokenizer.ggml.tokens") (return))	;what's wanted comes before those, and they're many
			      (let ((v (llama::take-value (llama::take-number 4))))
				(cond ((string= k "general.architecture") (setq kind v)) ((string= k "tokenizer.ggml.model") (setq words v)) ((string= k "tokenizer.ggml.pre") (setq rule v)) ((ends-with ".pooling_type" k) (setq talks nil))))))
			  (values kind (and talks (llama::words-known-p words rule))))))
	  (kernel:unmap-file map)))
    (error () nil)))
(defun file-bytes (file) (handler-case (with-open-file (s file :element-type '(unsigned-byte 8)) (file-length s)) (error () 0)))
(defun file-title (file) (let* ((s (subseq file (1+ (or (position #\/ file :from-end t) -1)))) (s (subseq s 0 (- (length s) 5))) (p (search "-00001-of-" s))) (if p (subseq s 0 p) s)))
(defun parts-bytes (file)
  (let ((p (search "-00001-of-" file))) (if (null p) (file-bytes file) (let ((n (or (parse-integer file :start (+ p 10) :junk-allowed t) 1)) (sum 0)) (dotimes (i n sum) (incf sum (file-bytes (llama::part-name file (1+ i) n))))))))
(defun gguf-entry (file)
  (let ((title (file-title file))) (if (or (search "mmproj" title) (and (search "-of-0" title))) nil (multiple-value-bind (kind words) (kind-of-file file) (if kind (list (make-entry :name title :file file :bytes (parts-bytes file) :kind kind :words words :draft (draft-for title))) nil)))))
(defun hub () (joined (or (kernel:environment-variable "HF_HOME") (joined (home) "/.cache/huggingface")) "/hub/"))
(defun draft-for (title)			;one of the hub's whose name's the beginning of this one's, and then Dflash
  (dolist (f (inside (hub)) nil)
    (let ((at (search "-dflash" (string-downcase f))) (from (search "--" f :from-end t)))
      (if (and at from (> at (+ from 2)) (let ((base (subseq f (+ from 2) at))) (and (<= (length base) (length title)) (string-equal base title :end2 (length base)))))
	  (dolist (s (inside (joined (hub) f "snapshots/"))) (let ((folder (string-right-trim "/" (joined (hub) f "snapshots/" s)))) (if (probe-file (joined folder "/config.json")) (return-from draft-for folder))))))))
(defun ollama-entry (base name)			;NAME: registry/who/model/tag
  (handler-case
      (let* ((x (json:parse-json (llama::letters (llama::file-octets (joined base "manifests/" name))))) (layer (find "application/vnd.ollama.image.model" (json:json-value x "layers") :key #'(lambda (l) (json:json-value l "mediaType")) :test #'equal)))
	(if (null layer) nil
	    (let* ((file (joined base "blobs/" (substitute #\- #\: (json:json-value layer "digest")))) (kind (multiple-value-list (kind-of-file file))) (l (let ((from 0) (l nil)) (loop (let ((p (position #\/ name :start from))) (push (subseq name from p) l) (if p (setq from (1+ p)) (return l)))))))	;the tag first
	      (if (first kind) (list (make-entry :words (second kind) :name (format nil "~:[~A/~;~*~]~A:~A" (string= (third l) "library") (third l) (second l) (first l)) :file file :bytes (file-bytes file) :kind (first kind))) nil))))
    (error () nil)))
(defun runs-p (e) (if (e-id e) t (and (e-words e) (get (intern (string-upcase (e-kind e)) "KEYWORD") 'llama::model) t)))
(defun find-models ()				;those that can be run first
  (let* ((base (joined (or (kernel:environment-variable "OLLAMA_MODELS") (joined (home) "/.ollama/models")) "/")) (start (length (joined base "manifests/")))
	 (l (append (mapcan #'(lambda (f) (if (ends-with ".gguf" f) (gguf-entry f) nil)) (append (files-under (hub) 6) (files-under (joined (home) "/Downloads/") 1))) (mapcan #'(lambda (f) (ollama-entry base (subseq f start))) (files-under (joined base "manifests/") 4)))))
    (sort (remove-duplicates l :key #'e-file :test #'equal :from-end t) #'(lambda (a b) (let ((x (runs-p a)) (y (runs-p b))) (if (eq x y) (string-lessp (e-name a) (e-name b)) x))))))
(defun size-text (bytes) (format nil "~,1F GB" (/ bytes 1.0e9)))
