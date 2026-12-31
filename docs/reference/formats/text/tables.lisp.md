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
