---
title: formats/text/tables.lisp
about: Unicode's tables.
kind: reference
package: UNICODE
files: formats/text/tables.lisp
---

# formats/text/tables.lisp

Written by the system from the source; don't change it here.

Unicode's tables. Made by make-tables.lisp from Unicode's own data files, version 18.0.0: not to be changed by hand. Under the Unicode License, which is in UNICODE-LICENSE beside this file.
A property's kinds come first; then a character for each run of codes, from : on for the first kind, and how long the run is if it's more than one

- `(category :cc :zs :po :sc :ps :pe :sm :pd :nd :lu :sk :pc :ll :so :lo :pi :cf :no :pf :lt :lm :mn :cn :me :mc :nl :zl :zp :cs :co)` property, exported, [7](../../../../formats/text/tables.lisp#L7)

In which order marks on the same letter are kept. 0: not such a mark

- `(combining 0 230 232 220 216 202 1 240 233 234 222 228 10 11 12 13 14 15 16 17 18 19 20 21 22 23 24 25 30 31 32 27 28 29 33 34 35 36 7 9 84 91 103 107 118 122 129 130 132 214 218 224 8 26 6 226)` property, exported, [52](../../../../formats/text/tables.lisp#L52)

How a line may break beside it (Unicode Standard Annex 14), with its first rule done

- `(line-kind :cm :ba :lf :bk :cr :sp :ex :qu :al :pr :po :op :cp :is :hy :sy :nu :cl :nl :gl :qu-first :hh :bb :qu-last :hl :jl :jv :jt :ns :ak :vi :as :id :vf :zw :zwj :b2 :in :wj :circle :eb :h2 :h3 :cb :ap :id-picture :ri :em :picture)` property, exported, [65](../../../../formats/text/tables.lisp#L65)

How wide it is in East Asian text

- `(width :n :na :a :w :h :f)` property, exported, [103](../../../../formats/text/tables.lisp#L103)

What it does in a character of several codes, and among Indic letters that link (Annex 29)

- `(cluster-kind (:control nil) (:lf nil) (:cr nil) (:xx nil) (:picture nil) (:extend :extend) (:prepend nil) (:spacingmark nil) (:xx :consonant) (:extend :linker) (:l nil) (:v nil) (:t nil) (:xx :linker) (:extend nil) (:zwj :extend) (:lv nil) (:lvt nil) ...` property, exported, [114](../../../../formats/text/tables.lisp#L114)

Whether it joins its neighbors, as Arabic letters do

- `(joining :u :t :d :r :c :l)` property, exported, [147](../../../../formats/text/tables.lisp#L147)

Which way it's written

- `(direction :bn :s :b :ws :on :et :es :cs :en :l :nsm :r :an :al :lre :rle :pdf :lro :rlo :lri :rli :fsi :pdi)` property, exported, [161](../../../../formats/text/tables.lisp#L161)

Whether it may be in a domain's name (Unicode Technical Standard 46)

- `(domain-status :valid :mapped :disallowed :ignored :deviation)` property, exported, [181](../../../../formats/text/tables.lisp#L181)

Letters that are made of two others, or stand for one: code, then what it's made of, in hexadecimal. ! : they aren't put together again

- `"C0 41 300;C1 41 301;C2 41 302;C3 41 303;C4 41 308;C5 41 30A;C7 43 327;C8 45 300;C9 45 301;CA 45 302;CB 45 308;CC 49 300;CD 49 301;CE 49 302;CF 49 308;D1 4E 303;D2 4F 300;D3 4F 301;"` pairs, [213](../../../../formats/text/tables.lisp#L213)

What's written otherwise in a domain's name: code, + how many more follow it in the same way, then what they become

- `"41+19 61;A0 20;A8 20 308;AA 61;AF 20 304;B2+1 32;B4 20 301;B5 3BC;B8 20 327;B9 31;BA 6F;BC 31 2044 34;BD 31 2044 32;BE 33 2044 34;C0+16 E0;D8+6 F8;100 101;102 103;104 105;106 107;"` domain letters, [354](../../../../formats/text/tables.lisp#L354)

What it does at the ends of words (Annex 29)

- `(word-kind :other :lf :newline :cr :wsegspace :double-quote :single-quote :midnum :midnumlet :numeric :midletter :aletter :extendnumlet (:other :picture) :format :extend :hebrew-letter :zwj (:aletter :picture) :katakana :regional-indicator)` property, exported, [641](../../../../formats/text/tables.lisp#L641)

What it does at the ends of sentences

- `(sentence-kind :xx :sp :lf :cr :sterm :close :scontinue :aterm :numeric :upper :lower :sep :format :oletter :extend)` property, exported, [674](../../../../formats/text/tables.lisp#L674)

Which script it belongs to, of those that need to be told apart

- `(script :common :latin :bopomofo :inherited :greek :other :cyrillic :armenian :hebrew :arabic :syriac :thaana :nko :mandaic :devanagari :bengali :gurmukhi :gujarati :oriya :tamil :telugu :kannada :malayalam :sinhala :thai :lao :tibetan :myanmar :georgian ...` property, exported, [713](../../../../formats/text/tables.lisp#L713)

What's drawn instead when it runs from right to left

- `(mirrors "28 29;29 28;3C 3E;3E 3C;5B 5D;5D 5B;7B 7D;7D 7B;AB BB;BB AB;F3A F3B;F3B F3A;F3C F3D;F3D F3C;169B 169C;169C 169B;2039 203A;203A 2039;2045 2046;2046 2045;207D 207E;207E 207D;" "208D 208E;208E 208D;2208+2 220B;220B+2 2208;2215 29F5;221D 1DB10;221F ...` mapping, [737](../../../../formats/text/tables.lisp#L737)

Brackets that come in pairs. 1: it opens, 2: it closes

- `(brackets "28+1 1;5B 1;5D 2;7B 1;7D 2;F3A+1 1;F3C+1 1;169B+1 1;2045+1 1;207D+1 1;208D+1 1;2308+1 1;230A+1 1;2329+1 1;2768+1 1;276A+1 1;276C+1 1;276E+1 1;2770+1 1;2772+1 1;2774+1 1;27C5+1 1;" "27E6+1 1;27E8+1 1;27EA+1 1;27EC+1 1;27EE+1 1;2983+1 1;2985+1 ...` mapping, [765](../../../../formats/text/tables.lisp#L765)

What stands for the same but looks otherwise: first step of the compatible forms (NFKC, NFKD)

- `(alikes "A0 20;A8 20 308;AA 61;AF 20 304;B2+1 32;B4 20 301;B5 3BC;B8 20 327;B9 31;BA 6F;BC 31 2044 34;BD 31 2044 32;BE 33 2044 34;132 49 4A;133 69 6A;13F 4C B7;140 6C B7;149 2BC 6E;17F 73;" "1C4 44 17D;1C5 44 17E;1C6 64 17E;1C7 4C 4A;1C8 4C 6A;1C9 6C 6A;1CA ...` mapping, [773](../../../../formats/text/tables.lisp#L773)

Capital letters: one for one

- `(uppers "61+19 41;B5 39C;E0+16 C0;F8+6 D8;FF 178;101*17 100;131 49;133*2 132;13A*7 139;14B*16 14A;17A*2 179;17F 53;180 243;183*1 182;188 187;18C 18B;192 191;195 1F6;199 198;19A 23D;" "19B A7DC;19E 220;1A1*2 1A0;1A8 1A7;1AD 1AC;1B0 1AF;1B4*1 1B3;1B9 1B8;1BD ...` mapping, [950](../../../../formats/text/tables.lisp#L950)

Small letters

- `(lowers "41+19 61;C0+16 E0;D8+6 F8;100*17 101;130 69;132*2 133;139*7 13A;14A*16 14B;178 FF;179*2 17A;181 253;182*1 183;186 254;187 188;189+1 256;18B 18C;18E 1DD;18F 259;190 25B;191 192;" "193 260;194 263;196 269;197 268;198 199;19C 26F;19D 272;19F 275;1A0*2 ...` mapping, [967](../../../../formats/text/tables.lisp#L967)

What begins a word, where that isn't the capital letter

- `(titles "1C4 1C5;1C5 1C5;1C6 1C5;1C7 1C8;1C8 1C8;1C9 1C8;1CA 1CB;1CB 1CB;1CC 1CB;1F1 1F2;1F2 1F2;1F3 1F2;10D0+2A 10D0;10FD+2 10FD;")` mapping, [983](../../../../formats/text/tables.lisp#L983)

Where one letter becomes several: four times its code, and 1 for small, 2 for a word's beginning, 3 for capitals

- `(several-cases "37E 53 73;37F 53 53;4C1 69 307;526 2BC 4E;527 2BC 4E;7C2 4A 30C;7C3 4A 30C;E42 399 308 301;E43 399 308 301;EC2 3A5 308 301;EC3 3A5 308 301;161E 535 582;161F 535 552;7A5A 48 331;" "7A5B 48 331;7A5E 54 308;7A5F 54 308;7A62 57 30A;7A63 57 ...` mapping, [988](../../../../formats/text/tables.lisp#L988)

How it's compared when large and small are the same, where that isn't its small letter

- `(folds "B5 3BC;DF 73 73;130 69 307;149 2BC 6E;17F 73;1F0 6A 30C;345 3B9;390 3B9 308 301;3B0 3C5 308 301;3C2 3C3;3D0 3B2;3D1 3B8;3D5 3C6;3D6 3C0;3F0 3BA;3F1 3C1;3F5 3B5;587 565 582;" "13F8+5 13F0;1C80 432;1C81 434;1C82 43E;1C83+1 441;1C85 442;1C86 44A;1C87 ...` mapping, [1005](../../../../formats/text/tables.lisp#L1005)
