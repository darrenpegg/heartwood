---
title: tools/git/repository.lisp
about: git, for the window beside this and for programs: what has changed, a commit, history, branches.
kind: reference
package: GIT
files: tools/git/repository.lisp
---

# tools/git/repository.lisp

Written by the system from the source; don't change it here.

git, for the window beside this and for programs: what has changed, a commit, history, branches. git itself does all of it (system/programs.lisp runs it); here its answers become objects. Written from git's own manual pages. Ours
(git:status "~/heartwood")     (git:commit "~/heartwood" "Contacts sorts by name")     (git:history "~/heartwood" :most 5)

- `(git-trouble error)` condition, exported, [9](../../../../tools/git/repository.lisp#L9)
- `(git-wrong text &rest l)` function, [10](../../../../tools/git/repository.lisp#L10)
- `*git-environment*` parameter, [11](../../../../tools/git/repository.lisp#L11): it asks nothing, opens nothing, and a file named \*.lisp is that file
- `(git folder arguments &key input (fine '(0)))` function, exported, [12](../../../../tools/git/repository.lisp#L12): its text, and what it ended with. FINE: which of those aren't trouble
- `(first-line s)` function, [18](../../../../tools/git/repository.lisp#L18)
- `(cut-at s c)` function, [19](../../../../tools/git/repository.lisp#L19): the pieces of S between each C; what's after the last only if it isn't empty
- `(split-first s n)` function, [21](../../../../tools/git/repository.lisp#L21): the first N, and all of the rest as one
- `+between+` constant, [23](../../../../tools/git/repository.lisp#L23): at first `(code-char 31)`. what's asked to be put between the parts of an answer
- `(repository-of folder)` function, exported, [25](../../../../tools/git/repository.lisp#L25): the folder of the whole repository that FOLDER's in, or NIL
- `*others*` variable, [27](../../../../tools/git/repository.lisp#L27): at first `nil`. those opened by their folders
- `(repositories)` function, exported, [28](../../../../tools/git/repository.lisp#L28): Heartwood's own, the roots', and those: each once
- `(born-p folder)` function, [30](../../../../tools/git/repository.lisp#L30): has it a commit yet?

## What has changed. INCLUDED: will the next commit have it? T, NIL, or :PARTLY: some was included before more was changed

- `status` structure, exported, [33](../../../../tools/git/repository.lisp#L33): with branch, upstream, ahead, behind, changes. BRANCH: NIL if none's checked out
- `change` structure, exported, [34](../../../../tools/git/repository.lisp#L34): with path, old-path, kind, included. KIND: :CHANGED :NEW :GONE :RENAMED :CONFLICT
- `(status folder)` function, exported, [35](../../../../tools/git/repository.lisp#L35)
- `(paths-of c)` function, [49](../../../../tools/git/repository.lisp#L49)
- `(include folder c)` function, exported, [50](../../../../tools/git/repository.lisp#L50)
- `(leave-out folder c)` function, exported, [51](../../../../tools/git/repository.lisp#L51)
- `(include-all folder)` function, exported, [52](../../../../tools/git/repository.lisp#L52)
- `(leave-all-out folder)` function, exported, [53](../../../../tools/git/repository.lisp#L53)
- `(commit folder message)` function, exported, [54](../../../../tools/git/repository.lisp#L54): what's included. Gives its short name
- `(undo-change folder c)` function, exported, [57](../../../../tools/git/repository.lisp#L57): the file's as the last commit has it: what was changed is lost

## Differences: a list of FILE-DIFFERENCEs, each with its lines

- `file-difference` structure, [62](../../../../tools/git/repository.lisp#L62): with path, old-path, lines, note. NOTE: a text, if there are no lines to show
- `diff-line` structure, [63](../../../../tools/git/repository.lisp#L63): with kind, text, old, new. KIND: :SAME :ADDED :REMOVED, or :PLACE, where another part begins. OLD, NEW: its number before and now
- `(numbers-after s c)` function, [64](../../../../tools/git/repository.lisp#L64): of "@@ -3,4 +5 @@" for #\\+, 5
- `(read-difference text)` function, [66](../../../../tools/git/repository.lisp#L66)
- `(file-text folder path &optional revision)` function, exported, [80](../../../../tools/git/repository.lisp#L80): as it is now, or was; NIL if it isn't there
- `(difference folder c)` function, exported, [83](../../../../tools/git/repository.lisp#L83): what C changes, included or not, against the last commit
- `(new-file folder path)` function, [86](../../../../tools/git/repository.lisp#L86)
- `(commit-difference folder id)` function, exported, [90](../../../../tools/git/repository.lisp#L90)
- `(definition-head line)` function, [93](../../../../tools/git/repository.lisp#L93): "defun name" of a line that begins one; of a method also what it's for
- `(changed-definitions d text)` function, exported, [99](../../../../tools/git/repository.lisp#L99): D: a FILE-DIFFERENCE; TEXT: the file, as it is after that

## History

- `revision` structure, exported, [116](../../../../tools/git/repository.lisp#L116): with id, short, by, when, names, subject. WHEN: a universal time. NAMES: branches and tags that are there
- `(read-revisions text)` function, [117](../../../../tools/git/repository.lisp#L117)
- `(history folder &key (most 200) path)` function, exported, [118](../../../../tools/git/repository.lisp#L118): the last one first
- `(revision-text folder r)` function, exported, [120](../../../../tools/git/repository.lisp#L120)

## Branches, and other places

- `branch` structure, exported, [123](../../../../tools/git/repository.lisp#L123): with name, current, upstream, when, subject
- `(branches folder)` function, exported, [124](../../../../tools/git/repository.lisp#L124): the one that was last worked on first
- `(check-branch-name folder name)` function, [127](../../../../tools/git/repository.lisp#L127)
- `(switch-branch folder name)` function, exported, [128](../../../../tools/git/repository.lisp#L128): git refuses, if that would lose a change
- `(begin-branch folder name)` function, exported, [129](../../../../tools/git/repository.lisp#L129): from here, with what's changed
- `(remotes folder)` function, exported, [130](../../../../tools/git/repository.lisp#L130)
- `(remote-place folder remote)` function, exported, [131](../../../../tools/git/repository.lisp#L131): its address, without a name or a password that may be in it
- `(push-to folder)` function, exported, [133](../../../../tools/git/repository.lisp#L133): where PUSH-BRANCH would send the branch: the remote, the branch there, and whether git knows that already
- `(push-branch folder)` function, exported, [136](../../../../tools/git/repository.lisp#L136): never by force. Whoever calls this has asked the user
- `(fetch-changes folder)` function, exported, [138](../../../../tools/git/repository.lisp#L138)
- `(pull-branch folder)` function, exported, [139](../../../../tools/git/repository.lisp#L139): only if nothing has to be merged
