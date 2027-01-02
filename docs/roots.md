---
title: Roots
about: Folders of your own beside Heartwood's sources, any number of them, each laid out as those are; how they're made, checked, shared, and what goes where.
kind: guide
order: 7
package: APPS
files: system/roots.lisp, tools/roots.lisp
tests: tests/roots.lisp, tests/roots.sh
needs: apps.md
see: providers.md, templates.md, settings.md, languages.md, writing-apps.md
---

# Roots

What you make doesn't belong among Heartwood's sources. It goes in a **root**: a folder of yours, laid out as Heartwood's own. There may be any number: `~/heartwood` for this and that, `~/mobile` for a phone's apps, `~/office` for a suite. Each is a thing of its own, to be kept, sent or thrown away.

```text
~/mobile/
  root.lisp            its version, what it needs, what its apps share
  README.md  AGENTS.md
  apps/dialer/         an app
  apps/messages/       another
  system/touch.lisp    what they share
  providers/           what else it can do: kinds of pictures, databases
  assets/fonts/        fonts, for all of them
  assets/skins/
  assets/languages/
  assets/templates/    what new apps here begin as
  docs/                pages for the Document Examiner
  tests/               tests of what they share
```

Only `root.lisp` tells something that the folders don't. All else is found because it's there, and nothing has to be built.

## The first one

`~/heartwood`, if it has a `root.lisp`, is a root without being added. Others are made or added in Applications.

## In Applications

F1, A lists the apps, each with its root. Roots, at the far left of the line at the top, shows the roots: name, version, folder, and which one new apps go to. Add Root and New Root are there to click on, and New Application below the apps: each asks for the rest: a folder in [a window](using.md), anything else at the bottom. A root that hasn't been added is in the list too if it lies in your home folder, beside Heartwood's own folder or beside one of yours: a click on its name adds it. (Desktop, Documents, Downloads, Library, Movies, Music, Pictures and Public aren't looked into.) All of these can be typed as well, and Add Root and New Root in the Listener too; those with a root are on its right button.

| Command | |
|---|---|
| New Root | makes a folder with everything above, and adds it. Its kind is `apps`, or `suite` for apps that share a library |
| Add Root | adds one that's there, such as one you've been given |
| New Application | makes an app that runs, in the root that new apps go to |
| Check Root | loads it, runs its tests, and checks every app and provider in it |
| Load Root | loads it again from its files |
| Switch Root | off: its apps aren't loaded, and its fonts, skins and pages aren't there. A click does the same |
| Remove Root | takes it from the list. The folder and all in it stay |

Which root new apps go to is a setting, in Applications too: as long as nothing's chosen, the first of yours. [Chat](chat.md) makes its apps there.

**Update** appears beside an app, a root or a provider if its files have been written since they were loaded, within two seconds and without a command. A click loads it again. If it's what a root's apps share that has changed, or `root.lisp`, all of that root is loaded again: its apps, and those providers that were in use. Otherwise it's only what has changed. An app's window that's open goes on with the program it began with: close it, and open it again. Heartwood's own sources aren't looked at: they're [built](building.md).

What's loaded can't be unloaded: a root that's switched off or removed is gone altogether at the next start.

## root.lisp

```text
(apps:define-root "mobile"
  :version "0.1"
  :heartwood "0.1"
  :needs ("office")
  :files ("system/touch.lisp"))
```

- The name is in small letters, digits and `-`. No two roots have the same.
- `heartwood` is the oldest version it runs on.
- `needs` names other roots. They're loaded first, and what they share can be used.
- `files` are what its apps share, loaded in that order, before the apps.

It's only read, so nothing's quoted in it. If something it needs isn't there, is off, or needs it in turn, its apps aren't loaded, and the list says why. Nothing else is held up.

## What goes where

| Folder | What's in it | How it's used |
|---|---|---|
| `apps/NAME/` | an app: [its parts](apps.md) | loaded at the start |
| `system/` | programs that several apps use, each file with a package and exports | named in `root.lisp` |
| `providers/KIND/NAME/` | [providers](providers.md): a kind of picture, a database | loaded when first used |
| `assets/fonts/` | `NAME.ttf`, `NAME.otf` | by name, as in a [skin](settings.md) |
| `assets/skins/` | `NAME.skin` | in Settings, beside Heartwood's |
| `assets/languages/` | [translations](languages.md), a file for each language | with Heartwood's; your settings' go before them |
| `assets/templates/apps/` | [templates](templates.md) | kinds that New Application offers, also in roots that need this one |
| `docs/` | [pages](writing-pages.md) | in the examiner, as `mobile/docs/NAME.md`, in a list of the root's own; also `README.md`, and each app's |
| `tests/` | `NAME.lisp`, with `apps:expect` | by Check Root |

Every folder begins with a `README.md` that says this, too.

## When something's wrong

A root or an app that can't be loaded says why, in red, in Applications. Click on that, and the editor shows the line. Then the right button on its name has Load Root or Load Application.

## Two apps of one name

An app's name is its folder's. If two roots have a `contacts`, the first root's is `contacts`, and the other's `mobile/contacts`: in the list, in Lisp, and for Chat. Their packages have to differ. If they don't, the second isn't loaded and says so; it never takes the first's place.

## A suite

New Root with the kind `suite` is for apps that belong together. `~/office` made like that has

- `system/office.lisp`, the library, with a heading and undo to begin with;
- `tests/office.lisp`, its tests;
- `assets/templates/apps/office/`, a kind of app that uses the library. New apps in this root begin as that.

An app uses what's shared, never another app: what two of them need moves to `system/`.

## Keeping it in git

A root is one repository: a change to a library and to the apps that use it belongs in one commit. `.gitignore` is there already.

```text
cd ~/mobile
git init
git add .
git commit -m "The first version"
```

It's only on your machine until you add a remote.

## In Lisp

```text
(apps::new-user-root "~/office" "suite")
(apps::add-user-root "~/mobile")
(apps:start-app "mobile/dialer" "Dialer" "Calls someone")
(apps:check-root "mobile")
```

`check-root` gives a list of texts, `NIL` if nothing's wrong. `kernel:*user-roots*` has them all, `(kernel:asset-folders)` the folders where fonts, skins and languages are looked for.
