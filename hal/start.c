// Heartwood's machine layer: maps a world and starts it. Built with cc -O2. The functions Lisp can call are in the table at the end, by number (hal/interface.lisp).
// What's the same on every system is here; what isn't is in its system.h
// A number comes and goes as itself; an address comes as half of it, as Lisp's words for them are
#include <errno.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#if defined _WIN32
#include "windows/system.h"
#elif defined __APPLE__
#include "macos/system.h"
#elif defined __linux__
#include "linux/system.h"
#endif

enum { block_bytes = 1 << 20, room_bytes = 1 << 20 };
static const uint64_t heap_bytes = 1ull << 38, code_bytes = 1ull << 30;
static uint64_t *head;
static char *const table_at = (char *)0x090000000000, *const cards_at = (char *)0x0a0000000000; // the GC's, and constants in kernel/gc.lisp: 32 bytes for each 64 KB of the heap, and 1 for each 512
static uint64_t static_end;
static char *heap, *code, *room_next;
static pthread_mutex_t code_lock = PTHREAD_MUTEX_INITIALIZER, room_lock = PTHREAD_MUTEX_INITIALIZER;
static const char *world_path;

// Threads. Each has a block; words of it that both sides know: 1 the stack's limit, 2 its room's end, 12 STOPPER, 13 not to be stopped now, 14 15 where it called C from, 25 the limit it really has, 26 its process, 27 is it in C, or waiting? 28 it was to stop, but couldn't
enum { b_limit = 1, b_stopper = 12, b_held = 13, b_frame = 14, b_own_limit = 25, b_process = 26, b_outside = 27, b_pending = 28, most_threads = 4096 };
typedef struct { uint64_t *block; pthread_mutex_t lock; pthread_cond_t wake; int woken, used, asked; system_thread itself; } thread;
static thread threads[most_threads];
static int thread_count, stopping;
static pthread_mutex_t world_lock = PTHREAD_MUTEX_INITIALIZER, storage_lock = PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t all_stopped = PTHREAD_COND_INITIALIZER, resumed = PTHREAD_COND_INITIALIZER;
static __thread thread *self;
word this_thread(void) { return (word)((uint64_t)self->block >> 1); } extern void connections_thread_ends(word), programs_thread_ends(word);
static void set_outside(uint64_t n) { __atomic_store_n(&self->block[b_outside], n, __ATOMIC_SEQ_CST); }
static void wait_for_world(void) { while (stopping) { set_outside(1); pthread_cond_broadcast(&all_stopped); pthread_cond_wait(&resumed, &world_lock); } set_outside(0); }
static thread *stopper; // who has stopped the others
enum { most_helpers = 15 };
static thread helpers[most_helpers]; // the GC's: see H_HELP
static void set_limit(thread *t) { __atomic_store_n(&t->block[b_limit], t->asked ? ~0ull : t->block[b_own_limit], __ATOMIC_SEQ_CST); } // ASKED: something's wanted of it, so it's to call STOPPED
static word h_stopped(void) { // this thread passed its limit. 0: it may now do what's asked of it. 1: not now; it stays asked
  uint64_t *b = self->block; word later = 1; pthread_mutex_lock(&world_lock);
  if (b[b_held] || self == stopper) { if (b[b_held]) b[b_pending] = 1; __atomic_store_n(&b[b_limit], b[b_own_limit], __ATOMIC_SEQ_CST); }	// the stopper mustn't wait for itself
  else {
    wait_for_world();
    if (b[b_pending]) b[b_pending] = 0; else later = self->asked = 0;	// pending: it's the end of WITH-STORAGE that calls, and the next function entered will see to the rest
    set_limit(self);
  }
  pthread_mutex_unlock(&world_lock); return later;
}
static int in_gc(void) { return self == stopper || (self >= helpers && self < helpers + most_helpers); } // it mustn't wait for the GC
void leave_lisp(void) { if (in_gc()) return; set_outside(1); if (__atomic_load_n(&stopping, __ATOMIC_SEQ_CST)) { pthread_mutex_lock(&world_lock); pthread_cond_broadcast(&all_stopped); pthread_mutex_unlock(&world_lock); } } // around what may take long. What it's given mustn't be anything the GC moves
void back_to_lisp(void) { if (in_gc()) return; set_outside(0); if (__atomic_load_n(&stopping, __ATOMIC_SEQ_CST)) { pthread_mutex_lock(&world_lock); wait_for_world(); set_limit(self); pthread_mutex_unlock(&world_lock); } }
static word h_stop_world(void) { // 1: every other thread has stopped. 0: one of them had stopped us
  pthread_mutex_lock(&world_lock);
  if (self == stopper) { static const char m[] = "\n[an error while the other threads were stopped: this one asked to stop them again, and would have waited for itself]\n"; write(2, m, sizeof m - 1); _exit(71); }
  if (stopping) { wait_for_world(); pthread_mutex_unlock(&world_lock); return 0; }
  stopper = self; __atomic_store_n(&stopping, 1, __ATOMIC_SEQ_CST);
  for (int i = 0; i < thread_count; i++) if (threads[i].used && &threads[i] != self) __atomic_store_n(&threads[i].block[b_limit], ~0ull, __ATOMIC_SEQ_CST);
  for (;;) {
    int running = 0; for (int i = 0; i < thread_count; i++) if (threads[i].used && &threads[i] != self && !__atomic_load_n(&threads[i].block[b_outside], __ATOMIC_SEQ_CST)) running++;
    if (!running) break;
    pthread_cond_wait(&all_stopped, &world_lock);
  }
  pthread_mutex_unlock(&world_lock); return 1;
}
static word h_resume_world(void) {
  pthread_mutex_lock(&world_lock); stopper = NULL; __atomic_store_n(&stopping, 0, __ATOMIC_SEQ_CST);
  for (int i = 0; i < thread_count; i++) if (threads[i].used) set_limit(&threads[i]);
  pthread_cond_broadcast(&resumed); pthread_mutex_unlock(&world_lock); return 0;
}
static word h_storage(void) { pthread_mutex_lock(&storage_lock); return 0; }
static word h_storage_done(void) { pthread_mutex_unlock(&storage_lock); return 0; }
static word h_thread(word i) { int n = 0; for (int k = 0; k < thread_count; k++) if (threads[k].used && n++ == i) return (word)((uint64_t)threads[k].block >> 1); return 0; }
static word h_park(word ns) { // until somebody wakes this thread, or that long; 0: for ever
  thread *t = self;
  leave_lisp(); pthread_mutex_lock(&t->lock);
  if (!t->woken) { if (ns > 0) wait_for(&t->wake, &t->lock, ns); else pthread_cond_wait(&t->wake, &t->lock); }
  t->woken = 0; pthread_mutex_unlock(&t->lock); back_to_lisp(); return 0;
}
static thread *thread_of(word block) { for (int i = 0; i < thread_count; i++) if ((word)((uint64_t)threads[i].block >> 1) == block) return &threads[i]; return NULL; }
static word h_wake(word block) { thread *t = thread_of(block); if (t) { pthread_mutex_lock(&t->lock); t->woken = 1; pthread_cond_signal(&t->wake); pthread_mutex_unlock(&t->lock); } return 0; }
static word h_ask(word block) { pthread_mutex_lock(&world_lock); thread *t = thread_of(block); if (t && t->used) t->asked = 1, __atomic_store_n(&t->block[b_limit], ~0ull, __ATOMIC_SEQ_CST); pthread_mutex_unlock(&world_lock); return 0; } // it's to call STOPPED
static word h_start_thread(word process), h_help(word n), h_pause(void), h_help_done(void);

