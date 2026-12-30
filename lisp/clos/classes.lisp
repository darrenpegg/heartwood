;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Classes and their objects. Written from the standard (chapters 4 and 7) and "The Art of the Metaobject Protocol" (Kiczales, des Rivieres and Bobrow, 1991), whose names the functions beneath have where they do the same.
;;; An object is its layout, then its slots, then one spare word. A slot is at the same place in every object with the same layout, so one comparison and one load get it.
;;; When a class is defined again it gets a new layout, and the old one is stale: an object that still has it is brought up to date the next time it's used.
;;; Slots an older object has no room for are in a vector that the spare word has; such objects have a layout of their own, that says so. Structures and conditions are classes as well: theirs come from their layouts
(in-package "KERNEL")

(defstruct (class (:print-function print-class)) name (supers nil) (subs nil) (cpl nil) (layout nil) (own-slots nil) (slots nil) (own-defaults nil) (defaults nil) (options nil) (makers nil))
(defstruct (built-in-class (:include class))) (defstruct (structure-class (:include class))) (defstruct (standard-class (:include class)))
(defstruct (forward-referenced-class (:include class)))	;named as a superclass, but not defined yet
(defstruct (slot-definition (:print-function print-slot-definition)) name (initargs nil) (initform nil) (initfunction nil) (allocation :instance) (type t) (readers nil) (writers nil) (documentation nil) (cell nil) (place nil))	;CELL: (value), if the class has it for all its objects
(defun print-class (c s d) d (format s "#<~S ~S>" (layout-name (layout-of c)) (class-name c)))
(defun print-slot-definition (x s d) d (format s "#<Slot ~S>" (slot-definition-name x)))
(defglobal *class-lock* (make-lock "classes"))	;whoever changes a class, a generic function or what they remember has it

;;; ---- layouts. A class's own have a vector in their fourth word: where each slot is, whether it's stale, what remembers it, and the number of slots in the object itself
;;; Where: a number, the slot's in the object; a cons, the cell a class has; a negative number, -1 the first in the spare vector
(defmacro layout-class (l) `(layout-extra ,l)) (defmacro layout-info (l) `(layout-more ,l))
(defmacro info-places (i) `(svref ,i 0)) (defmacro info-stale (i) `(svref ,i 1)) (defmacro info-users (i) `(svref ,i 2)) (defmacro info-size (i) `(svref ,i 3))
(defun class-layout-new (class places size) (let ((l (new-layout (class-name class) nil nil 0))) (setf (layout-class l) class (layout-info l) (vector places nil nil size)) l))
(defun standard-instance-p (x) (and (instancep x) (layout-info (layout-of x)) t))
(defun place-in (layout name)			;or NIL
  (let ((info (layout-info layout)))
    (if info (cdr (assoc-eq name (info-places info)))
	(let ((i 0)) (dolist (s (layout-slots layout) nil) (if (eq (car s) name) (return i)) (setq i (1+ i)))))))
(defun current-layout (x)			;X's, once it's up to date
  (loop (let* ((layout (layout-of x)) (info (layout-info layout))) (if (and info (info-stale info)) (bring-up-to-date x layout) (return layout)))))
;;; Another thread may bring X up to date whenever this one can be stopped: as a function's entered, or a loop goes round. So that X still has LAYOUT is looked at in the same breath as the slot's read or written; if it hasn't, the whole is done again
(defun slot-now (x name)			;what's there, even if that's the word for no value, and T; or NIL and NIL: no such slot
  (loop
    (let* ((layout (current-layout x)) (place (place-in layout name)))
      (cond ((null place) (return (values nil nil))) ((consp place) (return (values (car place) t)))
	    ((>= place 0) (let ((at (+ 13 (* 8 place)))) (let ((v (%read x at))) (if (eq (%read x 5) layout) (return (values v t))))))
	    (t (let* ((v (%read x (+ 13 (* 8 (info-size (layout-info layout)))))) (now (%read x 5))) (if (eq now layout) (return (values (svref v (- -1 place)) t)))))))))
(defun put-slot-now (new x name)		;T, or NIL: no such slot
  (loop
    (let* ((layout (current-layout x)) (place (place-in layout name)))
      (cond ((null place) (return nil)) ((consp place) (rplaca place new) (return t))
	    ((>= place 0) (let ((at (+ 13 (* 8 place)))) (if (eq (%read x 5) layout) (progn (%write new x at) (return t)))))
	    (t (let* ((v (%read x (+ 13 (* 8 (info-size (layout-info layout)))))) (now (%read x 5))) (if (eq now layout) (progn (setf (svref v (- -1 place)) new) (if (eq (layout-of x) layout) (return t))))))))))
