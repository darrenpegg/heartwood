// Heartwood's window, by SDL 3 (zlib license): it shows a texture Lisp has drawn in (gpu.c), and tells what's done with the keyboard, the mouse and the window's size.
// SDL wants its events handled by the program's first thread; Lisp has its own, so what it asks for is passed over, and events come back in a queue
#include <SDL3/SDL.h>
#ifdef _WIN32
#include "../../windows/threads.h"
#else
#include <pthread.h>
#include <unistd.h>
#endif
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

typedef int64_t word;
extern void leave_lisp(void), back_to_lisp(void); // start.c
static pthread_mutex_t lock = PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t asked = PTHREAD_COND_INITIALIZER, came = PTHREAD_COND_INITIALIZER;
static int width, height, wanted, opened, failed, told, started; // WANTED: 1 a window, 2 only the GPU, to compute with. STARTED: 1 there is one, -1 there can't be
enum { most_windows = 8 };
static int quarters = 8;
extern word h_gpu_about(word); // gpu.c
static float first_density(void);
static struct { SDL_Window *window; word shown; float scale, x, y; } windows[most_windows]; // 0 is the system's own. SHOWN: the texture that's to be in it; SCALE, X, Y: where the picture is in it, and how much larger, in its pixels
static uint32_t show_event;
SDL_GPUDevice *gpu;
pthread_mutex_t showing = PTHREAD_MUTEX_INITIALIZER; // held while a texture is put in the window: it mayn't be freed then
extern SDL_GPUTexture *texture_shown(word, int *, int *); // gpu.c
static char title[128];
typedef struct { int kind, what, character, x, y, modifiers, more, window; word time; } event; // interface.txt says what they mean
enum { key_down = 1, key_up, moved, pressed, released, wheel, resized, closed, left, travelled };
static event queue[4096], now; // NOW: the one Lisp took last
static int first, last, modifiers;
static int of_window; // whose event is being looked at

static void put(event e) {
  e.modifiers = modifiers; e.window = of_window; e.time = (word)(SDL_GetTicksNS() / 1000); pthread_mutex_lock(&lock);
  int next = (last + 1) % 4096, before = (last + 4095) % 4096;
  if (e.kind == moved && first != last && queue[before].kind == moved && queue[before].modifiers == e.modifiers && queue[before].window == e.window) queue[before] = e; // only the newest place counts
  else if (e.kind == travelled && first != last && queue[before].kind == travelled) { queue[before].x += e.x; queue[before].y += e.y; queue[before].time = e.time; }
  else if (next != first) { queue[last] = e; last = next; }
  pthread_cond_signal(&came); pthread_mutex_unlock(&lock);
}
static void put_text(const char *s) { for (Uint32 c; (c = SDL_StepUTF8(&s, NULL)) != 0;) if (c != 13) put((event){ .kind = key_down, .what = (int)c, .character = (int)c }); }
static void put_place(int kind, int what, int more, float x, float y) { // X, Y in the window's own units: to 256ths of the picture's pixels
  float d = SDL_GetWindowPixelDensity(windows[of_window].window), k = windows[of_window].scale; if (d <= 0) d = 1; if (k <= 0) k = 1;
  put((event){ .kind = kind, .what = what, .more = more, .x = (int)SDL_floorf((x * d - windows[of_window].x) / k * 256), .y = (int)SDL_floorf((y * d - windows[of_window].y) / k * 256) });
}
static int modifiers_of(SDL_Keymod m) { return ((m & SDL_KMOD_SHIFT) ? 1 : 0) | ((m & SDL_KMOD_CTRL) ? 2 : 0) | ((m & SDL_KMOD_ALT) ? 4 : 0) | ((m & SDL_KMOD_GUI) ? 8 : 0); }
static int special(SDL_Keycode k) { // 0: it's a character's
  switch (k) {
    case SDLK_RETURN: case SDLK_KP_ENTER: return 10; case SDLK_BACKSPACE: return 8; case SDLK_TAB: return 9; case SDLK_ESCAPE: return 27;
    case SDLK_LEFT: return 0x110001; case SDLK_RIGHT: return 0x110002; case SDLK_UP: return 0x110003; case SDLK_DOWN: return 0x110004; case SDLK_HOME: return 0x110005; case SDLK_END: return 0x110006;
    case SDLK_DELETE: return 0x110007; case SDLK_PAGEUP: return 0x110008; case SDLK_PAGEDOWN: return 0x110009; case SDLK_HELP: case SDLK_INSERT: return 0x11000A;
    case SDLK_LSHIFT: case SDLK_RSHIFT: return 0x110031; case SDLK_LCTRL: case SDLK_RCTRL: return 0x110032; case SDLK_LALT: case SDLK_RALT: return 0x110033; case SDLK_LGUI: case SDLK_RGUI: return 0x110034;
  }
  if (k >= SDLK_F1 && k <= SDLK_F12) return 0x110011 + (int)(k - SDLK_F1); if (k >= SDLK_F13 && k <= SDLK_F24) return 0x11001D + (int)(k - SDLK_F13);
  return 0;
}
static void put_key(const SDL_KeyboardEvent *e) {
  int kind = e->down ? key_down : key_up, k = special(e->key);
  if (k) { put((event){ .kind = kind, .what = k, .character = k < 0x110000 ? k : 0, .more = e->repeat }); return; }
  if (e->down && !(modifiers & ~1)) return; // the character comes by itself, as text
  SDL_Keycode c = SDL_GetKeyFromScancode(e->scancode, e->mod & SDL_KMOD_SHIFT, false); if (c >= 0x110000 || c < 32) c = e->key; if (c >= 0x110000) return;
  put((event){ .kind = kind, .what = (int)c, .character = (int)c, .more = e->repeat });
}

