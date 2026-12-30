;;; -*- Mode: Lisp; Package: CLIM -*-
;;; What things look like. A program asks for a role, (ROLE :LINK), and gets an ink; the skin says which color that is, and another skin can be put on while everything's on the screen: records keep the ink, not its color. Ours, beside the specification.
;;; A skin has to give two colors, :BACKGROUND and :FOREGROUND. What it doesn't say of the others is worked out, so that a program may add roles of its own (ADD-ROLE) to skins that know nothing of them
(in-package "CLIM")

(defvar *skin-turn* 0)				;one more each time: what's been worked out from colors before doesn't hold any more
(defclass role-ink (color) ((name :initarg :name :reader role-name) (now :initform +black+)))
(defmethod color-rgb ((c role-ink)) (color-rgb (slot-value c 'now)))
(defmethod print-object ((c role-ink) s) (print-unreadable-object (c s) (format s "Ink for ~(~A~)" (slot-value c 'name))))
(defvar *roles* nil)				;(name ink how what-for), those that others are worked out from first. HOW: a color, or a function of the skin's others, or a name: the same as that
(defun role (name) (or (second (assoc name *roles*)) (error "No skin has a role ~S" name)))
(defun role-bits (name) (color-bits (role name)))	;#xRRGGBB
(defun color-bits (color) (multiple-value-bind (r g b) (color-rgb color) (flet ((byte-of (x) (round (* 255 x)))) (+ (* 65536 (byte-of r)) (* 256 (byte-of g)) (byte-of b)))))
(defun part-way (a b part) (let ((get #'(lambda (name) (multiple-value-list (color-rgb (role name)))))) (apply #'make-rgb-color (mapcar #'(lambda (x y) (+ x (* part (- y x)))) (funcall get a) (funcall get b)))))
(defun on-top-of (name) #'(lambda () (let ((c (role name))) (if (>= (contrast c (role :background)) (contrast c (role :foreground))) (slot-value (role :background) 'now) (slot-value (role :foreground) 'now)))))	;which of the two can be read on it
(defun brightness (color) (multiple-value-bind (r g b) (color-rgb color) (flet ((part (x) (if (<= x 0.04045) (/ x 12.92) (expt (/ (+ x 0.055) 1.055) 2.4)))) (+ (* 0.2126 (part r)) (* 0.7152 (part g)) (* 0.0722 (part b))))))
(defun contrast (a b) (let ((x (brightness a)) (y (brightness b))) (/ (+ (max x y) 0.05) (+ (min x y) 0.05))))	;from 1 to 21, as the Web Content Accessibility Guidelines have it; text wants 4.5
(defun add-role (name how what-for) (let ((old (assoc name *roles*))) (if old (setf (third old) how (fourth old) what-for) (setq *roles* (append *roles* (list (list name (make-instance 'role-ink :name name) how what-for))))) (if (> *skin-turn* 0) (put-on *skin*)) name))

(defun mixed (part) #'(lambda () (part-way :foreground :background part)))
(mapc #'(lambda (l) (apply #'add-role l))
      (list (list :background +white+ "What everything's drawn on") (list :foreground +black+ "Text")
	    (list :desktop (mixed 0.7) "What windows lie on") (list :border :foreground "Lines round windows") (list :edge :border "Lines round menus") (list :thumb (mixed 0.65) "What part of it is seen, in a scroll bar")
	    (list :panel :background "Menus and questions") (list :field :background "Where one types")
	    (list :faint (mixed 0.42) "Text that matters less") (list :disabled (mixed 0.6) "What can't be chosen now") (list :rule (mixed 0.6) "Thin lines") (list :faint-rule (mixed 0.85) "Lines in tables") (list :grid (mixed 0.78) "The ground of a 3D view")
	    (list :link :foreground "What leads somewhere") (list :lit :foreground "The box round what's under the pointer") (list :chosen (mixed 0.82) "Behind what's chosen, as the editor's region")
	    (list :information :foreground "What may be good to know") (list :success :foreground "It went well") (list :warning :foreground "Something wants looking at") (list :danger :foreground "Something's wrong, or would be lost")
	    (list :comment (mixed 0.35) "Remarks in programs") (list :string :foreground "Strings in programs") (list :keyword :foreground "Keywords in programs")
	    (list :accent :foreground "What's on, and the button that Return presses") (list :accent-text (on-top-of :accent) "What's written there") (list :button :panel "Buttons") (list :button-edge :edge "Lines round buttons and fields")
	    (list :bar :foreground "The lines about the mouse") (list :bar-text (on-top-of :bar) "What's written there")
	    (list :shelf :bar "What belongs to the whole screen: those lines, the time, the activities") (list :shelf-text #'(lambda () (slot-value (role (if (= (role-bits :shelf) (role-bits :bar)) :bar-text :background)) 'now)) "What's written there")))

(defvar *skins* nil)				;(name role #xRRGGBB role #xRRGGBB ...) for each
(defvar *skin* "Classic")
(defvar *skin-fonts* nil) (defvar *fonts-turn* 0)	;(family (roman bold italic bold-italic) ...), the names of files. :INTERFACE is the family of menus, buttons, labels and lists: the same as :FIX, if the skin has none for it
;;; What parts of windows are like, beside their colors: Classic's is NIL for everything. CORNER, MENU-CORNER: how round. SHADOW: how much room a menu's takes. BARS: on which side. TITLE: above a window, and where in that; or its name's below. WINDOWS: they lie on one another on a desktop, see windows.lisp, with corners as round as this; or each has the screen to itself. TASKS: what's at the bottom of the screen. The rest are kinds of gadgets: see looks.lisp
(defparameter *looks* '((:classic) (:eleven :corner 4 :menu-corner 8 :shadow 16 :bars :right :title :left :windows 8 :tasks :bar :knob :ring :field :under) (:orchard :corner 6 :menu-corner 9 :shadow 18 :bars :right :title :center :windows 10 :tasks :dock :knob :round :field :ring) (:aubergine :corner 6 :menu-corner 11 :shadow 18 :bars :right :title :round :windows 12 :tasks :side :knob :round :field :ring)))
(defvar *look* nil)
(defun trait (key) (getf *look* key))
(defun fonts-p (x) (and (listp x) (evenp (length x)) (loop for (family names) on x by #'cddr always (and (member family '(:fix :serif :sans-serif :interface)) (consp names) (stringp (car names)) (every #'(lambda (n) (or (null n) (and (stringp n) (not (find #\/ n))))) names)))))
(defun add-skin (name &rest colors)
  (do ((l colors (cddr l))) ((null l)) (if (or (and (eq (car l) :fonts) (fonts-p (cadr l))) (and (eq (car l) :look) (assoc (cadr l) *looks*)) (and (symbolp (car l)) (integerp (cadr l)) (<= 0 (cadr l) #xffffff))) nil (error "~S ~S isn't a role and its color" (car l) (cadr l))))
  (if (and (getf colors :background) (getf colors :foreground)) nil (error "The skin ~A has to say what :BACKGROUND and :FOREGROUND are" name))
  (setq *skins* (append (remove name *skins* :key #'car :test #'string=) (list (cons name colors)))) name)
(defun skin-named (name) (or (assoc name *skins* :test #'string=) (error "There's no skin ~A" name)))
(defun put-on (name)				;without drawing anything
  (let ((colors (cdr (skin-named name))))
    (dolist (r *roles*) (destructuring-bind (role ink how what) r (declare (ignore what)) (let ((given (getf colors role))) (setf (slot-value ink 'now) (cond (given (color-of-bits given)) ((functionp how) (funcall how)) ((symbolp how) (slot-value (role how) 'now)) (t how))))))
    (if (and (equal *skin-fonts* (getf colors :fonts)) (eq *look* (cdr (assoc (getf colors :look :classic) *looks*)))) nil (progn (setq *skin-fonts* (getf colors :fonts) *look* (cdr (assoc (getf colors :look :classic) *looks*))) (incf *fonts-turn*)))
    (setq *skin* name) (incf *skin-turn*) name))
(add-skin "Classic" :background #xffffff :foreground #x000000)
(add-skin "Dark" :background #x1e1f24 :foreground #xe4e4e7 :panel #x282a31 :field #x282a31 :faint #xa3a7b3 :disabled #x747986 :rule #x5a5f6b :border #x6b7080 :thumb #x4a4e5a :faint-rule #x3a3d47 :link #x8ab4f8 :lit #x8ab4f8 :chosen #x34507a
	  :information #x8ab4f8 :success #x7fcf8f :warning #xf2c25c :danger #xff8a80 :comment #x9aa0ac :string #xa5d6a0 :keyword #xd7a6f0 :bar #x111216 :bar-text #xe4e4e7)
(add-skin "High Contrast" :background #x000000 :foreground #xffffff :faint #xe0e0e0 :disabled #xa0a0a0 :rule #xffffff :thumb #xa0a0a0 :faint-rule #xa0a0a0 :link #x66ccff :lit #xffff00 :chosen #x004a99
	  :information #x66ccff :success #x66ff66 :warning #xffff00 :danger #xffa0a0 :comment #xc8c8c8 :string #x99ff99 :keyword #xffb3ff :bar #xffffff :bar-text #x000000)
;;; as many know it from their other computer: its colors and its kind of letters, by the two fonts that Microsoft gives away
(defparameter *eleven-fonts* '(:fix ("CascadiaMono-Regular" "CascadiaMono-Bold" "CascadiaMono-Italic" "CascadiaMono-BoldItalic") :sans-serif ("selawk" "selawkb") :interface ("selawk" "selawkb")))
(add-skin "Eleven" :look :eleven :fonts *eleven-fonts* :desktop #x8fb4d9 :accent #x005fb8 :accent-text #xffffff :button #xffffff :button-edge #xd0d0d0 :background #xf9f9f9 :foreground #x1b1b1b :panel #xffffff :field #xffffff :faint #x5d5d5d :disabled #x9b9b9b :rule #xc8c8c8 :border #xe0e0e0 :edge #xb8b8b8 :thumb #xc4c4c4 :faint-rule #xe5e5e5 :grid #xd6d6d6 :link #x005fb8 :lit #x0078d4 :chosen #xcce4f7
	  :information #x005fb7 :success #x0f7b0f :warning #x8a5000 :danger #xc42b1c :comment #x087508 :string #xa31515 :keyword #x0000e0 :bar #xeaeef4 :bar-text #x1b1b1b)
(add-skin "Eleven Dark" :look :eleven :fonts *eleven-fonts* :desktop #x16304a :accent #x60cdff :accent-text #x000000 :button #x333333 :button-edge #x4a4a4a :background #x202020 :foreground #xffffff :panel #x2c2c2c :field #x2d2d2d :faint #xc8c8c8 :disabled #x7a7a7a :rule #x5a5a5a :border #x3a3a3a :edge #x5a5a5a :thumb #x6a6a6a :faint-rule #x3a3a3a :grid #x404040 :link #x60cdff :lit #x60cdff :chosen #x004a78
	  :information #x60cdff :success #x6ccb5f :warning #xfce100 :danger #xff99a4 :comment #x7fb36b :string #xce9178 :keyword #x6cb2ec :bar #x1a1c22 :bar-text #xffffff)
;;; and as others know it from theirs. Typed letters are DejaVu's, whose sister Menlo is that system's own
(defparameter *orchard-fonts* '(:sans-serif ("Inter-Regular" "Inter-SemiBold" "Inter-Italic" "Inter-BoldItalic") :interface ("Inter-Regular" "Inter-SemiBold" "Inter-Italic" "Inter-BoldItalic")))
(add-skin "Orchard" :look :orchard :fonts *orchard-fonts* :desktop #x8ea6c4 :accent #x007aff :accent-text #xffffff :button #xffffff :button-edge #xcfcfd4 :background #xffffff :foreground #x1d1d1f :panel #xf6f6f6 :field #xffffff :faint #x6a6a70 :disabled #xa8a8ad :rule #xc4c4c8 :border #xd8d8dc :edge #xc8c8cc :thumb #xb8b8bc :faint-rule #xe5e5ea :grid #xd8d8dc :link #x0060c8 :lit #x007aff :chosen #xb3d7ff
	  :information #x0060c8 :success #x1a7a2c :warning #x8a5200 :danger #xc8102e :comment #x5d6c79 :string #xc41a16 :keyword #x9b2393 :bar #xececee :bar-text #x1d1d1f)
(add-skin "Orchard Dark" :look :orchard :fonts *orchard-fonts* :desktop #x27324a :accent #x0a84ff :accent-text #xffffff :button #x3a3a3c :button-edge #x505054 :background #x1e1e1e :foreground #xf5f5f7 :panel #x2a2a2c :field #x2a2a2c :faint #xaeaeb2 :disabled #x7c7c80 :rule #x545458 :border #x3a3a3c :edge #x545458 :thumb #x6c6c70 :faint-rule #x3a3a3c :grid #x404044 :link #x6cb4ff :lit #x409cff :chosen #x264f78
	  :information #x6cb4ff :success #x32d74b :warning #xffd60a :danger #xff8a80 :comment #x98a4b0 :string #xff8170 :keyword #xff7ab2 :bar #x2c2c2e :bar-text #xf5f5f7)
;;; and as others again know it from theirs. Its letters are Inter's too, which GNOME's own come from
(add-skin "Aubergine" :look :aubergine :fonts *orchard-fonts* :desktop #x772953 :accent #xc7421a :accent-text #xffffff :button #xf0f0f0 :button-edge #xd2d0cf :background #xffffff :foreground #x2d2d2d :panel #xfafafa :field #xffffff :faint #x666463 :disabled #xa5a3a2 :rule #xc6c3c1 :border #xdad7d5 :edge #xbfbbb8 :thumb #xb4b0ad :faint-rule #xe6e4e2 :grid #xd9d6d4 :link #x0b62a8 :lit #xe95420 :chosen #xf8cdbd
	  :information #x0b62a8 :success #x0b7a34 :warning #x8a5000 :danger #xb8122b :comment #x67706a :string #x0b7a34 :keyword #x8a1f66 :bar #xebebeb :bar-text #x2d2d2d :shelf #x1a1118 :shelf-text #xf7f7f7)
(add-skin "Aubergine Dark" :look :aubergine :fonts *orchard-fonts* :desktop #x3b1430 :accent #xe95420 :accent-text #x000000 :button #x3d3d3d :button-edge #x555250 :background #x1f1f1f :foreground #xf7f7f7 :panel #x2c2c2c :field #x2a2a2a :faint #xb5b1ae :disabled #x7d7a78 :rule #x575452 :border #x3b3937 :edge #x575452 :thumb #x6e6a67 :faint-rule #x3b3937 :grid #x424040 :link #x6fb7ec :lit #xf07746 :chosen #x6d2f17
	  :information #x6fb7ec :success #x5fd07f :warning #xf5c04c :danger #xff8f8a :comment #xa39e9a :string #x8bd49c :keyword #xe79ac8 :bar #x303030 :bar-text #xf7f7f7 :shelf #x120c11 :shelf-text #xf7f7f7)
(put-on "Classic")
