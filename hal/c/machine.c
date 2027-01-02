// The least of a machine layer that a world in C needs to build another: one thread, files and memory. For any system that has POSIX, and Windows (hal/windows/posix.h has what that lacks). Lisp calls these by number (hal/interface.lisp); a number comes and goes as itself, an address as half of it
#ifdef _WIN32 // before run.h, whose names are short
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <io.h>
#include <direct.h>
#define WORD word_of_float
#endif
#include "run.h"
#include "world.h"
#include <errno.h>
#include <fcntl.h>
#include <limits.h>
#include <sys/stat.h>
#include <time.h>
#define A(x) ((void *)((u)(x) << 1))
#ifdef _WIN32
#include "../windows/posix.h"
static void begin(void) { begin_files(); }
#else
#include <sys/mman.h>
#include <unistd.h>
#ifdef __APPLE__
#define MODIFIED(s) (s).st_mtimespec
#else
#define MODIFIED(s) (s).st_mtim
#endif
static void *map_at(void *at, u bytes) { void *p = mmap(at, bytes, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANON | MAP_NORESERVE, -1, 0); if (p == MAP_FAILED || (at && p != at)) { fprintf(stderr, "The memory a world needs isn't free\n"); exit(1); } return p; }
static void use(void *at, u bytes) { (void)at; (void)bytes; } // that memory's about to be: it's there already
static void begin(void) {}
static i nanoseconds(void) { struct timespec t; clock_gettime(CLOCK_MONOTONIC, &t); return (i)t.tv_sec * 1000000000 + t.tv_nsec; }
static i seconds_ahead(void) { time_t now = time(NULL); struct tm local; localtime_r(&now, &local); return (i)local.tm_gmtoff; }
static i modified(const char *path) { struct stat s; return stat(path, &s) ? -1 : (i)MODIFIED(s).tv_sec * 1000000 + MODIFIED(s).tv_nsec / 1000; }
static char *true_name(const char *path, int *folder) { char *real = realpath(path, NULL); struct stat s; if (!real || stat(real, &s)) return NULL; *folder = S_ISDIR(s.st_mode); return real; }
static int replace(const char *from, const char *to) { return rename(from, to); }
static int make_folder(const char *path) { return mkdir(path, 0755); }
#endif
enum { block_bytes = 1 << 20, room_bytes = 1 << 20, stack_bytes = 256 << 20 };
static const u heap_bytes = 1ull << 38;
static char *const table_at = (char *)0x090000000000, *const cards_at = (char *)0x0a0000000000; // kernel/gc.lisp's constants
static char *heap, *room_next;
static u *block, static_end;
extern void lisp_stack(u top);
extern i enter_lisp(void *, u, u, u);

static i h_write(i fd, i at, i n) { return write((int)fd, A(at), (size_t)n); }
static i h_read(i fd, i at, i n) { return read((int)fd, A(at), (size_t)n); }
static i h_exit(i n) { exit((int)n); }
static i h_now(void) { return nanoseconds(); }
static i h_room(i bytes) { char *at = room_next; u size = ((u)bytes + 65535) & ~65535ull; if (at + size > heap + heap_bytes) return 0; room_next += size; use(at, size); return (i)((u)at >> 1); }
static i h_open(i path, i how) {
  static const int ways[] = { O_RDONLY, O_WRONLY | O_CREAT | O_TRUNC, O_WRONLY | O_CREAT | O_APPEND, O_WRONLY | O_CREAT, O_RDWR | O_CREAT, O_RDWR | O_CREAT | O_TRUNC };
  int f = open(A(path), ways[how], 0644); return f < 0 ? -errno : f;
}
static i h_close(i fd) { return close((int)fd); }
static i h_size(i fd) { struct stat s; return fstat((int)fd, &s) ? -1 : (i)s.st_size; }
static i h_clock(void) { return (i)time(NULL); }
static i h_getenv(i name, i to, i most) { const char *v = getenv(A(name)); if (!v) return -1; size_t n = strlen(v); if (n > (size_t)most) n = (size_t)most; memcpy(A(to), v, n); return (i)n; }
static i h_isatty(i fd) { return isatty((int)fd); }
static i h_math(i which, i a, i b_, i to) {
  double x = *(double *)A(a), y = *(double *)A(b_), r = 0;
  switch (which) {
    case 0: r = sqrt(x); break; case 1: r = exp(x); break; case 2: r = log(x); break; case 3: r = sin(x); break; case 4: r = cos(x); break; case 5: r = tan(x); break; case 6: r = atan(x); break; case 7: r = atan2(x, y); break;
    case 8: r = asin(x); break; case 9: r = acos(x); break; case 10: r = sinh(x); break; case 11: r = cosh(x); break; case 12: r = tanh(x); break; case 13: r = pow(x, y); break; case 14: r = asinh(x); break; case 15: r = acosh(x); break; case 16: r = atanh(x); break;
  }
  *(double *)A(to) = r; return 0;
}
static i h_about(i which, i to, i most) { // as in the other layers, but for what a build doesn't ask. One processor, so that the GC has no helpers
  (void)to; (void)most;
  if (which == 2) return 1;
  if (which == 5) return seconds_ahead();
  return 0;
}
static i h_number(i n) { return fprintf(stderr, " %llx", (unsigned long long)n << 1); }
static i h_first_room(void) { return (i)((u)room_next >> 1) - room_bytes / 2; }
static i h_static_end(void) { return (i)(static_end >> 1); }
static i h_within(i top) { return ((u)top << 1) <= (u)heap + heap_bytes; }
static i h_fill(i at, i n, i with) { memset(A(at), (int)with, (size_t)n); return 0; }
static i h_nothing(void) { return 0; }
static i h_yes(void) { return 1; }
static i h_stopped(void) { block[1] = block[25]; return 0; }
static i h_thread(i n) { return n ? 0 : (i)((u)block >> 1); }
static i h_date(i path) { return modified(A(path)); }
static i h_replace(i from, i to) { return replace(A(from), A(to)) ? -errno : 0; }
static i h_remove(i path) { return unlink(A(path)) ? -errno : 0; }
static i h_make_folder(i path) { return make_folder(A(path)) && errno != EEXIST ? -errno : 0; }
static i h_seek(i fd, i to, i from) { return (i)lseek((int)fd, to, from == 0 ? SEEK_SET : from == 1 ? SEEK_CUR : SEEK_END); }
static i h_true_name(i path, i to, i most) {
  int folder; char *real = true_name(A(path), &folder); if (!real) return -errno;
  size_t n = strlen(real); if ((i)n + 1 > most) return -ENAMETOOLONG;
  memcpy(A(to), real, n); if (folder && real[n - 1] != '/') ((char *)A(to))[n++] = '/'; free(real); return (i)n;
}
static i h_copy(i to, i at, i from, i k, i n) { memmove((char *)A(to) + 12 + at, (char *)A(from) + 12 + k, (size_t)n); return n; } // as hal/bytes.c has it
static i h_same(i a, i k, i b, i l, i n) { const char *p = (char *)A(a) + 12 + k, *q = (char *)A(b) + 12 + l; i m = 0; while (m < n && p[m] == q[m]) m++; return m; }
static i h_missing(void) { fprintf(stderr, "\n[this world was made only to build another: what it was asked for isn't in its machine layer]\n"); exit(74); }
static void *table[256];

