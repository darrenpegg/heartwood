;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Which language a text is in, told from the text itself: by its letters, where a language has its own, and otherwise by the little words that every sentence has. No model is needed, and it's done at once.
;;; The words are those a grammar's first pages give: articles, pronouns, prepositions, forms of "to be". Ours.
(in-package "KERNEL")

(defvar *language-codes* '(("en" "English") ("fr" "French") ("es" "Spanish") ("de" "German") ("ja" "Japanese") ("zh" "Chinese") ("it" "Italian") ("pt" "Portuguese") ("nl" "Dutch") ("sv" "Swedish") ("da" "Danish") ("no" "Norwegian") ("fi" "Finnish") ("pl" "Polish") ("cs" "Czech") ("hu" "Hungarian") ("ro" "Romanian") ("tr" "Turkish") ("vi" "Vietnamese") ("id" "Indonesian") ("ca" "Catalan")
			   ("ru" "Russian") ("uk" "Ukrainian") ("el" "Greek") ("he" "Hebrew") ("ar" "Arabic") ("fa" "Persian") ("hi" "Hindi") ("th" "Thai") ("ko" "Korean")))	;as BCP 47 has them, and as they're called in English
(defun language-name (code) (second (assoc code *language-codes* :test #'equalp)))
(defun language-code (name) (first (find name *language-codes* :key #'second :test #'equalp)))	;"French" -> "fr"
(defun language-part (tag) (if (stringp tag) (let ((p (position-if-not #'alpha-char-p tag))) (string-downcase (subseq tag 0 p))) nil))	;"fr-CA" -> "fr"

(defvar *little-words*				;(code word ...)
  '(("en" "the" "and" "of" "to" "in" "is" "that" "for" "it" "with" "as" "was" "on" "are" "be" "this" "by" "from" "at" "or" "an" "you" "your" "not" "have" "has" "which" "were" "we" "our" "their" "can" "will" "about" "how" "what")
    ("fr" "le" "la" "les" "des" "et" "est" "une" "un" "du" "en" "dans" "que" "qui" "pour" "par" "sur" "au" "aux" "avec" "pas" "ce" "cette" "sont" "il" "elle" "nous" "vous" "votre" "ou" "plus" "ses" "son" "sa" "être" "été" "à" "de" "ont" "leur")
    ("es" "el" "la" "los" "las" "de" "y" "que" "en" "un" "una" "es" "por" "con" "para" "del" "al" "se" "no" "su" "sus" "como" "más" "lo" "fue" "son" "o" "este" "esta" "está" "ha" "sobre" "entre" "también" "pero" "tu" "muy")
    ("de" "der" "die" "das" "und" "ist" "in" "den" "von" "zu" "mit" "sich" "des" "auf" "für" "nicht" "ein" "eine" "einer" "einen" "dem" "im" "als" "auch" "es" "an" "werden" "aus" "er" "hat" "dass" "sie" "nach" "wird" "bei" "wir" "oder" "sind" "zur" "zum" "über" "wurde")
    ("it" "il" "lo" "la" "gli" "le" "di" "e" "che" "è" "un" "una" "per" "con" "non" "del" "della" "dei" "delle" "nel" "nella" "in" "da" "sono" "si" "alla" "al" "come" "più" "anche" "ha" "questo" "questa" "dal" "dalla" "sul")
    ("pt" "o" "a" "os" "as" "de" "e" "que" "do" "da" "dos" "das" "em" "um" "uma" "para" "com" "não" "por" "no" "na" "nos" "nas" "mais" "é" "se" "como" "foi" "ao" "são" "ou" "seu" "sua" "pela" "pelo" "você")
    ("nl" "de" "het" "een" "en" "van" "in" "is" "dat" "op" "te" "zijn" "voor" "met" "die" "niet" "aan" "er" "om" "ook" "als" "bij" "door" "naar" "uit" "wordt" "ze" "hij" "maar" "werd" "deze" "je" "wij" "onze")
    ("sv" "och" "att" "det" "som" "en" "på" "är" "av" "för" "med" "den" "till" "inte" "om" "ett" "har" "de" "jag" "från" "var" "vi" "så" "kan" "eller" "vid" "också" "efter")
    ("da" "og" "at" "det" "er" "en" "på" "af" "for" "med" "den" "til" "ikke" "som" "der" "et" "har" "de" "fra" "var" "vi" "kan" "eller" "blev" "også" "efter" "ved" "hvor" "blive")
    ("no" "og" "å" "det" "er" "en" "på" "av" "for" "med" "den" "til" "ikke" "som" "et" "har" "de" "fra" "var" "vi" "kan" "eller" "ble" "også" "etter" "ved" "hvor" "bli")
    ("fi" "ja" "on" "ei" "se" "että" "oli" "hän" "joka" "mutta" "ovat" "kuin" "myös" "sen" "tai" "ole" "jos" "niin" "kun" "mukaan" "ovat" "sekä")
    ("pl" "i" "w" "z" "na" "do" "nie" "się" "jest" "to" "że" "o" "od" "po" "za" "jak" "przez" "oraz" "są" "dla" "jego" "był" "było" "lub" "ze" "przy" "tym")
    ("cs" "a" "v" "se" "na" "je" "že" "s" "z" "do" "to" "i" "pro" "jako" "by" "byl" "jsou" "nebo" "ale" "po" "od" "za" "při" "které" "který" "také" "jeho" "ve")
    ("hu" "a" "az" "és" "hogy" "nem" "is" "egy" "volt" "meg" "ez" "van" "vagy" "mint" "csak" "már" "még" "el" "aki" "ki" "de" "ha" "szerint" "után")
    ("ro" "și" "în" "de" "la" "cu" "a" "pe" "că" "nu" "un" "o" "este" "din" "pentru" "mai" "care" "au" "fost" "sunt" "prin" "sau" "ce" "se" "al" "ale")
    ("tr" "ve" "bir" "bu" "da" "de" "için" "ile" "olarak" "çok" "daha" "gibi" "o" "ne" "olan" "kadar" "sonra" "en" "ya" "ama" "var" "değil" "her")
    ("vi" "và" "của" "là" "có" "không" "được" "trong" "cho" "một" "các" "với" "người" "những" "này" "đã" "để" "từ" "khi" "ở" "về")
    ("id" "yang" "dan" "di" "dari" "ini" "itu" "dengan" "untuk" "pada" "adalah" "dalam" "tidak" "ke" "oleh" "sebagai" "juga" "atau" "akan" "telah" "anda" "kami")
    ("ca" "el" "la" "els" "les" "de" "i" "que" "en" "un" "una" "és" "per" "amb" "del" "al" "no" "es" "més" "com" "dels" "seva" "seu" "va" "ha" "són" "també" "aquest" "aquesta" "o")))
(defvar *languages-of-word* nil)		;from a word: the places in *LITTLE-WORDS* of those that have it
(defun languages-of-word ()
  (or *languages-of-word* (let ((h (make-hash-table :test 'equal))) (loop for (nil . words) in *little-words* for i from 0 do (dolist (w (remove-duplicates words :test #'string=)) (push i (gethash w h)))) (setq *languages-of-word* h))))

(defun letters-of-text (s most)			;how many letters there are of each kind of script, in at most MOST characters: ((:latin . 120) ...)
  (let ((l nil))
    (flet ((one (kind) (let ((e (assoc kind l))) (if e (incf (cdr e)) (push (cons kind 1) l)))))
      (loop for i from 0 below (min most (length s)) for c = (char-code (char s i))
	    do (cond ((< c #x41) nil) ((or (<= #x41 c #x5A) (<= #x61 c #x7A) (<= #xC0 c #x24F) (<= #x1E00 c #x1EFF)) (one :latin)) ((< c #x370) nil) ((<= #x370 c #x3FF) (one :greek)) ((<= #x400 c #x52F) (one (if (member c '(#x456 #x457 #x454 #x491 #x406 #x407 #x404 #x490)) :ukrainian :cyrillic)))
		     ((<= #x590 c #x5FF) (one :hebrew)) ((<= #x600 c #x6FF) (one (if (member c '(#x67E #x686 #x698 #x6AF #x6CC #x6A9)) :persian :arabic))) ((<= #x900 c #x97F) (one :devanagari)) ((<= #xE00 c #xE7F) (one :thai)) ((<= #x3041 c #x30FF) (one :kana)) ((or (<= #x3400 c #x9FFF) (<= #x20000 c #x323AF)) (one :han)) ((or (<= #xAC00 c #xD7A3) (<= #x1100 c #x11FF)) (one :hangul)))))
    l))
(defun latin-language (s most)			;the code, and how sure that is: what part of the words are little ones of that language, and of the next best
  (let* ((table (languages-of-word)) (score (make-array (length *little-words*) :initial-element 0)) (words 0) (n (min most (length s))) (i 0))
    (loop
      (let ((a (position-if #'alpha-char-p s :start i :end n))) (if (null a) (return))
	(let ((b (or (position-if-not #'alpha-char-p s :start a :end n) n))) (incf words) (if (< (- b a) 12) (dolist (k (gethash (string-downcase (subseq s a b)) table)) (incf (aref score k)))) (setq i b))))
    (let* ((best (reduce #'max score)) (k (position best score)) (next (loop for x across score for j from 0 if (/= j k) maximize x)))
      (values (first (nth k *little-words*)) (if (= words 0) 0 (/ best words)) (if (= words 0) 0 (/ next words)) words))))
(defun language-of-text (s &optional said)
  "The code of the language that S is in, as \"fr\", or NIL if that can't be told. SAID: what somebody says it's in, such as a page's LANG; it's believed when the text doesn't show another."
  (let* ((most 20000) (l (letters-of-text s most)) (all (reduce #'+ l :key #'cdr)) (said (language-part said)))
    (flet ((n (&rest kinds) (loop for k in kinds sum (or (cdr (assoc k l)) 0))))
      (cond ((< all 12) said)
	    ((> (* 10 (n :kana)) (+ (n :kana :han))) (if (> (* 3 (n :kana :han)) all) "ja" (if (> (n :latin) 0) (or said (latin-sure s most nil)) said)))
	    ((> (* 3 (n :han)) all) "zh") ((> (* 3 (n :hangul)) all) "ko")	;a character says as much as three letters do
	    ((> (* 2 (n :cyrillic :ukrainian)) all) (if (> (* 100 (n :ukrainian)) (* 2 (n :cyrillic))) "uk" (if (and said (not (member said '("en" "uk") :test #'string=)) (not (latin-p said))) said "ru")))
	    ((> (* 2 (n :greek)) all) "el") ((> (* 2 (n :hebrew)) all) "he") ((> (* 2 (n :arabic :persian)) all) (if (> (* 50 (n :persian)) (n :arabic)) (if (member said '("ur" "ckb") :test #'equal) said "fa") "ar"))
	    ((> (* 2 (n :devanagari)) all) (if (member said '("mr" "ne" "sa") :test #'equal) said "hi")) ((> (* 2 (n :thai)) all) "th")
	    ((> (* 2 (n :latin)) all) (latin-sure s most said))
	    (t said)))))
(defun latin-p (code) (and (assoc code *little-words* :test #'equal) t))
(defun latin-sure (s most said)
  (multiple-value-bind (code part next words) (latin-language s most)
    (cond ((and (>= words 8) (>= part 12/100) (>= part (* 5/4 next))) code)
	  ((and (>= words 30) (>= part 1/5) (not (latin-p said))) code)	;two that are close, such as Danish and Norwegian
	  (t said))))
