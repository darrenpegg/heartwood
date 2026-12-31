;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Sound out: samples a program makes, played one after another (hal/sound.txt). What several play is heard together. Ours
;;;   (let ((s (open-sound :rate 22050))) (play-samples s (vector 0 3000 ...)) ... (close-sound s))
;;; PLAY-SAMPLES doesn't wait. One that goes on, as a game's, gives a little more each time SOUND-WAITING says that there's less than so much left: a tenth of a second is safe, a twentieth is quicker to be heard
(in-package "KERNEL")
(defstruct (sound (:constructor new-sound (number rate channels)) (:print-function (lambda (s to d) (declare (ignore d)) (print-unreadable-object (s to) (format to "Sound, ~:D samples a second~:[~; for two ears~]~:[~;, closed~]" (sound-rate s) (= (sound-channels s) 2) (= (sound-number s) 0)))))) number rate channels (room nil))
(defun open-sound (&key (rate 44100) (channels 1))	;CHANNELS: 1, or 2 for two ears
  (let ((n (%hal 101 rate channels))) (if (eql n 0) (error "Nothing can be played with ~S samples a second for ~S" rate channels) (new-sound n rate channels))))
(defun close-sound (s) (let ((n (sound-number s))) (setf (sound-number s) 0) (if (eql n 0) nil (%hal 105 n))) nil)	;what's still waiting isn't heard any more
(defun play-samples (s v &key (start 0) end)	;whole numbers from -32,768 to 32,767, what's past them is cut; for two ears left and right in turn
  (let* ((n (- (or end (length v)) start)) (room (if (and (sound-room s) (>= (* 2 (length (sound-room s))) n)) (sound-room s) (setf (sound-room s) (new-words (max 1024 (ash (1+ n) -1)))))))
    (declare (fixnum n start))
    (if (/= 0 (rem n (sound-channels s))) (error "~D samples aren't as many for one ear as for the other" n))
    (flet ((at (i) (declare (fixnum i)) (if (< i n) (let ((x (aref v (the fixnum (+ start i))))) (declare (fixnum x)) (logand (if (< x -32768) -32768 (if (> x 32767) 32767 x)) 65535)) 0)))
      (do ((i 0 (+ i 2)) (k 0 (1+ k))) ((>= i n)) (declare (fixnum i k)) (set-word-of (logior (the fixnum (at i)) (the fixnum (ash (the fixnum (at (1+ i))) 16))) room k)))
    (if (or (= n 0) (eql (sound-number s) 0)) nil (= 1 (%hal 102 (sound-number s) (data-address room) (floor n (sound-channels s)))))))
(defun sound-waiting (s) (if (eql (sound-number s) 0) 0 (/ (%hal 103 (sound-number s)) (float (sound-rate s)))))	;seconds of it that haven't been taken to be played yet
(defun set-loudness (s part) (%hal 104 (sound-number s) (max 0 (round (* 256 part)))) part)	;1 is as it's given
