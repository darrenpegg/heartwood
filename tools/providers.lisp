;;; -*- Mode: Lisp; Package: APPS -*-
;;; Providers in Applications: a choice at the top, a list for each kind, and their programs loaded, edited and checked. Also which there are of Heartwood's own, and how a picture of another kind finds who reads it. docs/providers.md. Ours
(in-package "APPS")

(defun name-kind (name &key label about needs) (apply #'kernel:add-provider-kind name label about needs))	;the words are there so that they're found for the translations
(name-kind "picture" :label "Pictures" :about "Kinds of pictures that can be read" :needs '(:read)) (name-kind "model" :label "Models" :about "Files of things in space" :needs '(:read)) (name-kind "data" :label "Data" :about "Databases, and systems elsewhere that have data" :needs '(:connect)) (name-kind "language" :label "Languages" :about "Programming languages")
(dolist (x '(("png" "PNG" :about "All of it: 1 to 16 bits, interlaced, moving" :can (:read :frames)) ("jpeg" "JPEG" :about "Baseline and progressive" :can (:read)) ("gif" "GIF" :about "Moving ones too" :can (:read :frames)) ("webp" "WebP" :about "Lossy, lossless, moving" :can (:read :frames)) ("bmp" "BMP" :about "1 to 32 bits, packed or not" :can (:read)) ("ico" "ICO, CUR" :about "The largest of its pictures, or the one nearest to a size" :can (:read)) ("svg" "SVG" :about "Drawings, sharp at any size" :can (:read))))
  (apply #'kernel:add-provider "picture" (first x) '(:read formats:read-picture :size formats:picture-size) :title (second x) :version "0.1" (cddr x)))
(dolist (x '(("usd" "OpenUSD" (:read formats:read-usd) :about "Meshes, materials, lights and cameras" :can (:read :write)) ("fbx" "FBX" (:read formats:parse-fbx) :about "Binary files" :can (:read)) ("obj" "OBJ" (:read formats:parse-obj) :about "With its materials" :can (:read :write))))
  (apply #'kernel:add-provider "model" (first x) (third x) :title (second x) :version "0.1" (cdddr x)))

;;;; Pictures of other kinds: provider.lisp says how such a file begins, :begins ((PLACE . OCTETS or text) ...), and all of these have to be there
(defun begins-so-p (octets l) (and (consp l) (every #'(lambda (e) (and (consp e) (integerp (car e)) (>= (car e) 0) (typep (cdr e) '(or string list)) (let ((want (map 'list #'(lambda (x) (if (characterp x) (char-code x) x)) (cdr e)))) (and want (<= (+ (car e) (length want)) (length octets)) (loop for w in want for i from (car e) always (eql w (aref octets i))))))) l)))
(defun other-picture (octets)
  (let ((p (find-if #'(lambda (p) (and (kernel:provider-folder p) (null (kernel:provider-trouble p)) (begins-so-p octets (getf (kernel:provider-notes p) :begins)))) (kernel:providers "picture"))))
    (if p (handler-case (values (intern (string-upcase (kernel:provider-name p)) "KEYWORD") (kernel:provider-function p :read) (kernel:provider-function p :size)) (error (c) (formats::no-picture "~A" (condition-text c)))) nil)))
(setq formats::*other-pictures* 'other-picture)
(setq kernel::*provider-file-loader* #'(lambda (file) (note-wrong (or (brackets-wrong file) (load-telling file)))))

;;;; Checked with their root
(defun check-provider (p)			;a list of texts: its program loads, and its test.lisp is right
  (let ((bad (done-within 60 "Loading it" #'(lambda () (handler-case (progn (kernel:load-provider p t) nil) (error (c) (list (or (kernel:provider-trouble p) (condition-text c)))))))) (test (put-together (kernel:provider-folder p) "test.lisp")))
    (cond (bad bad) ((there-p test) (done-within 60 "Its tests" #'(lambda () (test-file-wrong test)))) (t (list "test.lisp is missing: it looks at what the provider does with (apps:expect \"what\" (form) expected)")))))
(defun check-providers (root) (loop for p in (progn (kernel::forget-providers) (kernel:providers)) if (equal (kernel:provider-root p) root) append (mapcar #'(lambda (s) (put-together (kernel:provider-kind p) "/" (kernel:provider-name p) ": " s)) (check-provider p))))

;;;; In Applications
(defvar *roots-tab* "/roots")			;no kind is called that: a kind is a folder's name
(clim::define-presentation-type provider-kind () :description "kind of provider") (clim::define-presentation-method clim::presentation-typep (x (type provider-kind)) (stringp x))
(clim::define-presentation-method clim::present (x (type provider-kind) s (view t) &key) (write-string (cond ((string= x "") "applications") ((string= x *roots-tab*) "roots") (t x)) s))	;as it's typed
(clim::define-presentation-type listed-provider () :inherit-from 'clim::expression :description "provider") (clim::define-presentation-method clim::presentation-typep (x (type listed-provider)) (kernel:provider-p x))
(clim::define-presentation-method clim::present (x (type listed-provider) s (view t) &key) (write-string (or (kernel:provider-title x) (kernel:provider-name x)) s))
(defun title-of-kind (name) (let ((k (find name kernel::*provider-kinds* :key #'kernel::kind-name :test #'string=))) (cond ((string= name "") (kernel:tr "Applications" :label)) ((string= name *roots-tab*) (kernel:tr "Roots" :label)) (k (kernel:tr-if-known (kernel::kind-title k))) (t (string-capitalize name)))))
(defun show-kinds (f s)				;what may be chosen: roots, applications, and each kind that there's something of
  (let ((io (kernel:behind s)) (now (or (kind-shown f) "")))
    (terpri io) (write-string "  " io)
    (dolist (k (list* *roots-tab* "" (remove-if-not #'kernel:providers (kernel:provider-kinds))))
      (if (string= k now) (clim::with-text-face (s :bold) (write-string (title-of-kind k) io)) (clim::with-output-as-presentation (s k 'provider-kind :single-box t) (clim::with-drawing-options (s :ink (clim::role :faint)) (write-string (title-of-kind k) io)))) (write-string "    " io))
    (terpri io)))
(defun show-providers (kind s)
  (let ((io (kernel:behind s)) (k (find kind kernel::*provider-kinds* :key #'kernel::kind-name :test #'string=)))
    (terpri io) (if k (progn (write-string "  " io) (write-string (kernel:tr-if-known (kernel::kind-about k)) io) (terpri io) (terpri io)))
    (clim::formatting-table (s :x-spacing '(3 :character) :y-spacing 6)
      (clim::with-drawing-options (s :ink (clim::role :faint)) (clim::formatting-row (s) (dolist (h (list "" (kernel:tr "Version" :label) (kernel:tr "Can" :label) (kernel:tr "What it's for" :label) (kernel:tr "Root" :label))) (clim::formatting-cell (s) (write-string (if (string= h "") "  " h) io)))))
      (dolist (p (kernel:providers kind))
	(let ((bad (kernel:provider-trouble p)))
	  (clim::formatting-row (s)
	    (clim::formatting-cell (s) (write-string "  " io) (clim::with-text-face (s :bold) (clim::present p 'listed-provider :stream s))) (clim::formatting-cell (s) (write-string (or (kernel:provider-version p) "") io) (show-update s (if (kernel::provider-changed-p p) (list :provider p)))) (clim::formatting-cell (s) (format io "~{~(~A~)~^, ~}" (kernel:provider-can p)))
	    (clim::formatting-cell (s) (if bad (present-trouble bad s (format nil (kernel:tr "Not loaded: ~A" :format) (let ((w (substitute #\Space #\Newline bad))) (if (> (length w) 110) (put-together (subseq w 0 110) "...") w)))) (write-string (kernel:tr-if-known (kernel:provider-about p)) io))) (clim::formatting-cell (s) (write-string (or (kernel:provider-root p) "Heartwood") io))))))
    (terpri io)))
(setq *other-lists* #'(lambda (f s) (show-kinds f s) (cond ((null (kind-shown f)) nil) ((string= (kind-shown f) *roots-tab*) (show-roots s) t) (t (show-providers (kind-shown f) s) t))))
(define-applications-command (com-show-kind :name "Show Kind") ((k 'provider-kind :prompt "kind" :gesture (:select :documentation "Show these"))) (setf (kind-shown clim::*application-frame*) (if (string= k "") nil k)) (kernel::forget-providers))
(clim::define-presentation-method clim::accept ((type provider-kind) stream (view t) &key) (values (clim::completing-from-suggestions (stream) (clim::suggest "applications" "") (clim::suggest "roots" *roots-tab*) (dolist (k (kernel:provider-kinds)) (clim::suggest k k)))))
(define-applications-command (com-load-provider) ((p 'listed-provider :gesture (:select :documentation "Load it, and see whether it's right")))
  (if (kernel:provider-folder p) nil (clim::refuse "~A is a part of this world" (kernel:provider-title p)))
  (let ((bad (handler-case (progn (kernel:load-provider p t) nil) (error (c) (condition-text c))))) (if bad (clim::refuse "~A" bad) (clim::tell-user "~&~A is loaded.~%" (kernel:provider-title p)))))
(define-applications-command (com-check-provider) ((p 'listed-provider :gesture (nil :documentation "Load it, and run its tests")))
  (if (kernel:provider-folder p) nil (clim::refuse "~A is a part of this world" (kernel:provider-title p)))
  (let ((l (check-provider p))) (if l (clim::tell-user "~A isn't all right:~%~{- ~A~%~}" (or (kernel:provider-title p) (kernel:provider-name p)) l) (clim::tell-user "~A is all right.~%" (kernel:provider-title p)))))
(define-applications-command (com-edit-provider) ((p 'listed-provider :gesture (nil :documentation "Edit its program")))
  (if (kernel:provider-folder p) nil (clim::refuse "~A is a part of this world; its program is among Heartwood's sources" (kernel:provider-title p)))
  (editor::edit-in-window (list 'editor::open-file (put-together (kernel:provider-folder p) (or (find-if #'(lambda (f) (there-p (put-together (kernel:provider-folder p) f))) (kernel::provider-files p)) "provider.lisp")))))
