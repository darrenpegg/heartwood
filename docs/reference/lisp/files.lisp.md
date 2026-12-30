---
title: lisp/files.lisp
about: Files and their names, from the Common Lisp standard (chapters 19 to 21).
kind: reference
package: KERNEL
files: lisp/files.lisp
---

# lisp/files.lisp

Written by the system from the source; don't change it here.

Files and their names, from the Common Lisp standard (chapters 19 to 21). A pathname is a string underneath; its parts are worked out as they're asked for.
There are no hosts, devices or versions: a file written again takes the old one's place. No logical pathnames

- `pathname` structure, standard, [6](../../../lisp/files.lisp#L6): with text
- `*default-pathname-defaults*` variable, standard, [7](../../../lisp/files.lisp#L7): at first `nil`
- `(print-pathname p s d)` function, [8](../../../lisp/files.lisp#L8)
- `(pathname x)` function, standard, [9](../../../lisp/files.lisp#L9)
- `(pathnamep x)` function, standard, [9](../../../lisp/files.lisp#L9)
- `(namestring x)` function, standard, [10](../../../lisp/files.lisp#L10)
- `(parse-namestring x &optional host defaults &key (start 0) end junk-allowed)` function, standard, [11](../../../lisp/files.lisp#L11)

## On Windows a whole name begins with a drive, C:/, not with /. What's here of drives is so everywhere: nobody else names a folder like that

- `(drive-p s)` function, [14](../../../lisp/files.lisp#L14)
- `(whole-name-p s)` function, [15](../../../lisp/files.lisp#L15): is it from the top, wherever one is?

## The parts. A name that begins with its only point has no type

- `(name-parts x)` function, [18](../../../lisp/files.lisp#L18): "folder/" name type
- `(name-part s)` function, [21](../../../lisp/files.lisp#L21)
- `(part-letters p)` function, [21](../../../lisp/files.lisp#L21)
- `(split-at c s)` function, [22](../../../lisp/files.lisp#L22)
- `(folder-list s)` function, [23](../../../lisp/files.lisp#L23): (:absolute "a" "b") of "/a/b/"
- `(folder-text l)` function, [25](../../../lisp/files.lisp#L25)
- `(pathname-name x &key case)` function, standard, [28](../../../lisp/files.lisp#L28)
- `(pathname-type x &key case)` function, standard, [29](../../../lisp/files.lisp#L29)
- `(pathname-directory x &key case)` function, standard, [30](../../../lisp/files.lisp#L30)
- `(pathname-host x &key case)` function, standard, [31](../../../lisp/files.lisp#L31)
- `(pathname-device x &key case)` function, standard, [31](../../../lisp/files.lisp#L31)
- `(pathname-version x)` function, standard, [31](../../../lisp/files.lisp#L31)
- `(directory-namestring x)` function, standard, [32](../../../lisp/files.lisp#L32)
- `(host-namestring x)` function, standard, [32](../../../lisp/files.lisp#L32)
- `(file-namestring x)` function, standard, [33](../../../lisp/files.lisp#L33)
- `(name-text d n e)` function, [34](../../../lisp/files.lisp#L34)
- `(make-pathname &key (name nil name-p) (type nil type-p) (directory nil directory-p) (defaults nil) host device version case)` function, standard, [35](../../../lisp/files.lisp#L35)
- `(merge-pathnames x &optional (default *default-pathname-defaults*) version)` function, standard, [39](../../../lisp/files.lisp#L39)
- `(enough-namestring x &optional (default *default-pathname-defaults*))` function, standard, [45](../../../lisp/files.lisp#L45)
- `(user-homedir-pathname &optional host)` function, standard, [48](../../../lisp/files.lisp#L48)

## Names with stars in them. A star is any letters within a part; \*\* any folders

- `(starred-p s)` function, [51](../../../lisp/files.lisp#L51)
- `(wild-pathname-p x &optional part)` function, standard, [52](../../../lisp/files.lisp#L52)
- `(star-parts s pattern)` function, [55](../../../lisp/files.lisp#L55): what each star stands for, a list; :NO if S isn't one of those
- `(part-stars x pattern)` function, [60](../../../lisp/files.lisp#L60): the same for a whole part, which may be missing: then nothing or \* goes with it
- `(folder-stars l p)` function, [62](../../../lisp/files.lisp#L62): of what's in a folder's list: each is a part's stars, or for \*\* a list of folders
- `(pathname-stars x pattern)` function, [67](../../../lisp/files.lisp#L67): three lists, or :NO
- `(pathname-match-p x pattern)` function, standard, [70](../../../lisp/files.lisp#L70)
- `(filled pattern stars)` function, [71](../../../lisp/files.lisp#L71): PATTERN with its stars filled in, and the stars left
- `(translate-pathname x from to &key)` function, standard, [73](../../../lisp/files.lisp#L73)

## What's there

- `(file-worked name code)` function, [83](../../../lisp/files.lisp#L83)
- `(folder-contents name &key all)` function, exported, [84](../../../lisp/files.lisp#L84): the names in it, in order; a folder's ends with a slash. ALL: also those that begin with a point, and what leads to a folder has a slash too
- `(file-date name)` function, exported, [86](../../../lisp/files.lisp#L86): when it was last written, in microseconds; NIL: there's no such file
- `(whole-name x)` function, [87](../../../lisp/files.lisp#L87)
- `(truename x)` function, standard, [88](../../../lisp/files.lisp#L88): a folder's ends with a slash
- `(probe-file x)` function, standard, [89](../../../lisp/files.lisp#L89)
- `(file-write-date x)` function, standard, [90](../../../lisp/files.lisp#L90)
- `(file-author x)` function, standard, [91](../../../lisp/files.lisp#L91)
- `(folder-p name)` function, exported, [92](../../../lisp/files.lisp#L92)
- `(directory x &key)` function, standard, [93](../../../lisp/files.lisp#L93): all there is of a name with stars, whole names in order
- `(ensure-directories-exist x &key verbose)` function, standard, [106](../../../lisp/files.lisp#L106)
- `(replace-file from to)` function, exported, [111](../../../lisp/files.lisp#L111): FROM takes TO's place, all at once
- `(delete-file name)` function, standard, [112](../../../lisp/files.lisp#L112)
- `(rename-file x new)` function, standard, [113](../../../lisp/files.lisp#L113)

## Opened. Letters are UTF-8; numbers of more than 8 bits have their lowest byte first

- `(file-length s)` function, standard, [116](../../../lisp/files.lisp#L116): in its elements: bytes, for letters
- `(file-position s &optional (to nil to-p))` function, standard, [117](../../../lisp/files.lisp#L117): in its elements: bytes, for letters
- `(file-string-length s x)` function, standard, [122](../../../lisp/files.lisp#L122)
- `(stream-element-type s)` function, standard, [122](../../../lisp/files.lisp#L122)
- `(stream-external-format s)` function, standard, [122](../../../lisp/files.lisp#L122)
- `(element-size element)` function, [123](../../../lisp/files.lisp#L123): of a file: how many bytes one is, and whether it can be below 0
- `(wide-reader get size signed)` function, [125](../../../lisp/files.lisp#L125): whole numbers of so many bytes, the lowest first
- `(wide-writer put size)` function, [128](../../../lisp/files.lisp#L128)
- `(letters-p element)` function, [129](../../../lisp/files.lisp#L129)
- `(open name &key (direction :input) (element-type 'character) (if-exists :new-version) (if-does-not-exist nil asked) external-format)` function, standard, [130](../../../lisp/files.lisp#L130)
- `(stream-of-file fd text reads both element)` function, [139](../../../lisp/files.lisp#L139)
- `(bytes-in string)` function, [149](../../../lisp/files.lisp#L149): of a file
- `(read-whole-file name)` function, exported, [150](../../../lisp/files.lisp#L150)

All a file's bytes, read straight into where they stay. Only an object with blocks of its own isn't moved while macOS writes in it: a small one is copied

- `(read-file-octets name)` function, exported, [152](../../../lisp/files.lisp#L152)
- `(write-whole-file name string)` function, exported, [160](../../../lisp/files.lisp#L160): into another beside it first, so that there's always a whole one, whatever goes wrong
- `(environment-variable name)` function, exported, [165](../../../lisp/files.lisp#L165)