static word h_write(word fd, word at, word n) { leave_lisp(); word r = write((int)fd, A(at), n); back_to_lisp(); return r; }
static word h_read(word fd, word at, word n) { leave_lisp(); word r = read((int)fd, A(at), n); back_to_lisp(); return r; }
static word h_exit(word n) { fflush(stdout); exit((int)n); }
static word h_now(void) { return nanoseconds(); }
// Compiled code goes into pieces of 64 KB, after the world's own. A piece belongs to an arena: 0, everybody's, or one that's asked for and flushed when its code has done its work. What's flushed is retired, and so is a piece of arena 0
// that's full. It isn't free yet: the GC marks the piece of every function it finds alive when it does all of memory, and only a retired one without a mark is taken again. Whoever runs a function has it in his frame, and a closure has the one it was made from
enum { piece_bytes = 1 << 16, most_pieces = 1 << 14, most_arenas = 1 << 12, p_free = 0, p_held, p_retired, p_more };
static struct { unsigned char state; unsigned short arena; int run; } piece[most_pieces]; // RUN: how many it is, if a function is longer than one; the others are P_MORE
static unsigned char piece_marks[most_pieces]; // the GC writes these
static struct { char *next, *end; int used; } arena[most_arenas];
static char *pieces; static int piece_top, piece_low; static word retired_bytes; // as far as they've been used; none is free before; retired since the GC last looked
static void retire(int p) { piece[p].state = p_retired; piece[p].arena = 0; retired_bytes += (word)piece[p].run * piece_bytes; }
static char *take_pieces(int n, word who, int state) {
  int most = (int)((code + code_bytes - pieces) / piece_bytes), run = 0;
  for (int p = piece_low; p < most; p++) {
    run = piece[p].state == p_free ? run + 1 : 0;
    if (run < n) continue;
    p -= n - 1; if (p == piece_low) piece_low = p + n; if (p + n > piece_top) piece_top = p + n;
    for (int k = 1; k < n; k++) piece[p + k].state = p_more;
    piece[p].arena = (unsigned short)who; piece[p].run = n; piece[p].state = (unsigned char)p_held; piece_marks[p] = 0; if (state == p_retired) retire(p);
    return pieces + (size_t)p * piece_bytes;
  }
  return NULL;
}
static word h_install_in(word at, word n, word who) { // n instructions, a byte vector's, for an arena: gives half their address, or 0 if there's no room. The caller must put it into a function before it can be stopped
  pthread_mutex_lock(&code_lock);
  char *to = NULL; size_t bytes = ((size_t)n * 4 + 15) & ~15ull;
  if (bytes > piece_bytes / 2) to = take_pieces((int)((bytes + piece_bytes - 1) / piece_bytes), who, who ? p_held : p_retired);
  else {
    if ((size_t)(arena[who].end - arena[who].next) < bytes) {
      char *new = take_pieces(1, who, p_held);
      if (new) { if (!who && arena[0].end) retire((int)((arena[0].end - pieces) / piece_bytes) - 1); arena[who].next = new; arena[who].end = new + piece_bytes; }
    }
    if ((size_t)(arena[who].end - arena[who].next) >= bytes) { to = arena[who].next; arena[who].next += bytes; }
  }
  if (to) put_code(to, A(at), (size_t)n * 4);
  pthread_mutex_unlock(&code_lock);
  return (word)((uint64_t)to >> 1);
}
static word h_install(word at, word n) { return h_install_in(at, n, 0); }
static word h_code(word what, word a, word b) { // 0: a GC of everything begins; gives where the marks are. 1: where the pieces begin. 2: it's done: what's retired and has no mark is free; A: overwritten too. 3: a new arena, or 0
  word r = 0; // 4: arena A is flushed; B: and given back. 5: how much was retired since 2. 6: how much isn't free. All of it in bytes
  pthread_mutex_lock(&code_lock);
  switch (what) {
  case 0: memset(piece_marks, 0, sizeof piece_marks); r = (word)((uint64_t)piece_marks >> 1); break;
  case 1: r = (word)((uint64_t)pieces >> 1); break;
  case 2:
    for (int p = 0; p < piece_top; p++) if (piece[p].state == p_retired && !piece_marks[p]) {
      int run = piece[p].run; r += (word)run * piece_bytes; if (p < piece_low) piece_low = p;
      for (int k = 0; k < run; k++) { static const char none[piece_bytes]; if (a) put_code(pieces + (size_t)(p + k) * piece_bytes, none, piece_bytes); piece[p + k].state = p_free; }
    }
    retired_bytes = 0; break;
  case 3: for (int k = 1; k < most_arenas && !r; k++) if (!arena[k].used) { arena[k].used = 1; r = k; } break;
  case 4:
    if (a <= 0 || a >= most_arenas) break;
    for (int p = 0; p < piece_top; p++) if (piece[p].state == p_held && piece[p].arena == a) { r += (word)piece[p].run * piece_bytes; retire(p); }
    arena[a].next = arena[a].end = NULL; if (b) arena[a].used = 0; break;
  case 5: r = retired_bytes; break;
  case 6: for (int p = 0; p < piece_top; p++) if (piece[p].state != p_free) r += piece_bytes; break;
  }
  pthread_mutex_unlock(&code_lock); return r;
}
static word h_room(word bytes) { // more memory, all 0, at a multiple of 16: half its address
  pthread_mutex_lock(&room_lock);
  char *at = room_next; uint64_t size = ((uint64_t)bytes + 65535) & ~65535ull;
  if (at + size > heap + heap_bytes) at = NULL; else { room_next += size; use(at, size); }
  pthread_mutex_unlock(&room_lock);
  return (word)((uint64_t)at >> 1);
}
static word h_number(word n) { char line[32]; int k = snprintf(line, sizeof line, " %llx", (long long)n << 1); return write(2, line, k); } // for when nothing else works
static word h_first_room(void) { return (word)((uint64_t)room_next >> 1) - room_bytes / 2; }
static word h_static_end(void) { return (word)(static_end >> 1); }
static word h_within(word top) { return ((uint64_t)top << 1) <= (uint64_t)heap + heap_bytes; }
static word h_fill(word at, word n, word with) { memset(A(at), (int)with, (size_t)n); return 0; }
static word h_give_back(word at, word n) { return give_back(A(at), (size_t)n); } // its memory, until it's used again
static word h_open(word path, word how) { // 0 to read; to write: 1 from nothing, 2 at its end, 3 over what's there; to read and write: 4 what's there, 5 from nothing
  static const int ways[] = { O_RDONLY, O_WRONLY | O_CREAT | O_TRUNC, O_WRONLY | O_CREAT | O_APPEND, O_WRONLY | O_CREAT, O_RDWR | O_CREAT, O_RDWR | O_CREAT | O_TRUNC };
  int f = open(A(path), ways[how], 0644); return f < 0 ? -errno : f;
}
static word h_seek(word fd, word to, word from) { return (word)lseek((int)fd, to, from == 0 ? SEEK_SET : from == 1 ? SEEK_CUR : SEEK_END); }
static word h_make_folder(word path) { return make_folder(A(path)) && errno != EEXIST ? -errno : 0; }
static word h_true_name(word path, word to, word most) { // with no links left in it; a folder's ends with a slash
  int folder; char *real = true_name(A(path), &folder); if (!real) return -errno;
  size_t n = strlen(real); int slash = folder && real[n - 1] != '/'; if (n + slash > (size_t)most) { free(real); return -ENAMETOOLONG; }
  memcpy(A(to), real, n); if (slash) ((char *)A(to))[n++] = '/'; free(real); return (word)n;
}
static word h_close(word fd) { return close((int)fd); }
static word h_size(word fd) { struct stat s; return fstat((int)fd, &s) ? -1 : (word)s.st_size; }
static word h_date(word path) { return modified(A(path)); } // when it was last written, in microseconds
static word h_replace(word from, word to) { // the file FROM takes the place, and the permissions, of TO; if that's a link, of what it leads to. Whoever opens TO finds all of the one or all of the other
  return replace(A(from), A(to)) ? -errno : 0;
}
static word h_remove(word path) { return unlink(A(path)) ? -errno : 0; }
static word h_clock(void) { return (word)time(NULL); }
static word h_getenv(word name, word to, word most) { const char *v = environment(A(name)); if (!v) return -1; size_t n = strlen(v); if (n > (size_t)most) n = most; memcpy(A(to), v, n); return (word)n; }
static word h_isatty(word fd) { return isatty((int)fd); }

