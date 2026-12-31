;;; Languages (system/language.lisp) with a translator that only pretends, so that what comes is known: what's shown, what's refused, what's kept, commands typed in either language, and another language chosen while it's at work. Run by tests/language.sh, in a hidden window
(in-package "CLIM-USER")
(defvar *looked* 0) (defvar *wrong* 0) (defvar *answers*)
(defun is (what x y) (incf *looked*) (if (equal x y) t (progn (incf *wrong*) (format *answers* "WRONG ~A: ~S, not ~S~%" what x y) nil)))
(defun wait-till (what f) (dotimes (i 1500 (is what :never :came)) (if (funcall f) (return t) (sleep 0.01))))
(defun its-word (language text) (if (find #\~ text) (concatenate 'string text " " language) (concatenate 'string language " " text)))
(defvar *asked-for* nil) (defvar *spoil* nil) (defvar *slowly* 0)
(defun pretend (language l tell)
  (loop (if (null l) (return)) (dolist (e l) (push (list language (first e)) *asked-for*)) (sleep *slowly*)
    (if (funcall tell (mapcar #'(lambda (e) (list (first e) (if (and *spoil* (funcall *spoil* (first e))) (funcall *spoil* (first e)) (its-word language (first e))) (second e))) l)) nil (return))
    (setq l (kernel::next-wanted language 24))))
(defun known (text) (and kernel::*in-language* (gethash text kernel::*in-language*)))
(defun idle () (wait-till "it's done" #'(lambda () (and (null kernel::*translating*) (null kernel::*wanted*) (null kernel::*all-wanted*)))))
(defun said-in (s) (with-output-to-string (o) (kernel::with-standard-io-syntax (princ s o))))

(defun run-language-tests (file folder shipped)
  (with-open-file (*answers* file :direction :output :if-exists :supersede :if-does-not-exist :create)
    (handler-case
	(let ((own (concatenate 'string folder "languages/Spanish")))
	  ;; what fits
	  (dolist (c '(("~A is loaded.~%" "~A cargado.~%" t) ("~A is loaded.~%" "cargado" nil) ("~A of ~D" "~D de ~A" nil) ("~D token~:P" "~D Token" t) ("~:[off~;on~]" "~:[no~;sí~]" t) ("~:[off~;on~]" "~:[no~]" nil) ("~2,'0D ~~" "~2,'0d ~~" t) ("Control-U ~D" "Maj-U ~D" nil) ("Control-U ~D" "Control-U ~D" t) ("Save" "" nil) ("Save" "  " nil) ("Save" "a~Ab" nil) ("Save" "Gu
ardar" nil)))
	    (is (list "fits" c) (kernel::translation-fits-p (first c) (second c)) (third c)))
	  (is "too long" (kernel::translation-fits-p "Save" (make-string 400 :initial-element #\a)) nil)
	  ;; which language a text is in
	  (dolist (x '(("en" "The committee agreed that it would not be possible to finish the bridge before winter.") ("fr" "Le comité a convenu qu'il ne serait pas possible de terminer le pont avant l'hiver.") ("de" "Der Ausschuss war sich einig, dass die Brücke nicht vor dem Winter fertig werden kann.") ("es" "El comité acordó que no sería posible terminar el puente antes del invierno, pero lo van a intentar.") ("it" "Il comitato ha deciso che non sarebbe stato possibile finire il ponte prima dell'inverno.") ("pt" "O comitê decidiu que não seria possível terminar a ponte antes do inverno.") ("nl" "De commissie vond dat het niet mogelijk was om de brug voor de winter af te maken.") ("sv" "Kommittén var överens om att det inte skulle vara möjligt att bli klar med bron före vintern.") ("pl" "Komitet uznał, że nie będzie możliwe ukończenie mostu przed zimą, ale nie jest to pewne.") ("ja" "委員会は、冬の前に橋を完成させることはできないと判断した。") ("zh" "委员会认为冬天之前不可能完成这座桥。") ("ko" "위원회는 겨울 전에 다리를 완성할 수 없다고 판단했다.") ("ru" "Комитет решил, что закончить мост до зимы невозможно.") ("uk" "Комітет вирішив, що закінчити міст до зими неможливо, і їх це засмутило.") ("ar" "قررت اللجنة أنه لا يمكن الانتهاء من الجسر قبل الشتاء") ("el" "Η επιτροπή αποφάσισε ότι δεν είναι δυνατόν να τελειώσει η γέφυρα.") ("he" "הוועדה החליטה שאי אפשר לסיים את הגשר לפני החורף"))) (is (list "in" (first x)) (kernel::language-of-text (second x)) (first x)))
	  (is "too short to tell" (list (kernel::language-of-text "Home") (kernel::language-of-text "Home About Contact" "fr-CA")) '(nil "fr")) (is "what it's said to be, but isn't" (kernel::language-of-text "Le chat est sur la table et il dort avec les enfants dans une boîte." "en") "fr")
	  (is "names" (list (kernel::language-name "de") (kernel::language-code "Japanese") (kernel::language-part "pt-BR")) '("German" "ja" "pt"))
	  ;; English: nothing's asked for, and it's the same text
	  (kernel::translate-with 'pretend) (let ((x "Save")) (is "the same one" (eq (kernel::tr x) x) t)) (is "nothing asked" *asked-for* nil)
	  ;; one with a file that's the user's: that's never asked for again
	  (ensure-directories-exist own) (kernel::write-whole-file own (format nil ";;; mine~%(\"Stop\" \"¡Alto!\")~%(\"~~A is loaded.~~%\" \"broken\")~%"))
	  (setq *spoil* #'(lambda (text) (cond ((string= text "Summarize") "Spanish Clear") ((string= text "~A or ~A") "nothing") (t nil))))
	  (kernel::change-setting "language" "Spanish") (kernel::tr "A new text here") (idle)
	  (is "mine stays" (known "Stop") "¡Alto!") (is "not asked for again" (member '("Spanish" "Stop") *asked-for* :test #'equal) nil) (is "a new one" (kernel::tr "A new text here") "Spanish A new text here")
	  (is "what was shown goes before the rest" (and (position "A new text here" *asked-for* :key #'second :test #'equal) (> (position "A new text here" *asked-for* :key #'second :test #'equal) 100)) t)
	  (is "codes that don't fit" (kernel::tr "~A or ~A" :format) "~A or ~A") (is "asked for once" (count "~A or ~A" *asked-for* :key #'second :test #'equal) 1)
	  (is "no two commands of a name" (and (or (null (known "Summarize")) (null (known "Clear"))) t) t) (is "nearly all" (> (hash-table-count kernel::*in-language*) 200) t)
	  (is "a user's own" (kernel::tr-if-known "my-file.lisp") "my-file.lisp") (is "with a number" (kernel::numbered-tr "Editor 3") "Spanish Editor 3")
	  (let ((l (kernel::read-kept own))) (is "it's in the file" (second (assoc "A new text here" l :test #'equal)) "Spanish A new text here") (is "mine's still there" (second (assoc "Stop" l :test #'equal)) "¡Alto!"))
	  (setq *spoil* nil)
	  ;; commands: shown so, typed so or in English
	  (let* ((table (find-command-table 'clim::system-commands)) (name (car (find-if #'cadr (slot-value table 'clim::commands)))) (typed (command-line-name-for-command name table)) (new (clim::shown-name name table)))
	    (is "codes only" (mapcar #'(lambda (s) (and (kernel::words-to-say-p s) t)) '("~A ~A" "~{~S~^, ~}" "~2,'0D: ~D" "~A a" "Save")) '(nil nil nil t t)) (kernel::tr typed :command) (idle) (setq new (clim::shown-name name table)) (is "its name's another" (string= new typed) nil) (dolist (s (list new typed (string-downcase typed))) (is (list "typed" s) (third (multiple-value-list (clim::command-table-complete-input table s :complete))) name)))
	  ;; another chosen while it works; and back
	  (setq *slowly* 0.3 *asked-for* nil) (kernel::change-setting "language" "German") (sleep 0.5) (kernel::change-setting "language" "French") (idle)
	  (is "French, all of it" (> (hash-table-count kernel::*in-language*) 200) t) (is "and only that" (block other (maphash #'(lambda (k v) (declare (ignore k)) (if (search "German" v) (return-from other v))) kernel::*in-language*) nil) nil)
	  (setq *slowly* 0) (kernel::change-setting "language" "English") (is "English again" (kernel::tr "Cancel") "Cancel")
	  (setq *asked-for* nil) (kernel::change-setting "language" "Spanish") (idle) (is "known from the file" (known "Cancel") "Spanish Cancel") (is "so nearly nothing's asked for" (< (length *asked-for*) 6) t)
	  ;; those that come with the system: every text there is, all fit, and each command its own name
	  (let ((texts (kernel::read-kept (concatenate 'string shipped "texts"))))
	    (is "texts" (> (length texts) 300) t)
	    (dolist (k '("French" "Spanish" "German" "Japanese" "Chinese"))
	      (let ((l (kernel::read-kept (concatenate 'string shipped k))) (names nil))
		(dolist (x texts) (let ((e (find (first x) l :key #'first :test #'string=))) (is (list k (first x)) (and e (kernel::translation-fits-p (first e) (second e))) t) (if (and e (string= (string (second x)) "COMMAND")) (progn (is (list k "no other of that name" (second e)) (find (second e) names :test #'string-equal) nil) (push (second e) names))))))))
	  ;; one that can't
	  (kernel::translate-with #'(lambda (language l tell) (declare (ignore language l tell)) (error "There's no model"))) (kernel::change-setting "language" "Chinese") (wait-till "it says why" #'(lambda () kernel::*language-trouble*)) (is "why" kernel::*language-trouble* "There's no model") (is "English meanwhile" (kernel::tr "Cancel") "Cancel") (is "Chinese forms" clim::*han* :chinese)
	  (kernel::change-setting "language" "Japanese") (is "Japanese ones" clim::*han* :japanese) (kernel::change-setting "language" "English"))
      (error (c) (incf *wrong*) (format *answers* "WRONG ~A~%" c)))
    (format *answers* "languages: ~D looked at, ~D wrong~%" *looked* *wrong*)))
