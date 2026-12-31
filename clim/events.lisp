;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Events: chapter 8.2 of the CLIM 2 specification, from which this was written
(in-package "CLIM")

(define-protocol-class event () eventp)
(defclass standard-event (event) ((timestamp :initarg :timestamp :initform 0 :reader event-timestamp)))
(defclass device-event (standard-event) ((sheet :initarg :sheet :initform nil :reader event-sheet) (modifier-state :initarg :modifier-state :initform 0 :reader event-modifier-state)))
(defclass keyboard-event (device-event) ((key-name :initarg :key-name :reader keyboard-event-key-name) (character :initarg :character :initform nil :reader keyboard-event-character)))
(defclass key-press-event (keyboard-event) ()) (defclass key-release-event (keyboard-event) ())
(defclass pointer-event (device-event) ((pointer :initarg :pointer :initform nil :reader pointer-event-pointer) (button :initarg :button :initform nil :reader pointer-event-button) (x :initarg :x :reader pointer-event-native-x) (y :initarg :y :reader pointer-event-native-y)))	;the graft's units
(defclass pointer-button-event (pointer-event) ())
(defclass pointer-button-press-event (pointer-button-event) ((times :initarg :times :initform 1 :reader pointer-event-times) (acted :initform nil))) (defclass pointer-button-release-event (pointer-button-event) ()) (defclass pointer-button-hold-event (pointer-button-event) ())
(defclass pointer-button-click-event (pointer-button-event) ()) (defclass pointer-button-double-click-event (pointer-button-event) ()) (defclass pointer-button-click-and-hold-event (pointer-button-event) ())
(defclass pointer-motion-event (pointer-event) ()) (defclass pointer-enter-event (pointer-motion-event) ()) (defclass pointer-exit-event (pointer-motion-event) ())
(defclass pointer-scroll-event (pointer-event) ((delta-x :initarg :delta-x :reader pointer-event-delta-x) (delta-y :initarg :delta-y :reader pointer-event-delta-y)))	;ours: the wheel, in its own steps; up and right are more than 0
(defclass window-event (device-event) ((region :initarg :region :reader window-event-region)))
(defclass window-configuration-event (window-event) ()) (defclass window-repaint-event (window-event) ()) (defclass window-close-event (window-event) ())	;the last is ours
(defclass timer-event (standard-event) ())
(defgeneric event-type (event) (:method ((e event)) (let ((n (symbol-name (class-name (class-of e))))) (intern (subseq n 0 (- (length n) 6)) "KEYWORD"))))	;without -EVENT
(defmethod print-object ((e standard-event) s) (print-unreadable-object (e s) (format s "~A" (event-type e)) (if (typep e 'keyboard-event) (format s " ~S" (keyboard-event-key-name e))) (if (typep e 'pointer-event) (format s " ~F ~F" (pointer-event-native-x e) (pointer-event-native-y e))) (if (typep e 'device-event) (format s " ~S" (event-modifier-state e)))))

(defconstant +pointer-left-button+ 256) (defconstant +pointer-middle-button+ 512) (defconstant +pointer-right-button+ 1024)
(defconstant +shift-key+ 1) (defconstant +control-key+ 2) (defconstant +meta-key+ 4) (defconstant +super-key+ 8) (defconstant +hyper-key+ 16)
(defmacro key-modifier-state-match-p (button modifier-state &body clauses)
  (let ((b (gensym)) (m (gensym)))
    (labels ((test (c) (if (consp c) (ecase (car c) ((and or not) (cons (car c) (mapcar #'test (cdr c)))))
			   (let ((e (or (assoc c '((:left b 256) (:middle b 512) (:right b 1024) (:shift m 1) (:control m 2) (:meta m 4) (:super m 8) (:hyper m 16))) (error "~S is neither a button nor a modifier" c)))) `(logtest ,(if (eq (second e) 'b) b m) ,(third e))))))
      `(let ((,b (or ,button 0)) (,m ,modifier-state)) (declare (ignorable ,b ,m)) (and ,@(mapcar #'test clauses))))))
(defun key-name (code)				;of the 2D layer's number for a key: a keyword
  (cond ((<= #x110011 code #x110028) (intern (format nil "F~D" (- code #x110010)) "KEYWORD"))
	((cdr (assoc code '((10 . :return) (8 . :backspace) (9 . :tab) (27 . :escape) (32 . :space) (#x110001 . :left) (#x110002 . :right) (#x110003 . :up) (#x110004 . :down) (#x110005 . :home) (#x110006 . :end) (#x110007 . :delete) (#x110008 . :page-up) (#x110009 . :page-down) (#x11000A . :help) (#x110031 . :shift) (#x110032 . :control) (#x110033 . :meta) (#x110034 . :super)))))
	((< code 1114112) (intern (string (char-upcase (code-char code))) "KEYWORD")) (t :unknown)))
;;; The mouse was moved while the pointer's held (stages.lisp): how far, in points, right and down. Ours
(defclass pointer-travel-event (device-event) ((dx :initarg :dx :reader pointer-travel-dx) (dy :initarg :dy :reader pointer-travel-dy)))
(defvar *pointer-holder* nil)			;the sheet that has the pointer held