extern word h_own_folder(word, word), h_screen_open(word, word, word), h_screen_show(word), h_screen_event(word), h_event_part(word), h_clipboard_put(word), h_clipboard_get(word, word), h_gpu_scene(word), h_gpu_free_buffer(word), h_event_make(word, word, word, word, word, word), h_gpu_free(word); // hal/gpu/sdl/screen.c, and gpu.c
extern word h_gpu_about(word), h_gpu_texture(word, word, word), h_gpu_fill(word, word, word, word, word, word), h_gpu_buffer(word), h_gpu_put(word, word, word), h_gpu_pipeline(word), h_gpu_draw(word, word, word, word, word, word), h_gpu_clear(word, word),
  h_gpu_copy(word, word, word, word, word, word, word), h_gpu_read(word, word);
extern void screen_main(void);
static int terminal_only;
static word h_option(word which) { return which == 0 ? !terminal_only : 0; } // 0: is a screen wanted?
static word h_about(word which, word to, word most) { // of the machine, in words: 0 its processor, 1 the system's version; as numbers: 2 processors, 3 memory. 4 the world's file. 5: how many seconds the clocks here are ahead of UTC. 6: how many bytes of memory are free. 7: how many this program has. 8: how long it has had processors, all of them together, in nanoseconds
  char text[1024] = ""; size_t n; word number = 0;
  if (which == 4) strncpy(text, world_path, sizeof text - 1); else if (which == 5) return seconds_ahead(); else if (about(which, text, sizeof text, &number)) return number;
  n = strlen(text); if (n > (size_t)most) n = most; memcpy(A(to), text, n); return (word)n;
}
static word h_folder(word name, word to, word most) { // what's in it, but for names that begin with a point: each with a newline after it, folders with a slash before that. How long that is, whether or not it fits; or minus the error's number
  return folder(A(name), A(to), most, 0);
}
static word h_folder_all(word name, word to, word most) { // the same with all names but . and .., and what leads to a folder counts as one
  return folder(A(name), A(to), most, 1);
}
static word h_math(word which, word a, word b, word to) {
  double x = *(double *)A(a), y = *(double *)A(b), r = 0;
  switch (which) {
    case 0: r = sqrt(x); break; case 1: r = exp(x); break; case 2: r = log(x); break; case 3: r = sin(x); break; case 4: r = cos(x); break; case 5: r = tan(x); break; case 6: r = atan(x); break; case 7: r = atan2(x, y); break;
    case 8: r = asin(x); break; case 9: r = acos(x); break; case 10: r = sinh(x); break; case 11: r = cosh(x); break; case 12: r = tanh(x); break; case 13: r = pow(x, y); break; case 14: r = asinh(x); break; case 15: r = acosh(x); break; case 16: r = atanh(x); break;
  }
  *(double *)A(to) = r; return 0;
}
// C libraries, others' and ours, called by address (system/c.lisp)
static word h_library(word path, word to, word most) { // what dlopen gives; or minus one more than how long what's wrong is, which goes to TO
  if (!path) return 1; // all that's here already
  size_t size = strlen(A(path)) + 1; char *name = memcpy(malloc(size), A(path), size), e[1024]; leave_lisp(); void *l = library(name, e, sizeof e); free(name); back_to_lisp();
  if (l) return (word)l;
  size_t n = strlen(e); if (n > (size_t)most) n = most; memcpy(A(to), e, n); return -(word)n - 1;
}
static word h_library_function(word where, word name) { return (word)library_function(where == 1 ? NULL : (void *)where, A(name)); }
static __thread double c_result;
static word h_call(word function, word whole, word real, word how) { // up to 8 whole numbers or addresses and 8 doubles, each kind in its order. HOW: what it gives, 0 64 bits, 1 32 with a sign, 2 a double, 3 a float, 4 32 without a sign; then a bit for each of the 8 that C takes as a float
  uint64_t w[8]; union { double d; float f; } r[8]; memcpy(w, A(whole), sizeof w); memcpy(r, A(real), sizeof r);
  for (int i = 0; i < 8; i++) if (how >> (i + 3) & 1) { float f = (float)r[i].d; r[i].d = 0; r[i].f = f; }
  void *f = (void *)function; word x = 0; how &= 7; leave_lisp();
#define ALL w[0], w[1], w[2], w[3], w[4], w[5], w[6], w[7], r[0].d, r[1].d, r[2].d, r[3].d, r[4].d, r[5].d, r[6].d, r[7].d
#define TAKES uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, double, double, double, double, double, double, double, double
  if (how == 2) c_result = ((double (*)(TAKES))f)(ALL); else if (how == 3) c_result = ((float (*)(TAKES))f)(ALL); else x = (word)((uint64_t (*)(TAKES))f)(ALL);
  back_to_lisp(); return how == 1 ? (int32_t)x : how == 4 ? (uint32_t)x : x;
}
static word h_call_result(word to) { *(double *)A(to) = c_result; return 0; }
static word h_from_c(word from, word to, word n) { if (n < 0) return (word)strlen((const char *)from); memcpy(A(to), (const void *)from, (size_t)n); return n; } // N less than 0: how long the text there is

