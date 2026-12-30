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

- `(http-error error)` condition, exported, [9](../../../system/http.lisp#L9)
- `(connection-error http-error)` condition, exported, [10](../../../system/http.lisp#L10): there was no answer, or it broke off
- `(stopped http-error)` condition, exported, [11](../../../system/http.lisp#L11)
- `(http-trouble kind text &rest l)` function, [12](../../../system/http.lisp#L12)

## Octets and letters

- `(text-octets s)` function, exported, [15](../../../system/http.lisp#L15)
- `(octets-text v &optional (from 0) (to (length v)))` function, exported, [16](../../../system/http.lisp#L16)

## Where

- `(parse-url url)` function, exported, [19](../../../system/http.lisp#L19): is it by TLS, the machine, the port, and the rest
- `(beside url new)` function, [27](../../../system/http.lisp#L27): what NEW, from the answer for URL, means

## A connection. It's looked at every 50 ms whether the user has stopped it

- `line` structure, [34](../../../system/http.lisp#L34): with number, octets, at, end, stop, patience
- `(check line)` function, [35](../../../system/http.lisp#L35)
- `(why number)` function, [36](../../../system/http.lisp#L36)
- `(await line what doing seconds)` function, [37](../../../system/http.lisp#L37)
- `(next-octet line)` function, [43](../../../system/http.lisp#L43): NIL: the other side has ended it
- `(need-octet line)` function, [47](../../../system/http.lisp#L47)
- `(text-line line)` function, [48](../../../system/http.lisp#L48): up to the line's end, without it
- `(read-headers line)` function, [50](../../../system/http.lisp#L50)
- `(header-in name headers)` function, [52](../../../system/http.lisp#L52)
- `(give-body line method status headers put)` function, [53](../../../system/http.lisp#L53): PUT gets each octet of it

## Streams of events: lines; an empty one ends an event, whose data are its lines that begin with data:

- `(event-taker tell)` function, [62](../../../system/http.lisp#L62)

## Asking

- `answer` structure, exported, [71](../../../system/http.lisp#L71): with status, headers, body, url
- `(header answer name)` function, exported, [72](../../../system/http.lisp#L72)
- `(body-text answer)` function, exported, [73](../../../system/http.lisp#L73)
- `(collector)` function, [74](../../../system/http.lisp#L74): a function that takes octets, and one that gives them all
- `(plain-text-p s)` function, [76](../../../system/http.lisp#L76)
- `(ask-once url method headers body stop events patience)` function, [77](../../../system/http.lisp#L77)
- `(request url &key (method "GET") headers body stop events (patience 60) (follow t))` function, exported, [94](../../../system/http.lisp#L94): BODY: a text or octets. STOP: a function that says whether it's to end, then STOPPED is signalled. PATIENCE: seconds without a sign from there. An answer such as 404 is an answer, not an error
