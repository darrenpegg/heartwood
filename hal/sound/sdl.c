// Sound out, by SDL 3 (zlib license): hal/sound.txt says what each function takes and gives. SDL mixes what several programs play
#include <SDL3/SDL.h>
#include <stdint.h>
#include <stdlib.h>
typedef int64_t word;
extern void leave_lisp(void), back_to_lisp(void); // start.c
enum { most = 16 };
static struct { int used, rate, channels; SDL_AudioStream *stream; double until; } sounds[most]; // UNTIL: without a device, in a test, when what's been given would have been heard
static SDL_SpinLock lock;
static int silent(void) { return getenv("HEARTWOOD_HIDDEN") != NULL; }
static double seconds(void) { return (double)SDL_GetTicksNS() / 1e9; }
static int right(word n) { return n >= 1 && n <= most && sounds[n - 1].used == 1; }

word h_sound_open(word rate, word channels) {
  if (rate < 4000 || rate > 192000 || channels < 1 || channels > 2) return 0;
  int i = 0; SDL_LockSpinlock(&lock); while (i < most && sounds[i].used) i++; if (i < most) sounds[i].used = 2; SDL_UnlockSpinlock(&lock); if (i == most) return 0;
  SDL_AudioStream *s = NULL; leave_lisp();
  if (!silent()) {
    SDL_AudioSpec what = { SDL_AUDIO_S16, (int)channels, (int)rate };
    if (SDL_InitSubSystem(SDL_INIT_AUDIO)) s = SDL_OpenAudioDeviceStream(SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK, &what, NULL, NULL);
    if (s) SDL_ResumeAudioStreamDevice(s); // else it's as in a test: what plays goes on, unheard
  }
  back_to_lisp(); sounds[i].stream = s; sounds[i].rate = (int)rate; sounds[i].channels = (int)channels; sounds[i].until = 0; sounds[i].used = 1; return i + 1;
}
word h_sound_put(word n, word from, word frames) {
  if (!right(n) || frames < 0) return 0;
  if (sounds[n - 1].stream) return SDL_PutAudioStreamData(sounds[n - 1].stream, (const void *)((uint64_t)from << 1), (int)(frames * 2 * sounds[n - 1].channels));
  double now = seconds(); if (sounds[n - 1].until < now) sounds[n - 1].until = now; sounds[n - 1].until += (double)frames / sounds[n - 1].rate; return 1;
}
word h_sound_waiting(word n) {
  if (!right(n)) return 0;
  if (sounds[n - 1].stream) { int b = SDL_GetAudioStreamQueued(sounds[n - 1].stream); return b < 0 ? 0 : b / (2 * sounds[n - 1].channels); }
  double left = sounds[n - 1].until - seconds(); return left > 0 ? (word)(left * sounds[n - 1].rate) : 0;
}
word h_sound_loud(word n, word part) { if (!right(n) || part < 0) return 0; return sounds[n - 1].stream ? SDL_SetAudioStreamGain(sounds[n - 1].stream, (float)part / 256) : 1; }
word h_sound_close(word n) { if (!right(n)) return 0; SDL_AudioStream *s = sounds[n - 1].stream; sounds[n - 1].used = 2; sounds[n - 1].stream = NULL; leave_lisp(); if (s) SDL_DestroyAudioStream(s); back_to_lisp(); sounds[n - 1].used = 0; return 1; }