int main(void) {
  begin();
  static const struct { int n; void *f; } those[] = { { 125, h_same }, { 127, h_copy }, { 0, h_write }, { 1, h_read }, { 2, h_exit }, { 3, h_now }, { 5, h_room }, { 6, h_open }, { 7, h_close }, { 8, h_size }, { 9, h_clock }, { 10, h_getenv }, { 11, h_isatty }, { 12, h_math }, { 16, h_nothing }, { 17, h_about },
    { 18, h_number }, { 19, h_first_room }, { 20, h_static_end }, { 21, h_within }, { 22, h_fill }, { 23, h_nothing }, { 24, h_nothing }, { 25, h_nothing }, { 26, h_stopped }, { 27, h_yes }, { 28, h_nothing }, { 30, h_thread }, { 31, h_nothing }, { 32, h_nothing }, { 33, h_nothing }, { 34, h_nothing }, { 35, h_nothing }, { 36, h_nothing },
    { 51, h_date }, { 52, h_replace }, { 53, h_remove }, { 58, h_make_folder }, { 59, h_seek }, { 60, h_true_name }, { 107, h_nothing } };
  for (int k = 0; k < 256; k++) table[k] = h_missing;
  for (size_t k = 0; k < sizeof those / sizeof *those; k++) table[those[k].n] = those[k].f;
  heap = map_at((void *)world_head[3], heap_bytes); map_at(table_at, heap_bytes >> 11); map_at(cards_at, heap_bytes >> 9);
  use(heap, 8 * how_many_words); memcpy(heap, world_words, 8 * how_many_words); static_end = (u)heap + 8 * how_many_words;
  room_next = heap + ((8 * how_many_words + 65535) & ~65535ull);
  pieces = malloc(how_many_places * sizeof *pieces);
  for (u k = 0; k < how_many_pieces; k++) for (u p = begins[k].place, to = k + 1 < how_many_pieces ? begins[k + 1].place : how_many_places; p < to; p++) pieces[p] = begins[k].run;
  uint32_t *there = map_at((void *)CODE, STEP * (how_many_places + 1)); for (const u *p = trap_places; *p; p++) there[*p] = 0xd4200020;
  block = map_at(NULL, block_bytes); for (int k = 0x10000 / 8; k < block_bytes / 8; k++) block[k] = 0x39; // no value of its own for any variable
  char *stack = map_at(NULL, stack_bytes); u bindings = (u)map_at(NULL, 1 << 24);
  block[0] = 0x39; block[1] = block[25] = block[29] = (u)stack + (1 << 20); block[4] = block[9] = bindings; block[5] = (u)table; block[11] = (u)cards_at - ((u)heap >> 9); block[12] = world_head[4];
  block[8] = (u)A(h_room(room_bytes)); block[2] = block[8] + room_bytes;
  lisp_stack((u)stack + stack_bytes);
  enter_lisp(block, world_head[0], world_head[1], world_head[2]);
  return 0;
}