extern word h_pointer_look(word), h_window(word, word, word), h_window_show(word, word), h_window_close(word),
  h_file_map(word, word), h_file_unmap(word, word), h_file_soon(word, word), h_file_touch(word, word), h_gpu_start(void), h_gpu_storage(word), h_gpu_put_at(word, word, word, word), h_gpu_kernel(word), h_gpu_run(word), h_gpu_name(word, word),
  h_net_open(word, word, word), h_net_wait(word, word, word), h_net_send(word, word, word), h_net_take(word, word, word), h_net_close(word), h_net_why(word, word, word), h_secret(word, word, word, word), h_net_about(word, word), h_net_end(word), h_net_give(word, word),
  h_program_start(word, word, word, word), h_program_wait(word, word, word), h_program_send(word, word, word), h_program_take(word, word, word, word), h_program_end(word, word), h_program_close(word), h_program_about(word, word),
  h_window_shown(word, word), h_pointer_hold(word), h_sound_open(word, word), h_sound_put(word, word, word), h_sound_waiting(word), h_sound_loud(word, word), h_sound_close(word),
  h_block_open(word, word), h_block_close(word), h_block_read(word, word, word, word), h_block_write(word, word, word, word), h_block_sync(word, word), h_block_size(word, word), h_block_lock(word, word, word, word), h_block_map(word, word, word), h_block_unmap(word, word), h_take(word, word, word, word, word), h_put(word, word, word, word, word),
  h_connection_about(word, word), h_connection_end(word), h_connection_give(word, word), h_serve_listen(word, word), h_serve_port(word), h_serve_accept(word, word), h_serve_take(word, word, word), h_serve_send(word, word, word), h_serve_end(word), h_process(word), h_random(word, word), h_serve_cut(word), h_same(word, word, word, word, word), h_crc(word, word, word, word, word), h_copy(word, word, word, word, word);
