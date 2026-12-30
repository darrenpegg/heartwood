;;; -*- Mode: Lisp; Package: CHAT -*-
;;; A language model as a type of CLIM's, so that whatever asks for one gets those there are now. (accept 'chat:language-model): any that can be talked to, here or at Anthropic. (accept 'chat:local-model): only those of this machine; each of these is one of those too. Names are completed, Help lists them, and one that's shown anywhere can be clicked on. For a setting: CHAT:MODEL-CHOICES. Ours
(in-package "CHAT")

(defvar *here* nil) (defvar *there* nil)	;(time models trouble), as they were last looked for
(defvar *looking* (kernel:make-lock "which models there are"))
(defun forget-models () (setq *here* nil *there* nil))
(defun lately (x seconds look)			;X, or if it's older than that what LOOK gives now
  (if (and x (<= 0 (- (get-universal-time) (first x)) seconds)) x (multiple-value-bind (l trouble) (funcall look) (list (get-universal-time) l trouble))))
(defun current-models (&key (where :anywhere) runs)	;WHERE: or :HERE, or :THERE. RUNS: only those that can be talked to. And what's wrong, if Claude's couldn't be listed
  (kernel:with-lock (*looking*)
    (let ((l (if (eq where :there) nil (progn (setq *here* (lately *here* 5 #'find-models)) (second *here*)))) (far nil) (trouble nil))
      (if (or (eq where :here) (null (claude-key))) nil
	  (progn (setq *there* (lately *there* (if (third *there*) 20 600) #'(lambda () (handler-case (find-claudes) (error (c) (values nil (condition-text c))))))) (setq far (second *there*) trouble (third *there*))))
      (values (if runs (remove-if-not #'runs-p (append l far)) (append l far)) trouble))))

(define-presentation-type language-model () :description "model") (define-presentation-type local-model () :inherit-from 'language-model :description "model on this machine")
(define-presentation-method presentation-typep (x (type language-model)) (entry-p x)) (define-presentation-method presentation-typep (x (type local-model)) (and (entry-p x) (null (e-id x))))
(define-presentation-method present (e (type language-model) s (view t) &key) (write-string (e-name e) s))
(defun model-named-here (stream where) (values (completing-from-suggestions (stream) (dolist (e (current-models :where where :runs t)) (suggest (e-name e) e)))))
(define-presentation-method accept ((type language-model) stream (view t) &key) (model-named-here stream :anywhere)) (define-presentation-method accept ((type local-model) stream (view t) &key) (model-named-here stream :here))
(defun its-type (e) (if (e-id e) 'language-model 'local-model))
(defun choose-model (&key (where :anywhere) (documentation "Talk to this one") window)	;from a menu; those that can't be run are there, but can't be chosen
  (menu-choose (mapcar #'(lambda (e) (list (format nil "~A  (~A)" (e-name e) (if (e-id e) (kernel:tr "Anthropic" :label) (size-text (e-bytes e)))) :value e :active (runs-p e) :documentation (if (runs-p e) documentation (format nil (kernel:tr "Its kind, ~A, can't be run yet" :format) (e-kind e))))) (current-models :where where)) :label "Models" :associated-window window))
(defun model-choices (none &key (where :anywhere))	;for a setting whose value is a model's name: :CHOICES #'(LAMBDA () (MODEL-CHOICES "None")), with :TYPE 'STRING, so that one that's gone for now stays chosen. NONE: what "" is called
  (cons (list none "") (mapcar #'(lambda (e) (list (e-name e) (e-name e))) (current-models :where where :runs t))))
(defun model-named (name &optional (l (current-models :runs t)))	;by its whole name, or else by a part of it
  (or (find name l :key #'e-name :test #'string-equal) (find-if #'(lambda (e) (search name (e-name e) :test #'char-equal)) l)))

;;; ---- shown, in any window
(defun show-models (s &key (where :anywhere))
  (multiple-value-bind (l trouble) (current-models :where where)
    (let ((here (remove-if #'e-id l)) (far (remove-if-not #'e-id l)))
      (flet ((show (l) (formatting-table (s :x-spacing '(3 :character)) (dolist (e l) (formatting-row (s) (formatting-cell (s) (write-string "  " s) (present e (its-type e) :stream s :sensitive (runs-p e))) (formatting-cell (s :align-x :right) (write-string (size-text (e-bytes e)) s)) (formatting-cell (s) (format s (kernel:tr "~A~:[~;, with a draft that guesses ahead~]" :format) (e-kind e) (e-draft e)))))) (terpri s))
	     (title (text) (with-text-face (s :bold) (format s "~A" text)) (terpri s)))
	(let ((can (remove-if-not #'runs-p here)) (others (remove-if #'runs-p here)))
	  (if can (progn (title (kernel:tr "On this machine" :label)) (show can)) (if (eq where :there) nil (progn (write-string (kernel:tr "There's no model here that can be run. Models are looked for in Ollama's folder, Hugging Face's, and Downloads." :format) s) (terpri s))))
	  (if others (progn (terpri s) (title (kernel:tr "Here too, but of kinds that can't be run yet" :label)) (show others))))
	(if far (progn (terpri s) (title (kernel:tr "Claude, at Anthropic, over the network" :label)) (formatting-item-list (s :n-columns 3) (dolist (e far) (formatting-cell (s) (write-string "  " s) (present e (its-type e) :stream s)))) (terpri s)))
	(if trouble (progn (terpri s) (with-drawing-options (s :ink (clim::role :warning)) (format s (kernel:tr "Claude's models can't be listed: ~A" :format) trouble)) (terpri s)))
	nil))))
(define-command (com-show-models :command-table clim::system-commands :name t) () (show-models *standard-output*))
