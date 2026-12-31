---
title: system/sound.lisp
about: Sound out: samples a program makes, played one after another (hal/sound.txt).
kind: reference
package: KERNEL
files: system/sound.lisp
---

# system/sound.lisp

Written by the system from the source; don't change it here.

Sound out: samples a program makes, played one after another (hal/sound.txt). What several play is heard together. Ours
(let ((s (open-sound :rate 22050))) (play-samples s (vector 0 3000 ...)) ... (close-sound s))
PLAY-SAMPLES doesn't wait. One that goes on, as a game's, gives a little more each time SOUND-WAITING says that there's less than so much left: a tenth of a second is safe, a twentieth is quicker to be heard

- `sound` structure, [6](../../../system/sound.lisp#L6): with number, rate, channels, room
- `(open-sound &key (rate 44100) (channels 1))` function, exported, [7](../../../system/sound.lisp#L7): CHANNELS: 1, or 2 for two ears
- `(close-sound s)` function, exported, [9](../../../system/sound.lisp#L9): what's still waiting isn't heard any more
- `(play-samples s v &key (start 0) end)` function, exported, [10](../../../system/sound.lisp#L10): whole numbers from -32,768 to 32,767, what's past them is cut; for two ears left and right in turn
- `(sound-waiting s)` function, exported, [17](../../../system/sound.lisp#L17): seconds of it that haven't been taken to be played yet
- `(set-loudness s part)` function, exported, [18](../../../system/sound.lisp#L18): 1 is as it's given