static word h_thread_time(word);
static void *const table[] = { h_write, h_read, h_exit, h_now, h_install, h_room, h_open, h_close, h_size, h_clock, h_getenv, h_isatty, h_math, h_screen_open, h_screen_show, h_screen_event, h_option, h_about,
  h_number, h_first_room, h_static_end, h_within, h_fill, h_give_back,
  h_storage, h_storage_done, h_stopped, h_stop_world, h_resume_world, h_start_thread, h_thread, h_park, h_wake, h_ask, h_help, h_pause, h_help_done,
  h_gpu_about, h_gpu_texture, h_gpu_fill, h_gpu_buffer, h_gpu_put, h_gpu_pipeline, h_gpu_draw, h_gpu_clear, h_gpu_copy, h_gpu_read, h_event_part, h_event_make, h_gpu_free,
  h_folder, h_date, h_replace, h_remove, h_clipboard_put, h_clipboard_get, h_gpu_scene, h_gpu_free_buffer, h_make_folder, h_seek, h_true_name,
  h_library, h_library_function, h_call, h_call_result, h_from_c, h_window, h_window_show, h_window_close,
  h_file_map, h_file_unmap, h_gpu_start, h_gpu_storage, h_gpu_put_at, h_gpu_kernel, h_gpu_run, h_file_soon, h_file_touch, h_gpu_name, h_own_folder,
  h_net_open, h_net_wait, h_net_send, h_net_take, h_net_close, h_net_why, h_secret, h_connection_about, h_connection_end, h_thread_time, h_pointer_look,
  h_program_start, h_program_wait, h_program_send, h_program_take, h_program_end, h_program_close, h_program_about, h_folder_all,
  h_window_shown, h_pointer_hold, h_sound_open, h_sound_put, h_sound_waiting, h_sound_loud, h_sound_close, h_connection_give, h_code, h_install_in,
  h_block_open, h_block_close, h_block_read, h_block_write, h_block_sync, h_block_size, h_block_lock, h_serve_listen, h_serve_port, h_serve_accept, h_serve_take, h_serve_send, h_serve_end, h_process, h_random, h_serve_cut, h_same, h_crc, h_copy, h_block_map, h_block_unmap, h_take, h_put };