(defmacro unbound-word-p (x) `(eq ,x (%unbound)))

;;; ---- finding them
(define-condition no-such-class (error) ((name)) (:report (lambda (c s) (format s "There's no class named ~S" (condition-slot c 'name)))))
(defun class-of-layout (l) (or (layout-class l) (setf (layout-class l) (class-for-layout l))))
(defun class-for-layout (l)			;a structure's, or a condition's
  (let* ((name (layout-name l)) (parent (layout-parent l)) (super (cond (parent (class-of-layout parent)) ((eq name 'condition) (find-class t)) (t (find-class 'structure-object)))) (i -1)
	 (slots (mapcar #'(lambda (s) (make-slot-definition :name (first s) :initargs (list (second s)) :initform (third s) :place (setq i (1+ i)))) (layout-slots l)))
	 (more (mapcar #'find-class (get name 'more-parents))) (c (make-structure-class :name name :supers (cons super more) :layout l :slots slots)))
    (setf (class-cpl c) (if more (class-order c) (cons c (class-cpl super)))) (with-lock (*class-lock*) (dolist (s (class-supers c)) (push c (class-subs s)))) c))
(defun find-class (name &optional (errorp t) environment)
  (declare (ignore environment))
  (let ((l (get name 'ebony::layout)) (c (get name 'class)))
    (cond (l (class-of-layout l)) ((and c (not (forward-referenced-class-p c))) c) (errorp (error 'no-such-class :name name)) (t nil))))
(defun (setf find-class) (class name &optional errorp environment) (declare (ignore errorp environment)) (if (class-p class) (remprop name 'ebony::layout)) (setf (get name 'class) class))
(defun class-named (x) (if (class-p x) x (find-class x)))
(defun class-or-forward (x)
  (if (class-p x) x (or (find-class x nil) (get x 'class) (setf (get x 'class) (make-forward-referenced-class :name x)))))
(defun define-built-in (name supers)
  (let* ((supers (mapcar #'find-class supers)) (c (make-built-in-class :name name :supers supers)))
    (setf (get name 'class) c (class-cpl c) (class-order c)) (dolist (s supers) (push c (class-subs s))) c))

;;; the order of a class and all above it, as section 4.3.5 has it: of those that nothing left must come before, the one with a direct subclass nearest the end of what's ordered already
(defun class-order (class)
  (let ((all nil) (pairs nil) (out nil))
    (labels ((visit (c) (if (member-eq c all) nil (progn (push c all) (let ((before c)) (dolist (s (class-supers c)) (push (cons before s) pairs) (setq before s))) (dolist (s (class-supers c)) (visit s))))))
      (visit class))
    (loop
      (if (null all) (return (reverse out)))
      (let* ((free (remove-if #'(lambda (c) (some #'(lambda (p) (eq (cdr p) c)) pairs)) all))
	     (next (cond ((null free) (error "The superclasses of ~S can't be put in an order" (class-name class))) ((null (cdr free)) (car free))
			 (t (dolist (o out) (let ((c (find-if #'(lambda (c) (member-eq c (class-supers o))) free))) (if c (return c))))))))
	(push next out) (setq all (remove next all :test #'eq) pairs (remove-if #'(lambda (p) (eq (car p) next)) pairs))))))
(defun subclassp (a b) (cond ((or (eq a b) (member-eq b (class-cpl a))) t) ((class-layout a) nil) (t (some #'(lambda (s) (subclassp s b)) (class-supers a)))))	;one that nothing's been made of yet has no order

(let ((c (make-built-in-class :name t))) (setf (get 't 'class) c (class-cpl c) (list c)))
(dolist (l '((standard-object t) (structure-object t) (symbol t) (character t) (function t) (generic-function function) (standard-generic-function generic-function)
	     (number t) (complex number) (real number) (float real) (single-float float) (double-float float) (rational real) (ratio rational) (integer rational) (fixnum integer) (bignum integer)
	     (sequence t) (list sequence) (cons list) (null symbol list) (array t) (vector array sequence) (string vector) (bit-vector vector)))
  (define-built-in (car l) (cdr l)))
(defun class-of (x) (cond ((instancep x) (class-of-layout (layout-of x))) (t (find-class (built-in-name x)))))
(defun built-in-name (x)
  (cond ((null x) 'null) ((fixnump x) 'fixnum) ((consp x) 'cons) ((symbolp x) 'symbol) ((characterp x) 'character) ((stringp x) 'string) ((functionp x) (if (generic-function-of x) 'standard-generic-function 'function))
	((single-float-p x) 'single-float) ((double-float-p x) 'double-float) ((bignump x) 'bignum) ((ratiop x) 'ratio) ((complexp x) 'complex) ((bit-vector-p x) 'bit-vector) ((vectorp x) 'vector) ((arrayp x) 'array) (t 't)))
(defun of-class-p (x class) (if (member-eq class (class-cpl (class-of x))) t nil))

;;; ---- defining one
(defun merged-slot (class name)			;what a class's slot comes to, from all that have one of that name
  (let* ((all (mapcan #'(lambda (c) (let ((s (find name (class-own-slots c) :key #'slot-definition-name))) (if s (list s) nil))) (class-cpl class)))
	 (first (car all)) (form (find-if #'slot-definition-initfunction all)) (types (remove-duplicates (remove t (mapcar #'slot-definition-type all)) :test #'equal)))
    (make-slot-definition :name name :initargs (remove-duplicates (mapcan #'(lambda (s) (copy-list (slot-definition-initargs s))) all)) :initform (and form (slot-definition-initform form)) :initfunction (and form (slot-definition-initfunction form))
      :allocation (slot-definition-allocation first) :type (cond ((null types) t) ((null (cdr types)) (car types)) (t (cons 'and types))) :documentation (some #'slot-definition-documentation all) :cell (slot-definition-cell first))))
(defun ready-p (class) (or (class-layout class) (not (standard-class-p class))))
(defun make-ready (class)			;its order, slots and layout, once all above it are defined
  (with-lock (*class-lock*)
    (dolist (s (class-supers class)) (if (forward-referenced-class-p s) (error "~S has a superclass that isn't defined yet: ~S" (class-name class) (class-name s))) (if (ready-p s) nil (make-ready s)))
    (setf (class-cpl class) (class-order class))
    (let ((names nil) (n 0) (places nil))
      (dolist (c (reverse (class-cpl class))) (dolist (s (class-own-slots c)) (pushnew (slot-definition-name s) names)))	;those from above first, so that they stay where they are
      (setf (class-slots class)
	    (mapcar #'(lambda (name) (let ((s (merged-slot class name))) (if (eq (slot-definition-allocation s) :instance) (setf (slot-definition-place s) n n (1+ n)) (setf (slot-definition-place s) (slot-definition-cell s))) (push (cons name (slot-definition-place s)) places) s)) (nreverse names)))
      (setf (class-defaults class) (remove-duplicates (mapcan #'(lambda (c) (copy-list (class-own-defaults c))) (class-cpl class)) :key #'first :from-end t))
      (setf (class-layout class) (class-layout-new class places n))))
  class)
(defun class-ready (class) (if (ready-p class) nil (make-ready class)) class)

(defun give-class (class supers slots defaults options)
  (let ((supers (mapcar #'class-or-forward supers)))
    (dolist (s supers) (if (or (forward-referenced-class-p s) (standard-class-p s) (eq (class-name s) 'standard-object)) nil (error "~S can't be a superclass of ~S: it's of another kind" (class-name s) (class-name class))))
    (if (null supers) (setq supers (list (find-class 'standard-object))))
    (remove-accessors class)
    (dolist (s (class-supers class)) (setf (class-subs s) (remove class (class-subs s) :test #'eq)))
    (dolist (s supers) (pushnew class (class-subs s)))
    (let ((names nil)) (dolist (s slots) (let ((n (slot-definition-name s))) (if (member-eq n names) (error "~S has two slots named ~S" (class-name class) n)) (push n names))))
    (dolist (s slots)
      (if (eq (slot-definition-allocation s) :class)
	  (let ((old (find (slot-definition-name s) (class-own-slots class) :key #'slot-definition-name)))	;a class's slot keeps its value
	    (setf (slot-definition-cell s) (cond ((and old (slot-definition-cell old))) (t (list (if (slot-definition-initfunction s) (funcall (slot-definition-initfunction s)) (%unbound)))))))))
    (setf (class-supers class) supers (class-own-slots class) slots (class-own-defaults class) defaults (class-options class) options) class))
(defun ensure-class (name supers slots defaults options)	;what DEFCLASS comes to
  (with-lock (*class-lock*)
    (let* ((old (find-class name nil)) (there (or old (get name 'class))) (slots (mapcar #'(lambda (s) (apply #'make-slot-definition s)) slots)) (class nil))
      (cond ((and old (standard-class-p old)) (setq class old) (redefine-class class #'(lambda () (give-class class supers slots defaults options))))
	    (t (setq class (give-class (make-standard-class :name name) supers slots defaults options))
	       (if (and there (forward-referenced-class-p there)) (dolist (c (class-subs there)) (setf (class-supers c) (substitute class there (class-supers c))) (push c (class-subs class))))
	       (setf (find-class name) class)))
      (add-accessors class) class)))
(defun class-and-below (class) (let ((out nil)) (labels ((visit (c) (if (member-eq c out) nil (progn (push c out) (dolist (s (class-subs c)) (visit s)))))) (visit class)) (nreverse out)))
(defun redefine-class (class change)
  (let ((all (class-and-below class)))
    (funcall change)
    (dolist (c all) (when (and (standard-class-p c) (class-layout c)) (let ((old (class-layout c))) (setf (class-layout c) nil (class-makers c) nil) (make-ready c) (make-stale old))))))
(defun make-stale (layout) (setf (info-stale (layout-info layout)) t) (forget-layout layout t))
(defun forget-layout (layout stale)		;all that remembers it forgets it. Variants are among its users
  (let* ((info (layout-info layout)) (users (info-users info)))
    (setf (info-users info) (if stale nil (remove-if-not #'layout-p users)))
    (dolist (u users) (cond ((consp u) (rplaca u '(nil))) ((layout-p u) (if stale (make-stale u) (forget-layout u nil))) (t (forget-classes u))))))
(defun remembered-by (layout user) (with-lock (*class-lock*) (pushnew user (info-users (layout-info layout)))))
(defun make-instances-obsolete (class) (let ((class (class-named class))) (with-lock (*class-lock*) (redefine-class class #'(lambda () nil))) class))

;;; ---- objects. New slots of an older one that don't fit go to a vector in its spare word
(defun allocate-object (class)
  (let* ((layout (class-layout (class-ready class))) (n (info-size (layout-info layout))) (x (new-instance layout (1+ n)))) (dotimes (i n x) (set-instance-word x i (%unbound)))))
(defun object-room (x) (- (%- (%lsr (%read-64 x -3) 16) 2) 1))	;for how many slots there is, besides the spare word
(defun layout-for-room (class room)		;the class's, or if its slots need more than ROOM one with the rest in the vector. The spare word is where its size says, so that's the room if there's more
  (let* ((layout (class-layout (class-ready class))) (info (layout-info layout)))
    (if (or (= room (info-size info)) (= room (1+ (info-size info)))) layout	;(sizes are even, so there may be one more)
	(or (dolist (u (info-users info) nil) (if (and (layout-p u) (= (info-size (layout-info u)) room)) (return u)))
	    (let ((l (class-layout-new class (mapcar #'(lambda (p) (cons (car p) (let ((at (cdr p))) (if (and (integerp at) (>= at room)) (- (- at room -1)) at)))) (info-places info)) room))) (push l (info-users info)) l)))))
(defun set-instance-layout (x layout) (%write layout x 5))
(defun give-layout (x class)			;X becomes one of CLASS: gives (name value) of the slots it had, and the names of those that are new. The class lock is held
  (let* ((old (layout-of x)) (had (mapcar #'(lambda (p) (list (car p) nil (cdr p))) (info-places (layout-info old)))) (size (info-size (layout-info old))) (room (object-room x)) (layout (layout-for-room class room)) (places (info-places (layout-info layout)))
	 (over (count-if #'(lambda (p) (and (integerp (cdr p)) (< (cdr p) 0))) places)) (spare (if (= over 0) nil (let ((v (make-array over))) (dotimes (i over v) (setf (svref v i) (%unbound))))))
	 (moves (mapcan #'(lambda (p) (let ((h (assoc-eq (car p) had))) (if (and h (integerp (cdr p))) (list (cons h (cdr p))) nil))) places)))
    (with-others-stopped			;from here nothing's allocated
      (let ((were (instance-word x size)))
	(dolist (h had) (let ((at (third h))) (rplaca (cdr h) (if (consp at) (car at) (if (%< at 0) (%read were (%+ 11 (%lsl (%- -1 at) 3))) (instance-word x at)))))))
      (dotimes (i (%+ room 1)) (set-instance-word x i (%unbound)))
      (dolist (m moves) (let ((v (cadr (car m))) (at (cdr m))) (if (%< at 0) (%write v spare (%+ 11 (%lsl (%- -1 at) 3))) (set-instance-word x at v))))
      (set-instance-word x (info-size (layout-info layout)) spare)
      (set-instance-layout x layout))
    (values (remove-if #'(lambda (h) (unbound-word-p (second h))) had) (mapcan #'(lambda (p) (if (or (consp (cdr p)) (assoc-eq (car p) had)) nil (list (car p)))) places))))
(defun bring-up-to-date (x old)
  (let ((had nil) (new nil) (gone nil) (done nil))
    (with-lock (*class-lock*)
      (when (eq (layout-of x) old)
	(let ((class (layout-class old))) (multiple-value-setq (had new) (give-layout x class)) (setq gone (remove-if #'(lambda (h) (or (consp (third h)) (place-in (layout-of x) (car h)))) had) done t))))
    (if done (update-instance-for-redefined-class x (nreverse new) (mapcar #'car gone) (mapcan #'(lambda (h) (list (first h) (second h))) gone)))))
