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
| `:headers` | a list of `(name . value)`. A letter above 127 in a value is one octet, as in the headers of an answer; `(http:octet-letters text)` gives a text's UTF-8 so. What would end the line is refused |
| `:body` | a string, sent as UTF-8, or octets |
| `:events` | a function: the answer is a stream of events (`text/event-stream`), and it's called with each one's data as soon as it's there |
| `:stop` | a function that's asked every 50 ms; when it gives true, `http:stopped` is signalled |
| `:patience` | how many seconds without a sign from there; 60 |
| `:follow` | `nil`: a 302 and the like is the answer. Otherwise a GET goes on to where it says, but from `https` never to `http`, and the headers aren't told to another machine |
| `:keep` | `nil`: a connection of its own, closed after the answer |

An answer such as 404 is an answer. What's an error: `http:connection-error`, there was none or it broke off; `http:http-error`, anything else, and the one above both.

## Connections kept open, and packed answers

After a `GET` the connection stays open for the next one to the same machine, for up to 20 seconds, or less if the other side says so. A process called `Open connections` has those that nobody's using, 16 at most; it hands one to whoever asks, by messages. If the other side has just closed it, the request is made again over a new one. A `POST` always gets its own, as it mustn't be sent twice. `(http:close-kept)` closes them all.

An answer may come packed by gzip, or over TLS by Brotli (`formats:unbrotli`), and `answer-body` has it unpacked, and gzip's sum checked. One that isn't right is an `http-error`, and so is one of more than 256 MB. If you send an `Accept-Encoding` of your own, you get what comes, as it comes. A stream of events isn't packed.

## Who's connected

`(kernel:connections)` lists what's connected now, and the ports that are [listened at](blocks.md): each with its `connection-kind` (`:asking`, `:listening` or `:serving`), `connection-process`, `-host`, `-port`, whether it's `-safe`, since when, and how many octets were `-sent` and `-got`. `(kernel:end-connection c)` ends one, whoever has it.

The register is the machine layer's: it writes each connection down as it makes it, with the thread that asked, so a program can't have one through Heartwood that isn't listed. What a process leaves open is closed when it ends. (Only a C library that a program loads by itself, and that opens its own, isn't seen.) A program that listens for others isn't possible yet; when it is, it's in this list too, with the kind `:listening`.

## Secrets

```lisp
(setf (kernel:secret "my-service") (kernel:make-secret "..."))
(kernel:reveal (kernel:secret "my-service"))    ; only where it's sent
(setf (kernel:secret "my-service") nil)          ; forgotten
```

They're where this system keeps such things, on a Mac the Keychain, which may ask you. A secret prints as `#<a secret>`. In a hidden window and in tests nothing's kept, and nothing of yours is looked at.
