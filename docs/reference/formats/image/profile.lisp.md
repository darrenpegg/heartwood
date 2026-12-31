---
title: formats/image/profile.lisp
about: Color profiles, from ICC.1:2022: those of three primaries and their curves (a phone's or a camera's Display P3, Adobe RGB and so on) and of gray's curve.
kind: reference
package: FORMATS
files: formats/image/profile.lisp
---

# formats/image/profile.lisp

Written by the system from the source; don't change it here.

Color profiles, from ICC.1:2022: those of three primaries and their curves (a phone's or a camera's Display P3, Adobe RGB and so on) and of gray's curve. A picture that has one is turned to sRGB, which is what screens here are taken to be. Profiles made of tables, and of inks, are left alone

- `(s15 in i)` function, [5](../../../../formats/image/profile.lisp#L5)
- `(name-at in i)` function, [6](../../../../formats/image/profile.lisp#L6)
- `(profile-tag in name)` function, [7](../../../../formats/image/profile.lisp#L7): where it is
- `(profile-curve in at)` function, [8](../../../../formats/image/profile.lisp#L8): 256 numbers of 0 to 1, how much light each step is; NIL: a kind that isn't known
- `*light-to-step*` variable, [21](../../../../formats/image/profile.lisp#L21): at first `nil`. of 16,385 steps of light, sRGB's step
- `(light-to-step)` function, [22](../../../../formats/image/profile.lisp#L22)
- `*to-srgb*` variable, [23](../../../../formats/image/profile.lisp#L23): from XYZ as profiles have it, in the light called D50 (B. Lindbloom's figures)
- `(profile-parts in)` function, [24](../../../../formats/image/profile.lisp#L24): three curves by 16384 and nine numbers by 16384, or NIL
- `(turn-colors v parts)` function, [33](../../../../formats/image/profile.lisp#L33): V's octets themselves are changed
- `(as-srgb-p parts)` function, [45](../../../../formats/image/profile.lisp#L45): is it nearly sRGB already? By some colors of all kinds
- `(by-profile p)` function, [48](../../../../formats/image/profile.lisp#L48)
