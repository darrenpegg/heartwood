---
title: lisp/streams.lisp
about: Streams: a character at a time, by functions the stream carries, so that a file, a string, the terminal and a screen are the same to all that reads and prints
kind: reference
package: KERNEL
files: lisp/streams.lisp
---

# lisp/streams.lisp

Written by the system from the source; don't change it here.

Streams: a character at a time, by functions the stream carries, so that a file, a string, the terminal and a screen are the same to all that reads and prints

- `stream` structure, standard, [5](../../../lisp/streams.lisp#L5): with reads, writes, flushes, closes, path, column, back, open, listens, strings, owner, place, element. PLACE: of no arguments, how many bytes in a file it is; of one, goes there. STRINGS: writes part of a string at once, or NIL. OWNER: the window it writes on
- `*standard-output*` variable, standard, [9](../../../lisp/streams.lisp#L9): at first `nil`
- `*standard-input*` variable, standard, [9](../../../lisp/streams.lisp#L9): at first `nil`
- `*terminal-io*` variable, standard, [9](../../../lisp/streams.lisp#L9): at first `nil`
- `*error-output*` variable, standard, [9](../../../lisp/streams.lisp#L9): at first `nil`
- `*debug-io*` variable, standard, [9](../../../lisp/streams.lisp#L9): at first `nil`
- `*query-io*` variable, standard, [9](../../../lisp/streams.lisp#L9): at first `nil`
- `*trace-output*` variable, standard, [9](../../../lisp/streams.lisp#L9): at first `nil`
- `(print-stream x s d)` function, [10](../../../lisp/streams.lisp#L10)
- `*behind*` global, [11](../../../lisp/streams.lisp#L11): at first `nil`. CLIM's: gives the stream behind a window
- `(behind-or s)` function, [12](../../../lisp/streams.lisp#L12)
- `(streamp x)` function, standard, [13](../../../lisp/streams.lisp#L13)
- `(input-stream-p s)` function, standard, [13](../../../lisp/streams.lisp#L13)
- `(output-stream-p s)` function, standard, [13](../../../lisp/streams.lisp#L13)
- `(open-stream-p s)` function, standard, [13](../../../lisp/streams.lisp#L13)
- `(interactive-stream-p s)` function, standard, [13](../../../lisp/streams.lisp#L13)
- `(output s)` function, [14](../../../lisp/streams.lisp#L14)
- `(input s)` function, [14](../../../lisp/streams.lisp#L14)
- `(no-way s)` function, [15](../../../lisp/streams.lisp#L15)
- `(write-char c &optional s)` function, standard, [16](../../../lisp/streams.lisp#L16)
- `(write-string string &optional s &key (start 0) end)` function, standard, [17](../../../lisp/streams.lisp#L17)
- `(last-line string start end)` function, [18](../../../lisp/streams.lisp#L18): where its last newline is, or NIL
- `(write-line string &optional s &key (start 0) end)` function, standard, [20](../../../lisp/streams.lisp#L20)
- `(terpri &optional s)` function, standard, [21](../../../lisp/streams.lisp#L21)
- `(fresh-line &optional s)` function, standard, [21](../../../lisp/streams.lisp#L21)
- `(finish-output &optional s)` function, standard, [22](../../../lisp/streams.lisp#L22)
- `(force-output &optional s)` function, standard, [22](../../../lisp/streams.lisp#L22)
- `(clear-output &optional s)` function, standard, [22](../../../lisp/streams.lisp#L22)
- `(clear-input &optional s)` function, standard, [22](../../../lisp/streams.lisp#L22)
- `(next-char s)` function, [23](../../../lisp/streams.lisp#L23): or NIL
- `(at-end s error value)` function, [24](../../../lisp/streams.lisp#L24)
- `(read-char &optional s (error t) value recursive)` function, standard, [25](../../../lisp/streams.lisp#L25)
- `(unread-char c &optional s)` function, standard, [26](../../../lisp/streams.lisp#L26)
- `(read-char-no-hang &optional s (error t) value recursive)` function, standard, [27](../../../lisp/streams.lisp#L27)
- `(listen &optional s)` function, standard, [28](../../../lisp/streams.lisp#L28)
- `(white-p c)` function, [29](../../../lisp/streams.lisp#L29)
- `(peek-char &optional type s (error t) value recursive)` function, standard, [30](../../../lisp/streams.lisp#L30)
- `(read-line &optional s (error t) value recursive)` function, standard, [33](../../../lisp/streams.lisp#L33)
- `(read-byte s &optional (error t) value)` function, standard, [37](../../../lisp/streams.lisp#L37)
- `(write-byte b s)` function, standard, [37](../../../lisp/streams.lisp#L37)
- `(read-sequence v s &key (start 0) end)` function, standard, [38](../../../lisp/streams.lisp#L38)
- `(write-sequence v s &key (start 0) end)` function, standard, [39](../../../lisp/streams.lisp#L39)
- `(close s &key abort)` function, standard, [40](../../../lisp/streams.lisp#L40)
- `(make-string-output-stream &key element-type)` function, standard, [42](../../../lisp/streams.lisp#L42): the letters are in a string that's made larger when it's full, and of 32 bits each once there's one that needs that
- `(get-output-stream-string s)` function, standard, [57](../../../lisp/streams.lisp#L57)
- `(make-string-input-stream string &optional (start 0) end)` function, standard, [58](../../../lisp/streams.lisp#L58)
- `(make-broadcast-stream &rest l)` function, standard, [59](../../../lisp/streams.lisp#L59)
- `(make-two-way-stream in out)` function, standard, [60](../../../lisp/streams.lisp#L60)
- `(make-echo-stream in out)` function, standard, [61](../../../lisp/streams.lisp#L61)
- `(make-concatenated-stream &rest l)` function, standard, [62](../../../lisp/streams.lisp#L62)
- `(make-synonym-stream name)` function, standard, [63](../../../lisp/streams.lisp#L63)

## Bytes by number of an open file, 4096 at a time; characters are UTF-8 there

- `(fixed-bytes)` function, [66](../../../lisp/streams.lisp#L66): 4096 that aren't moved, as others may run, and the GC, while macOS writes in them
- `(file-place fd to from)` function, [67](../../../lisp/streams.lisp#L67): FROM: 0 the start, 1 here, 2 the end
- `(byte-reader fd before)` function, [68](../../../lisp/streams.lisp#L68): and where it is
- `(byte-writer fd)` function, [72](../../../lisp/streams.lisp#L72): and what empties it. If two threads write at once what's written is mixed up, but nothing else is hurt
- `(character-reader bytes)` function, exported, [76](../../../lisp/streams.lisp#L76)
- `(character-writer bytes)` function, exported, [81](../../../lisp/streams.lisp#L81)
- `(c-string s)` function, [86](../../../lisp/streams.lisp#L86): its letters as UTF-8 with a 0 after them
- `(terminal-stream)` function, [91](../../../lisp/streams.lisp#L91)
