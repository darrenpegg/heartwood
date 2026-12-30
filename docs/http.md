---
title: HTTP
about: Asking other machines for things - requests, answers, streams of events, by TLS; which connections there are; and keeping secrets such as keys.
kind: part
order: 48
package: HTTP
files: system/http.lisp, system/connections.lisp, system/secrets.lisp
tests: tests/http.lisp, tests/server.lisp
needs: lisp.md
see: json.md, chat.md, hal.md, processes.md
---

# HTTP

```lisp
(let ((a (http:request "https://example.org/")))
  (http:answer-status a)            ; 200
  (http:header a "content-type")    ; "text/html"
  (http:body-text a))               ; a string. (http:answer-body a) has the octets
```

`https` is checked by this system's own TLS, against the certificates it trusts and the name that was asked for. A connection that isn't right fails; there's no way to have it go on.

## What a request takes

| | |
|---|---|
| `:method` | `"GET"` unless it's said |
| `:headers` | a list of `(name . value)` |
| `:body` | a string, sent as UTF-8, or octets |
| `:events` | a function: the answer is a stream of events (`text/event-stream`), and it's called with each one's data as soon as it's there |
| `:stop` | a function that's asked every 50 ms; when it gives true, `http:stopped` is signalled |
| `:patience` | how many seconds without a sign from there; 60 |
| `:follow` | `nil`: a 302 and the like is the answer. Otherwise a GET goes on to where it says, but from `https` never to `http`, and the headers aren't told to another machine |

An answer such as 404 is an answer. What's an error: `http:connection-error`, there was none or it broke off; `http:http-error`, anything else, and the one above both.

## Who's connected

`(kernel:connections)` lists what's connected now: each with its `connection-process`, `-host`, `-port`, whether it's `-safe`, since when, and how many octets were `-sent` and `-got`. `(kernel:end-connection c)` ends one, whoever has it.

The register is the machine layer's: it writes each connection down as it makes it, with the thread that asked, so a program can't have one through Heartwood that isn't listed. What a process leaves open is closed when it ends. (Only a C library that a program loads by itself, and that opens its own, isn't seen.) A program that listens for others isn't possible yet; when it is, it's in this list too, with the kind `:listening`.

## Secrets

```lisp
(setf (kernel:secret "my-service") (kernel:make-secret "..."))
(kernel:reveal (kernel:secret "my-service"))    ; only where it's sent
(setf (kernel:secret "my-service") nil)          ; forgotten
```

They're where this system keeps such things, on a Mac the Keychain, which may ask you. A secret prints as `#<a secret>`. In a hidden window and in tests nothing's kept, and nothing of yours is looked at.
