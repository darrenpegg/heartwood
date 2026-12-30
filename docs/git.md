---
title: Git
about: What has changed in your programs, by file and by definition; commits, history, branches and pushing, in a window and from Lisp.
kind: part
order: 73
package: GIT, GIT-WINDOW
files: tools/git/repository.lisp, tools/git/window.lisp
tests: tests/git.lisp, tests/git-screen.lisp
needs: programs.md, roots.md
see: editor.md, writing-apps.md
---

# Git

F1, then G. At the top are the repositories: Heartwood's own and those of your [roots](roots.md), each with how many files have changed. `Open Repository ~/src/other` adds another until Heartwood ends.

It's git itself that does everything, with your own settings, so you can go on using it elsewhere too. What changes in a repository, from here or not, is seen within a few seconds.

| Part | What's in it |
|---|---|
| Changes | what's different from the last commit. The mark says whether the next one will have it: `[x]` yes, `[ ]` no, `[-]` only what it was when you included it |
| History | the commits, the last one first |
| Branches | the one that was worked on last first |

Click on a file or a commit to see at the right what's changed. In long lines, only what differs is bold.

## By definition

Above a Lisp file's lines are the definitions that were changed, that are new and that are gone. Click on one, or on any line, and the [editor](editor.md) is there.

## A commit

1. Click on the marks of what's to be in it, or on Include All.
2. Click on Commit, and type a message. It's one line; for more, use `git:commit` from Lisp.

## What's asked about first

- **Push** shows where to, and which commits would go. It never overwrites what's there by force.
- **Undo** makes a file what the last commit has. What you've changed since is lost.

Fetch only looks at what's new in the other place. Pull takes it, unless something would have to be merged; then nothing's done, and git says why. Merging isn't in this window yet, nor is adding another place to push to.

git can't ask for a password here. Use an SSH key, or whatever keeps your passwords for git.

## From Lisp

```text
(git:status "~/heartwood")                       ; its branch, and its changes
(git:include-all "~/heartwood")
(git:commit "~/heartwood" "Contacts sorts by name")
(git:history "~/heartwood" :most 5 :path "apps/contacts/contacts.lisp")
(git:git "~/heartwood" '("tag"))                 ; anything else: its text
(git-window:show-repository "~/heartwood")
```

What goes wrong is `git:git-trouble`, with what git said. `push-branch` and `undo-change` don't ask: whoever calls them has to.
