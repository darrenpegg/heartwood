---
title: system/http.lisp
about: Asking other machines for things: HTTP/1.1, plain or by TLS.
kind: reference
package: HTTP
files: system/http.lisp
---

# system/http.lisp

Written by the system from the source; don't change it here.

Asking other machines for things: HTTP/1.1, plain or by TLS. Written from RFC 9110 and 9112, and the WHATWG's HTML standard for streams of events. Connections and TLS are the machine layer's (hal/net.txt); everything from there on is Lisp. Ours
(http:request "https://example.org/")                                    an ANSWER: its STATUS, its headers, its BODY as octets
(http:body-text (http:request url :method "POST" :headers '(("Content-Type" . "application/json")) :body text))
(http:request url :events #'(lambda (data) ...))                         a stream of events: each one's data, as soon as it's there
A connection that's still good after a GET is kept for the next one to the same machine, by a process of its own; and what comes packed by gzip (RFC 1952) or Brotli (RFC 7932) is unpacked

- `(http-error error)` condition, exported, [10](../../../system/http.lisp#L10)
- `(connection-error http-error)` condition, exported, [11](../../../system/http.lisp#L11): there was no answer, or it broke off
- `(stopped http-error)` condition, exported, [12](../../../system/http.lisp#L12)
- `(http-trouble kind text &rest l)` function, [13](../../../system/http.lisp#L13)

## Octets and letters

- `(text-octets s)` function, exported, [16](../../../system/http.lisp#L16)
- `(octets-text v &optional (from 0) (to (length v)))` function, exported, [17](../../../system/http.lisp#L17)

## Where

- `(parse-url url)` function, exported, [20](../../../system/http.lisp#L20): is it by TLS, the machine, the port, and the rest
- `(beside url new)` function, [28](../../../system/http.lisp#L28): what NEW, from the answer for URL, means

## A connection. It's looked at every 50 ms whether the user has stopped it

- `line` structure, [35](../../../system/http.lisp#L35): with number, octets, at, end, stop, patience
- `(check line)` function, [36](../../../system/http.lisp#L36)
- `(why number)` function, [37](../../../system/http.lisp#L37)
- `(await line what doing seconds)` function, [38](../../../system/http.lisp#L38)
- `(next-octet line)` function, [44](../../../system/http.lisp#L44): NIL: the other side has ended it
- `(more-octets line)` function, [48](../../../system/http.lisp#L48): is there something, or the end?
- `(need-octet line)` function, [49](../../../system/http.lisp#L49)
- `(text-line line)` function, [50](../../../system/http.lisp#L50): up to the line's end, without it
- `(read-headers line)` function, [52](../../../system/http.lisp#L52)
- `(header-in name headers)` function, [54](../../../system/http.lisp#L54)
- `(give-part line n put)` function, [55](../../../system/http.lisp#L55): N octets, or if that's NIL all to the end
- `(give-body line method status headers put)` function, [58](../../../system/http.lisp#L58): PUT gets it part by part: a vector of octets, and from where to where in it. True: the answer said where it ends, so another can follow it

## Streams of events: lines; an empty one ends an event, whose data are its lines that begin with data:

- `(event-taker tell)` function, [67](../../../system/http.lisp#L67)

## Asking

- `answer` structure, exported, [76](../../../system/http.lisp#L76): with status, headers, body, url
- `(header answer name)` function, exported, [77](../../../system/http.lisp#L77)
- `(body-text answer)` function, exported, [78](../../../system/http.lisp#L78)
- `(collector)` function, [79](../../../system/http.lisp#L79): a function that takes octets, part by part, and one that gives them all
- `(plain-text-p s)` function, [82](../../../system/http.lisp#L82)
- `(octet-by-octet f)` function, [83](../../../system/http.lisp#L83)
- `(unpacked-body octets headers)` function, [84](../../../system/http.lisp#L84)

## Connections kept open. A process has those that nobody uses: it's asked for one, and given one back, by messages, and the machine layer's register says each time whose it is. So nobody waits for a lock, and none is lost if a process ends

- `*keeper*` variable, [90](../../../system/http.lisp#L90): at first `nil`. (process . mailbox)
- `*keeper-lock*` variable, [91](../../../system/http.lisp#L91): at first `(kernel::make-lock "who keeps connections")`. only to begin it
- `*idle-time*` variable, [92](../../../system/http.lisp#L92): at first `20`
- `*most-idle*` variable, [92](../../../system/http.lisp#L92): at first `16`. seconds; and how many altogether
- `idle` structure, [93](../../../system/http.lisp#L93): with number, key, until. KEY: (safe host port). UNTIL: in real time
- `(begin-keeper)` function, [94](../../../system/http.lisp#L94)
- `(keeper)` function, [95](../../../system/http.lisp#L95)
- `(give-connection number process)` function, [96](../../../system/http.lisp#L96)
- `(keep-connections box)` function, [97](../../../system/http.lisp#L97)
- `(kept-connection key)` function, [109](../../../system/http.lisp#L109): one that's open and good, now this process', or NIL
- `(keep-connection number key headers)` function, [111](../../../system/http.lisp#L111): T: it's the keeper's now
- `(close-kept)` function, exported, [114](../../../system/http.lisp#L114)
- `(ask-once url method headers body stop events patience keep)` function, [116](../../../system/http.lisp#L116): over a connection that was kept, if there's one. The other side may just have ended that: then nothing has come, and a new one's taken
- `(ask-over kept url method headers body stop events patience key begun)` function, [121](../../../system/http.lisp#L121): KEPT: a connection's number, or NIL for a new one. KEY: what to keep it under, or NIL. BEGUN is called when the answer begins
- `(request url &key (method "GET") headers body stop events (patience 60) (follow t) (keep t))` function, exported, [142](../../../system/http.lisp#L142): KEEP: a connection may be used again, and left open for the next. BODY: a text or octets. STOP: a function that says whether it's to end, then STOPPED is signalled. PATIENCE: seconds without a sign from there. An answer such as 404 is an answer, not an error