word h_screen_open(word w, word h, word name) { // 1, or 0 if there can't be one
  pthread_mutex_lock(&lock);
  if (!opened) {
    width = (int)w; height = (int)h; SDL_strlcpy(title, (const char *)((uint64_t)name << 1), sizeof title);
    wanted = 1; pthread_cond_signal(&asked);
    while (!opened && !failed) pthread_cond_wait(&came, &lock);
  }
  pthread_mutex_unlock(&lock); return !failed;
}
static uint32_t shows[most_windows], done[most_windows]; // how often one was asked for, and had been when what's there was put there
static int again; // a bit for each window whose picture is to be put there anew
word h_window_show(word window, word texture) {
  if (window < 0 || window >= most_windows) return 0;
  int tell; pthread_mutex_lock(&lock); windows[window].shown = texture; again |= 1 << window; shows[window]++; tell = !told; told = 1; pthread_mutex_unlock(&lock);
  if (tell) { SDL_Event e = { .type = show_event }; SDL_PushEvent(&e); }
  return 1;
}
word h_window_shown(word window, word ms) {
  if (window < 0 || window >= most_windows) return 0;
  if (getenv("HEARTWOOD_HIDDEN")) return 1;
  leave_lisp(); pthread_mutex_lock(&lock); uint32_t wanted_show = shows[window]; uint64_t end = SDL_GetTicksNS() + (uint64_t)ms * 1000000;
  while ((int32_t)(done[window] - wanted_show) < 0 && SDL_GetTicksNS() < end) { pthread_mutex_unlock(&lock); SDL_DelayNS(300000); pthread_mutex_lock(&lock); }
  int is = (int32_t)(done[window] - wanted_show) >= 0; pthread_mutex_unlock(&lock); back_to_lisp(); return is;
}
word h_screen_show(word texture) { return h_window_show(0, texture); }
struct another { int width, height, number; const char *title; };
static void open_another(void *p) { // by the main thread, as SDL wants it
  struct another *a = p; int i = 1, hidden = getenv("HEARTWOOD_HIDDEN") != NULL; while (i < most_windows && windows[i].window) i++;
  if (i == most_windows || !gpu) return;
  SDL_Window *w = SDL_CreateWindow(a->title, (int)((float)a->width / first_density()), (int)((float)a->height / first_density()), SDL_WINDOW_RESIZABLE | SDL_WINDOW_HIGH_PIXEL_DENSITY | (hidden ? SDL_WINDOW_HIDDEN : 0)); if (!w) return;
  if (!SDL_ClaimWindowForGPUDevice(gpu, w)) { SDL_DestroyWindow(w); return; }
  pthread_mutex_lock(&lock); windows[i].shown = 0; windows[i].scale = 1; windows[i].x = windows[i].y = 0; windows[i].window = w; pthread_mutex_unlock(&lock); a->number = i;
}
static void close_another(void *p) {
  int i = *(int *)p; pthread_mutex_lock(&showing); SDL_Window *w = windows[i].window; pthread_mutex_lock(&lock); windows[i].window = NULL; windows[i].shown = 0; pthread_mutex_unlock(&lock);
  if (w) { SDL_WaitForGPUIdle(gpu); SDL_ReleaseWindowFromGPUDevice(gpu, w); SDL_DestroyWindow(w); } pthread_mutex_unlock(&showing);
}
word h_window(word w, word h, word name) { char text[128]; if (!opened) return 0; SDL_strlcpy(text, (const char *)((uint64_t)name << 1), sizeof text); struct another a = { (int)w, (int)h, 0, text }; leave_lisp(); SDL_RunOnMainThread(open_another, &a, true); back_to_lisp(); return a.number; }
word h_window_close(word n) { int i = (int)n; if (i < 1 || i >= most_windows || !windows[i].window) return 0; leave_lisp(); SDL_RunOnMainThread(close_another, &i, true); back_to_lisp(); return 1; }
word h_screen_event(word wait) { // the next one's kind, or 0: none, if it isn't to wait. What else it says is asked for with h_event_part
  leave_lisp(); pthread_mutex_lock(&lock);
  while (wait && first == last) pthread_cond_wait(&came, &lock);
  int kind = 0; if (first != last) { now = queue[first]; first = (first + 1) % 4096; kind = now.kind; }
  pthread_mutex_unlock(&lock); back_to_lisp(); return kind;
}
word h_event_part(word i) { return i == 0 ? now.kind : i == 1 ? now.what : i == 2 ? now.character : i == 3 ? now.x : i == 4 ? now.y : i == 5 ? now.modifiers : i == 6 ? now.time : i == 7 ? now.more : now.window; }
word h_event_make(word kind, word what, word x, word y, word mods, word more) { // for tests: has SDL give one as if it had happened. X, Y in units of ours, as CLIM's: always whole pixels (graphics/draw.lisp's SCREEN-SCALE)
  SDL_Event e = { 0 }; SDL_Keymod m = (mods & 1 ? SDL_KMOD_LSHIFT : 0) | (mods & 2 ? SDL_KMOD_LCTRL : 0) | (mods & 4 ? SDL_KMOD_LALT : 0) | (mods & 8 ? SDL_KMOD_LGUI : 0); if (!opened) return 0;
  int which = (int)(more >> 8); more &= 255; if (which < 0 || which >= most_windows || !windows[which].window) return 0; // (MORE plus 256 times the window's number)
  SDL_WindowID id = SDL_GetWindowID(windows[which].window);
  float d = SDL_GetWindowPixelDensity(windows[which].window), k = (float)((quarters + 1) / 4) / (d > 0 ? d : 1);
  switch (kind) {
    case key_down: case key_up: e.key = (SDL_KeyboardEvent){ .type = kind == key_down ? SDL_EVENT_KEY_DOWN : SDL_EVENT_KEY_UP, .windowID = id, .key = (SDL_Keycode)what, .scancode = SDL_GetScancodeFromKey((SDL_Keycode)what, NULL), .mod = m, .down = kind == key_down }; break;
    case moved: e.motion = (SDL_MouseMotionEvent){ .type = SDL_EVENT_MOUSE_MOTION, .windowID = id, .x = (float)x * k, .y = (float)y * k }; break;
    case travelled: e.motion = (SDL_MouseMotionEvent){ .type = SDL_EVENT_MOUSE_MOTION, .windowID = id, .xrel = (float)x, .yrel = (float)y }; break;
    case pressed: case released: e.button = (SDL_MouseButtonEvent){ .type = kind == pressed ? SDL_EVENT_MOUSE_BUTTON_DOWN : SDL_EVENT_MOUSE_BUTTON_UP, .windowID = id, .button = (Uint8)what, .clicks = (Uint8)more, .down = kind == pressed, .x = (float)x * k, .y = (float)y * k }; break;
    case wheel: e.wheel = (SDL_MouseWheelEvent){ .type = SDL_EVENT_MOUSE_WHEEL, .windowID = id, .y = (float)what, .mouse_x = (float)x * k, .mouse_y = (float)y * k }; break;
    case resized: e.window = (SDL_WindowEvent){ .type = SDL_EVENT_WINDOW_PIXEL_SIZE_CHANGED, .windowID = id, .data1 = (int)x, .data2 = (int)y }; break;
    case closed: e.window = (SDL_WindowEvent){ .type = SDL_EVENT_WINDOW_CLOSE_REQUESTED, .windowID = id }; break;
    default: return 0;
  }
  if (kind == key_down && !(mods & ~1) && what > 32 && what < 127) { static char letters[127][2]; letters[what][0] = (char)what; e.text = (SDL_TextInputEvent){ .type = SDL_EVENT_TEXT_INPUT, .windowID = id, .text = letters[what] }; } // as it does for a real one: see put_key
  if (kind == pressed || kind == released || kind == moved || kind == wheel) { e.common.reserved = 0; SDL_Event k = { 0 }; k.user = (SDL_UserEvent){ .type = show_event + 1, .code = (Sint32)mods }; SDL_PushEvent(&k); }
  return SDL_PushEvent(&e);
}
word h_own_folder(word to, word most) { // where what a user chose is kept, as this system has it, made if it isn't there: how many bytes its name has, with a slash at the end; 0: nowhere
  // without a window that's seen, as in tests, there's none
  if (!opened || getenv("HEARTWOOD_HIDDEN")) return 0;
  char *p = SDL_GetPrefPath(NULL, "Heartwood"); if (!p) return 0;
  size_t n = strlen(p); for (size_t k = 0; k < n; k++) if (p[k] == '\\') p[k] = '/'; // Windows'
  if (n > (size_t)most) n = 0; memcpy((char *)((uint64_t)to << 1), p, n); SDL_free(p); return (word)n;
}
// the clipboard, by the main thread, as SDL wants it. A hidden window, a test's, has one of its own
static char *own_clipboard; struct clipboard { const char *put; char *got; };
static void with_clipboard(void *p) {
  struct clipboard *c = p; int own = getenv("HEARTWOOD_HIDDEN") != NULL;
  if (c->put) { if (own) { SDL_free(own_clipboard); own_clipboard = SDL_strdup(c->put); } else SDL_SetClipboardText(c->put); }
  else c->got = own ? SDL_strdup(own_clipboard ? own_clipboard : "") : SDL_GetClipboardText();
}
word h_clipboard_put(word text) { struct clipboard c = { (const char *)((uint64_t)text << 1), NULL }; if (!opened) return 0; leave_lisp(); SDL_RunOnMainThread(with_clipboard, &c, true); back_to_lisp(); return 1; }
word h_clipboard_get(word to, word most) { // how many bytes there are, whether or not there's room for them all
  struct clipboard c = { NULL, NULL }; if (!opened) return 0;
  leave_lisp(); SDL_RunOnMainThread(with_clipboard, &c, true); back_to_lisp(); if (!c.got) return 0;
  size_t n = strlen(c.got); memcpy((char *)((uint64_t)to << 1), c.got, n < (size_t)most ? n : (size_t)most); SDL_free(c.got); return (word)n;
}
// the pointer's look, by the main thread. A hidden window, a test's, leaves the user's alone
static void set_look(void *p) {
  static const SDL_SystemCursor names[] = { SDL_SYSTEM_CURSOR_DEFAULT, SDL_SYSTEM_CURSOR_EW_RESIZE, SDL_SYSTEM_CURSOR_NS_RESIZE, SDL_SYSTEM_CURSOR_NESW_RESIZE, SDL_SYSTEM_CURSOR_NWSE_RESIZE, SDL_SYSTEM_CURSOR_MOVE }; static SDL_Cursor *looks[6];
  int i = (int)(intptr_t)p; if (!looks[i]) looks[i] = SDL_CreateSystemCursor(names[i]); if (looks[i]) SDL_SetCursor(looks[i]);
}
word h_pointer_look(word n) { if (!opened || n < 0 || n > 5) return 0; if (getenv("HEARTWOOD_HIDDEN")) return 1; leave_lisp(); SDL_RunOnMainThread(set_look, (void *)(intptr_t)n, false); back_to_lisp(); return 1; }
static int holding; // whether the pointer's held
static void set_hold(void *p) { SDL_SetWindowRelativeMouseMode(windows[0].window, p != NULL); }
word h_pointer_hold(word on) { if (!opened) return 0; holding = on != 0; if (getenv("HEARTWOOD_HIDDEN")) return 1; leave_lisp(); SDL_RunOnMainThread(set_hold, (void *)(intptr_t)(on != 0), false); back_to_lisp(); return 1; }
static void show(int i) { // as large as it can be with its shape kept
  SDL_Window *window = windows[i].window; int w, h; if (!window) return; pthread_mutex_lock(&lock); word s = windows[i].shown; pthread_mutex_unlock(&lock);
  SDL_GPUTexture *from = texture_shown(s, &w, &h), *to; Uint32 tw, th; if (!from) return;
  SDL_GPUCommandBuffer *c = SDL_AcquireGPUCommandBuffer(gpu); if (!c) return;
  if (SDL_WaitAndAcquireGPUSwapchainTexture(c, window, &to, &tw, &th) && to) {
    float k = (float)tw / w < (float)th / h ? (float)tw / w : (float)th / h; windows[i].scale = k; Uint32 sw = (Uint32)(w * k + 0.5f), sh = (Uint32)(h * k + 0.5f); if (sw > tw) sw = tw; if (sh > th) sh = th; windows[i].x = (float)((tw - sw) / 2); windows[i].y = (float)((th - sh) / 2);
    SDL_BlitGPUTexture(c, &(SDL_GPUBlitInfo){ .source = { .texture = from, .w = (Uint32)w, .h = (Uint32)h }, .destination = { .texture = to, .x = (tw - sw) / 2, .y = (th - sh) / 2, .w = sw, .h = sh },
      .load_op = SDL_GPU_LOADOP_CLEAR, .clear_color = { 0.094f, 0.07f, 0.06f, 1 }, .filter = SDL_GPU_FILTER_LINEAR });
  }
  SDL_SubmitGPUCommandBuffer(c);
}
int gpu_computes; // whether it has what glisp's kernels need
static SDL_GPUDevice *new_gpu(void *options) {
  SDL_PropertiesID p = SDL_CreateProperties(); SDL_SetBooleanProperty(p, SDL_PROP_GPU_DEVICE_CREATE_SHADERS_MSL_BOOLEAN, true); SDL_SetBooleanProperty(p, SDL_PROP_GPU_DEVICE_CREATE_SHADERS_SPIRV_BOOLEAN, true);
  SDL_SetBooleanProperty(p, SDL_PROP_GPU_DEVICE_CREATE_DEBUGMODE_BOOLEAN, getenv("HEARTWOOD_GPU_CHECK") != NULL); if (options) SDL_SetPointerProperty(p, SDL_PROP_GPU_DEVICE_CREATE_VULKAN_OPTIONS_POINTER, options);
  SDL_GPUDevice *g = SDL_CreateGPUDeviceWithProperties(p); SDL_DestroyProperties(p); return g;
}
static int start_gpu(void) { // by the main thread
  if (!gpu && SDL_Init(SDL_INIT_VIDEO)) {
#ifdef __APPLE__
    gpu = new_gpu(NULL); gpu_computes = gpu != NULL;
#else
    // Of Vulkan 1.2: numbers of 8 and 16 bits in memory, and in arithmetic. These are VkPhysicalDeviceFeatures, ...Vulkan12Features and ...Vulkan11Features, as the Vulkan specification lays them out, so that its headers aren't needed
    static uint32_t plain[55]; static struct { uint32_t kind; void *next; uint32_t has[47]; } two = { 51, NULL, { 0 } }; static struct { uint32_t kind; void *next; uint32_t has[12]; } one = { 49, &two, { 0 } };
    plain[41] = 1; one.has[0] = 1; two.has[2] = two.has[7] = two.has[8] = 1; // shaderInt16; storageBuffer16BitAccess; storageBuffer8BitAccess, shaderFloat16, shaderInt8
    SDL_GPUVulkanOptions o = { .vulkan_api_version = 1u << 22 | 2u << 12, .feature_list = &one, .vulkan_10_physical_device_features = plain };
    gpu = new_gpu(&o); gpu_computes = gpu != NULL; if (!gpu) gpu = new_gpu(NULL); // else it only draws
#endif
  }
  if (!gpu) SDL_Log("No GPU: %s", SDL_GetError());
  return gpu != NULL;
}
int gpu_wanted(void) { // from Lisp, perhaps with no window: is there one?
  pthread_mutex_lock(&lock); if (!started && !opened) { if (!wanted) wanted = 2; pthread_cond_signal(&asked); while (!started && !opened && !failed) pthread_cond_wait(&came, &lock); }
  pthread_mutex_unlock(&lock); return gpu != NULL;
}
static float first_density(void) { const SDL_DisplayMode *m = SDL_GetDesktopDisplayMode(SDL_GetPrimaryDisplay()); return m && m->pixel_density > 0 ? m->pixel_density : 1; }
static void find_quarters(void) { // pixels to a unit, times 4: what the system says of its screen, 2 on a Mac's, 1, 1.25, 1.5 ... on others; or what HEARTWOOD_SCALE says
  const char *s = getenv("HEARTWOOD_SCALE"); float k = s ? (float)atof(s) : 0; if (k <= 0) k = SDL_GetDisplayContentScale(SDL_GetPrimaryDisplay()) * first_density();
  int n = (int)(k * 4 + 0.5f); quarters = n < 4 ? 4 : n > 16 ? 16 : n;
}
int screen_quarters(void) { return quarters; }
static int in_units(int pixels, int down, int hidden) { // a window's size, in the system's units. PIXELS are for 2 to a unit of ours. No larger than the screen has room for
  SDL_Rect room; int n = (int)((float)pixels * (float)quarters / 8 / first_density());
  if (!hidden && SDL_GetDisplayUsableBounds(SDL_GetPrimaryDisplay(), &room)) { int most = (down ? room.h : room.w) * 15 / 16; if (n > most) n = most; }
  return n;
}
void screen_main(void) {
  pthread_mutex_lock(&lock);
  for (;;) {
    while (!wanted) pthread_cond_wait(&asked, &lock);
    if (wanted == 1) break;
    pthread_mutex_unlock(&lock); SDL_SetHint(SDL_HINT_MAC_BACKGROUND_APP, "1"); int right = start_gpu(); pthread_mutex_lock(&lock); wanted = 0; started = right ? 1 : -1; pthread_cond_broadcast(&came);
  }
  pthread_mutex_unlock(&lock);
  int hidden = getenv("HEARTWOOD_HIDDEN") != NULL;
  SDL_Window *window = NULL; int right = 0;
  SDL_SetHint(SDL_HINT_MAC_OPTION_AS_ALT, "both"); // Option is Meta: it doesn't make other characters
  SDL_SetHint(SDL_HINT_MAC_BACKGROUND_APP, hidden ? "1" : "0");
  if (SDL_Init(SDL_INIT_VIDEO) && (find_quarters(), 1) && (window = SDL_CreateWindow(title, in_units(width, 0, hidden), in_units(height, 1, hidden), SDL_WINDOW_RESIZABLE | SDL_WINDOW_HIGH_PIXEL_DENSITY | (hidden ? SDL_WINDOW_HIDDEN : 0))) &&
      start_gpu()) right = SDL_ClaimWindowForGPUDevice(gpu, window);
  if (!right) SDL_Log("No screen: %s", SDL_GetError()); else { SDL_StartTextInput(window); SDL_SetWindowMinimumSize(window, in_units(2000, 0, hidden), in_units(1520, 1, hidden)); } // smaller, and menus have no room
  show_event = SDL_RegisterEvents(2);
  windows[0].window = window; windows[0].scale = 1; pthread_mutex_lock(&lock); if (right) opened = 1; else failed = 1; pthread_cond_broadcast(&came); pthread_mutex_unlock(&lock);
  if (!right) for (;;) pause();
  if (getenv("HEARTWOOD_KEYS")) put_text(getenv("HEARTWOOD_KEYS")); // for tests: as if they'd been typed
  for (SDL_Event e; SDL_WaitEvent(&e);) {
    int now_again = 0; uint32_t asked_for[most_windows]; SDL_Window *its = SDL_GetWindowFromEvent(&e); of_window = 0; for (int i = 1; its && i < most_windows; i++) if (windows[i].window == its) of_window = i;
    if (e.type == show_event) {
      pthread_mutex_lock(&lock); told = 0; now_again = again; again = 0; memcpy(asked_for, shows, sizeof shows); pthread_mutex_unlock(&lock);
    } else if (e.type == show_event + 1) { modifiers = e.user.code;
    } else switch (e.type) {
      case SDL_EVENT_QUIT: put((event){ .kind = closed }); break;
      case SDL_EVENT_WINDOW_CLOSE_REQUESTED: put((event){ .kind = closed }); break;
      case SDL_EVENT_WINDOW_EXPOSED: now_again = 1 << of_window; break;
      case SDL_EVENT_WINDOW_PIXEL_SIZE_CHANGED: put((event){ .kind = resized, .x = e.window.data1 * 256, .y = e.window.data2 * 256 }); now_again = 1 << of_window; break;
      case SDL_EVENT_WINDOW_MOUSE_LEAVE: put((event){ .kind = left }); break;
      case SDL_EVENT_TEXT_INPUT:
        if (!(modifiers & ~1)) put_text(e.text.text);
        break;
      case SDL_EVENT_KEY_DOWN: case SDL_EVENT_KEY_UP: modifiers = modifiers_of(e.key.mod); put_key(&e.key); break;
      case SDL_EVENT_MOUSE_MOTION: if (holding && of_window == 0) { float d = SDL_GetWindowPixelDensity(windows[0].window); put((event){ .kind = travelled, .x = (int)(e.motion.xrel * d * 256), .y = (int)(e.motion.yrel * d * 256) }); } else put_place(moved, 0, 0, e.motion.x, e.motion.y); break;
      case SDL_EVENT_MOUSE_BUTTON_DOWN: case SDL_EVENT_MOUSE_BUTTON_UP: put_place(e.button.down ? pressed : released, e.button.button, e.button.clicks, e.button.x, e.button.y); break;
      case SDL_EVENT_MOUSE_WHEEL: put_place(wheel, (int)(e.wheel.y * 256), (int)(e.wheel.x * 256), e.wheel.mouse_x, e.wheel.mouse_y); break;
    }
    if (now_again && hidden) { static int times; if (h_gpu_about(0) == 2 && ++times % 64 == 0) SDL_WaitForGPUIdle(gpu); } // nothing's shown, so SDL's Vulkan has to be told to let go of what's done with
    if (now_again && !hidden) { pthread_mutex_lock(&showing); for (int i = 0; i < most_windows; i++) if (now_again >> i & 1) show(i); pthread_mutex_unlock(&showing); if (e.type == show_event) { pthread_mutex_lock(&lock); memcpy(done, asked_for, sizeof done); pthread_mutex_unlock(&lock); } }
  }
  for (;;) pause();
}