static uint64_t *new_block(void) {
  uint64_t *block = memory(128 + block_bytes), *bindings = memory(1 << 24);
  if (!block || !bindings) return NULL;
  block += 16; // before it, what a processor with few registers keeps there (x86-64/processor.h)
  block[9] = (uint64_t)bindings; return block;
}
static void fill_block(uint64_t *b, uint64_t process) {
  uint64_t *bindings = (uint64_t *)b[9]; memset(b, 0, 0x10000);
  for (int k = 0x10000 / 8; k < block_bytes / 8; k++) b[k] = 0x39; // no value of its own for any variable
  b[0] = 0x39; b[9] = b[4] = (uint64_t)bindings; b[5] = (uint64_t)table; b[11] = (uint64_t)cards_at - ((uint64_t)heap >> 9); b[b_stopper] = head[9]; b[b_process] = process; b[b_outside] = 1; prepare_block(b, head[6]);
}
static thread *new_thread(uint64_t process) { // the world lock is held
  int i = 0; while (i < thread_count && threads[i].used) i++;
  if (i == most_threads) return NULL;
  thread *t = &threads[i];
  if (!t->block) { if (!(t->block = new_block())) return NULL; pthread_mutex_init(&t->lock, NULL); pthread_cond_init(&t->wake, NULL); }
  fill_block(t->block, process); t->woken = t->asked = 0; t->itself = 0;
  if (i == thread_count) thread_count++;
  t->used = 1; return t;
}
static void stack_limit(void) { char *lowest = stack_starts(); self->block[b_limit] = self->block[b_own_limit] = self->block[29] = (uint64_t)(lowest + 1024 * 1024); }
static void *run_other(void *t) {
  self = t; pthread_mutex_lock(&world_lock); self->itself = this_system_thread(); stack_limit(); wait_for_world(); pthread_mutex_unlock(&world_lock);
  enter_lisp(head[3], self->block, head[10], head[5], head[6]);
  stack_ends();
  connections_thread_ends(this_thread()); programs_thread_ends(this_thread());
  pthread_mutex_lock(&world_lock); set_outside(1); self->used = 0; pthread_cond_broadcast(&all_stopped); pthread_mutex_unlock(&world_lock);
  return NULL;
}
static word h_start_thread(word process) { // half its block's address, or 0
  pthread_mutex_lock(&world_lock); thread *t = new_thread(((uint64_t)process << 1) | 1);
  if (t) if (!start_thread(run_other, t, 64 << 20)) { t->used = 0; t = NULL; }
  pthread_mutex_unlock(&world_lock); return t ? (word)((uint64_t)t->block >> 1) : 0;
}
static word h_thread_time(word block) { // of the thread that has that block (as h_start_thread gives it); -1: there's none now
  word r = -1; pthread_mutex_lock(&world_lock);
  for (int i = 0; i < thread_count; i++) if (threads[i].used && threads[i].itself && (word)((uint64_t)threads[i].block >> 1) == block) { r = (word)time_of(threads[i].itself); break; }
  pthread_mutex_unlock(&world_lock); return r;
}
// The GC's helpers: threads that aren't Lisp's, so nothing stops them or looks at them. They wait here until they're called
static int helper_count, helpers_wanted, helpers_running;
static pthread_mutex_t help_lock = PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t help_wanted = PTHREAD_COND_INITIALIZER, help_over = PTHREAD_COND_INITIALIZER;
static void *run_helper(void *t) {
  self = t; stack_limit(); pthread_mutex_lock(&help_lock);
  for (;;) {
    while (!helpers_wanted) pthread_cond_wait(&help_wanted, &help_lock);
    helpers_wanted--; helpers_running++; pthread_mutex_unlock(&help_lock);
    enter_lisp(head[3], self->block, head[11], head[5], head[6]);
    pthread_mutex_lock(&help_lock); if (!--helpers_running) pthread_cond_signal(&help_over);
  }
}
static word h_help(word n) { // N of them are to call GC-HELP
  if (n > most_helpers) n = most_helpers;
  pthread_mutex_lock(&help_lock);
  while (helper_count < n) {
    thread *t = &helpers[helper_count];
    if (!t->block) { if (!(t->block = new_block())) break; fill_block(t->block, 0); }
    if (!start_thread(run_helper, t, 8 << 20)) break;
    helper_count++;
  }
  helpers_wanted = (int)n < helper_count ? (int)n : helper_count; pthread_cond_broadcast(&help_wanted); pthread_mutex_unlock(&help_lock); return 0;
}
static word h_help_done(void) { // those that haven't come yet needn't; until the others are out of Lisp
  pthread_mutex_lock(&help_lock); helpers_wanted = 0; while (helpers_running) pthread_cond_wait(&help_over, &help_lock); pthread_mutex_unlock(&help_lock); return 0;
}
static word h_pause(void) { static __thread unsigned n; if (++n % 64) a_moment(); else let_others(); return 0; } // a moment, in a loop that looks for something to do
static void *run(void *ignored) {
  (void)ignored;
  pthread_mutex_lock(&world_lock); self = new_thread(0); self->itself = this_system_thread(); pthread_mutex_unlock(&world_lock); stack_limit(); set_outside(0);
  char *room = A(h_room(room_bytes)); self->block[8] = (uint64_t)room; self->block[2] = (uint64_t)(room + room_bytes);
  enter_lisp(head[3], self->block, head[4], head[5], head[6]);
  exit(0);
}
int main(int argc, char **argv) {
  begin(&argc, &argv);
  if (argc > 1 && !strcmp(argv[1], "-t")) { terminal_only = 1; argc--; argv++; } // -t: no window, only the terminal
  world_path = argc > 1 ? argv[1] : "heartwood.world";
#if defined _WIN32
  for (char *p = argc > 1 ? argv[1] : NULL; p && *p; p++) if (*p == '\\') *p = '/'; // Lisp looks for its folder's last slash
#endif
  uint64_t length; head = file_seen(world_path, &length);
  if (!head) { fprintf(stderr, "%s: %s\n", world_path, strerror(errno)); return 1; }
  if (length < 4096 || head[0] != 0x31444f4f57545248ull) { fprintf(stderr, "%s isn't a world\n", world_path); return 1; }
  if ((head[3] == 0) != (PROCESSOR == 86)) { fprintf(stderr, "%s was built for another kind of processor\n", world_path); return 1; }
  uint64_t heap_words = head[1], code_words = head[2];
  if (4096 + 8 * (heap_words + code_words) > length) { fprintf(stderr, "%s is cut short\n", world_path); return 1; }
  heap = memory_at((void *)head[7], heap_bytes); code = code_at((void *)head[8], code_bytes);
  lisp_code = (uint64_t)code;
  if (!heap || !code) { fprintf(stderr, "The memory a world needs isn't free\n"); return 1; }
  if (!memory_at(table_at, heap_bytes >> 11) || !memory_at(cards_at, heap_bytes >> 9)) { fprintf(stderr, "The memory the GC needs isn't free\n"); return 1; }
  static_end = (uint64_t)heap + 8 * heap_words;
  uint64_t heap_size = (8 * heap_words + 16383) & ~16383ull;
  if (!part_of_file(heap, world_path, 4096, 8 * heap_words)) { use(heap, 8 * heap_words); memcpy(heap, head + 512, 8 * heap_words); }
  room_next = heap + ((heap_size + 65535) & ~65535ull);
  put_code(code, head + 512 + heap_words, 8 * code_words); pieces = code + ((8 * code_words + piece_bytes - 1) & ~(piece_bytes - 1ull));
  catch_faults();
  if (head[12] && !traps_work()) { fprintf(stderr, "%s was built for a processor that stops at doubles that are too large, and this one doesn't: build it here with TRAPS=nil (docs/ebony.md)\n", world_path); return 1; }
  if (!start_thread(run, NULL, 256 << 20)) { fprintf(stderr, "No thread\n"); return 1; }
  screen_main(); // the window's events belong to the first thread
  return 0;
}
