;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; What's on the screen as the system starts: a tree's section, drawn ring by ring, and what's running on what
(in-package "KERNEL")

(defglobal *built*)				;when: the builder sets it
(defglobal *parts* '(("Kernel" "0.1" :packages ("KERNEL") :sources ("kernel/" "hal/")) ("Ebony" "1.0" :packages ("EBONY") :sources ("ebony/")) ("Common Lisp" "0.1" :packages ("COMMON-LISP") :sources ("lisp/")) ("CLOS" "0.1" :packages ("KERNEL") :sources ("lisp/clos/"))
		     ("System" "0.1" :packages ("KERNEL" "JSON" "HTTP") :sources ("system/")) ("Graphics" "0.1" :packages ("KERNEL") :sources ("graphics/"))))	;the components in this world, in the order they came: the name, the version, and by keywords the names of its packages and where its sources are
(defun note-part (name version &key packages sources) (let ((e (assoc name *parts* :test #'string=)) (new (list name version :packages packages :sources sources))) (setq *parts* (if e (substitute new e *parts*) (append *parts* (list new))))) name)	;whoever defines one says so here
(defun parts-in-lines (l most)			;"Kernel 0.1, Ebony 1.0" and so on, in lines of at most MOST characters
  (let ((lines nil) (now "")) (dolist (e l) (let ((s (format nil "~A~@[ ~A~]" (first e) (second e)))) (cond ((string= now "") (setq now s)) ((> (+ (length now) 3 (length s)) most) (push (concatenate 'string now ",") lines) (setq now s)) (t (setq now (concatenate 'string now ", " s)))))) (nreverse (if (string= now "") lines (cons now lines)))))
(defun root-near (n guess) (let ((x (if (eq guess 0) 1 guess))) (dotimes (i 3 x) (setq x (%lsr (%+ (%+ x (%quotient n x)) 1) 1)))))	;Newton's, from its neighbor's root
(defun ring-color (r all)			;R, in 256ths of a pixel, of ALL: the heartwood dark, the sapwood light, bark around it
  (let* ((part (%quotient (%* r 1024) all)) (wood (cond ((%< part 660) (mix-colors #x5a2c17 #x8a4a26 (%quotient (%* part 256) 660))) ((%< part 700) (mix-colors #x8a4a26 #xd9a566 (%quotient (%* (%- part 660) 256) 40))) ((%< part 965) (mix-colors #xd9a566 #xe8c184 (%quotient (%* (%- part 700) 256) 265))) (t #x2e1a10)))
	 (width (if (%< part 660) 3700 (if (%< part 965) 2900 1500))) (in (%remainder r width)) (late (%quotient (%* in 256) width)))	;each ring darkens toward its edge
    (mix-colors wood #x24110a (cond ((%< late 150) 10) ((%< late 225) (%+ 10 (%quotient (%* (%- late 150) 110) 75))) ((%< late 240) 120) (t (%* (%- 256 late) 7))))))
(defun section-picture (radius around)		;a log's end. The rings aren't quite round: a few slow waves, for which there's room left at the edge, by the angle's cosine and sine
  (let* ((all (* 244 radius)) (across (1+ (* 2 radius))) (pixels (new-words (* across across))))
    (do ((dy (- radius) (1+ dy))) ((> dy radius))
      (let ((guess (* 256 radius)) (row (+ radius (* across (+ dy radius)))))
	(do ((dx (- radius) (1+ dx))) ((> dx radius))
	  (let* ((n (%lsl (%+ (%* dx dx) (%* dy dy)) 16)) (r (root-near n guess)))
	    (setq guess r)
	    (if (%< r 256) (setq r 256))
	    (let* ((c (%quotient (%lsl dx 18) r)) (s (%quotient (%lsl dy 18) r))	;of 1024
		   (c2 (%asr (%- (%* c c) (%* s s)) 10)) (s2 (%asr (%* c s) 9)) (c3 (%asr (%- (%* c2 c) (%* s2 s)) 10)) (s3 (%asr (%+ (%* s2 c) (%* c2 s)) 10)) (c5 (%asr (%- (%* c3 c2) (%* s3 s2)) 10))
		   (wave (%+ (%+ (%* c2 14) (%* s3 11)) (%+ (%* c5 5) (%* s 16)))) (r2 (%+ r (%asr (%* (%asr r 6) wave) 14))) (edge (%- all r2)))
	      (if (%< 0 edge)
		  (let ((color (ring-color r2 all)))
		    (set-word-of (%logior 4278190080 (if (%< edge 512) (mix-colors around color (%lsr edge 1)) color)) pixels (%+ row dx)))))))))
    (picture-of across across pixels)))
(defun draw-section (cx cy radius) (draw-picture *screen* (section-picture radius paper) (- cx radius) (- cy radius)))
(defun machine-text (which) (let* ((buffer (new-string 256)) (n (%hal 17 which (data-address buffer) 255))) (subseq buffer 0 n)))
(defun machine-number (which) (%hal 17 which 0 0))
(defun count-functions () (let ((n 0)) (dolist (p (list-all-packages) n) (dolist (table (list (package-inside p) (package-outside p))) (dolist (e (table-pairs table)) (let ((s (cdr e))) (if (and (eq (symbol-package s) p) s (fboundp s)) (setq n (1+ n)))))))))
(defun herald ()
  (let ((font (make-font "fixed-10x20" 1)) (title (make-font "fixed-9x15B" 3 "Heartwood")) (left 760) (y 296))
    (draw-box *screen* 0 0 *screen-width* *screen-height* paper)
    (draw-section 380 356 280)
    (draw-text *screen* "Heartwood" (- left 8) 100 title ink)
    (draw-text *screen* "A Lisp system, from its own sources" left 236 font accent)
    (flet ((line (label text) (draw-text *screen* label left (setq y (+ y 44)) font faint) (draw-text *screen* text (+ left 220) y font ink)))
      (line "Version" (format nil "~A, 64 bits" *version*))
      (let ((label "Loaded")) (dolist (text (parts-in-lines *parts* 58)) (line label text) (setq label "" y (- y 6))) (setq y (+ y 6)))
      (line "Machine" (format nil "~A, ~D processors, ~D GB" (machine-text 0) (machine-number 2) (ash (machine-number 3) -30)))
      (line "Host" (machine-text 1))
      (line "World" (format nil "~:D functions, built ~A" (count-functions) *built*)))
    (draw-box *screen* 48 700 (- *screen-width* 48) 702 #x4a372a)
    (set-up-console 724 font)
    (show-changes)))
(defun start-screen ()
  (when (and (eq (%hal 16 0) 1) (open-screen "Heartwood"))
    (herald)
    (setq *terminal-io* (console-stream)) (setq *standard-output* *terminal-io* *standard-input* *terminal-io* *error-output* *terminal-io* *debug-io* *terminal-io* *query-io* *terminal-io* *trace-output* *terminal-io*)))
(setq *start-hooks* (append *start-hooks* (list 'start-screen)))
