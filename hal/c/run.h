// What the C that Ebony writes (ebony/c/) runs on: the registers it has on a real machine, a stack for its frames, and the words of a thread's block by number. Every place is an address of 4 bytes an instruction, though there are none
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef uint64_t u;
typedef int64_t i;
typedef struct run { u x[8], n, more, f, f0, link, sp, fp, room, *b; } run; // arguments and values, how many, the list of those after the 8th, the function called, where to come back to, the stack, the frame, where the next object goes, the thread's block
typedef u (*piece)(run *, u);
enum { STEP = 4 };
#define CODE 0x080000000000ull
#define N 0x100000000011ull
extern const u the_true;
#define T the_true
#define M(at) (*(volatile u *)(at))
#define D(at) (*(volatile double *)(at))
#define PLACE(n) (CODE + STEP * (u)(base + (n)))
#define K(n) M(k + 33 + 8 * (n))
#define KIND(x) (*(volatile uint8_t *)((x)-4))
#define SYMBOL(x) (((x)&15) == 5 && KIND(x) == 1)
#define INSIDE(v, n) (((v)&15) == 5 && KIND(v) == 6 && !((n)&1) && (n) < M((v) + 3))
#define CARD(at) (*(volatile uint8_t *)(BLOCK(11) + ((at) >> 9)) = (uint8_t)T)
#define STORE(value, at) { u at_ = (at); __atomic_store_n((u *)at_, (value), __ATOMIC_RELEASE); CARD(at_); }
#define BLOCK(n) (((volatile u *)B)[n]) // the thread's block, whose address is B in every function
#define UNBIND { u *o = (u *)(BLOCK(4) -= 16); M(B + o[0]) = o[1]; }
#define CLOSE BLOCK(3) = M(BLOCK(3))
#define LEAVE { u *o = (u *)r->fp; r->sp = (u)(o + 2); r->fp = o[0]; r->link = o[1]; }
#define JUMP(function, count) { r->f = (function); r->n = (count); LEAVE return M(r->f + 1); }
#define RETURN { LEAVE return r->link; }
#define CALL(function, count, n_) { r->f = (function); r->n = (count); r->link = PLACE(n_); return M(r->f + 1); } case n_:;
#define ENTER(bytes) if (r->sp < BLOCK(1)) return M(BLOCK(12) + 1); { u *o = (u *)(r->sp - 16); o[0] = r->fp; o[1] = r->link; r->fp = (u)o; r->sp = r->fp - (bytes); s = (u *)r->sp; }
#define BEGIN(bytes) u *s, k, x, c; const u B = (u)r->b; if (at != PLACE(0)) { r->sp = r->fp - (bytes); s = (u *)r->sp; k = M(r->fp - 8); } switch ((int)((at - CODE) / STEP) - base) { case 0:;
#define stuck() stuck_at(at)
_Noreturn void stuck_at(u at);
int spread(run *r, u list, u n); // the list's elements after the N words already at the block's arguments: to x and the stack. False if they're too many
void few(run *r, u list);	  // a list's as the values a call gives
static inline float BITS(u bits) { uint32_t w = (uint32_t)bits; float f; memcpy(&f, &w, 4); return f; }
static inline u WORD(float f) { uint32_t w; memcpy(&w, &f, 4); return (u)w << 32 | 0x19; }
static inline int single(u *x, float f) { *x = WORD(f); return (*x >> 55 & 255) != 255; } // what's too large is for a function to complain about
static inline i quotient(u a, u b) { return b ? (b == (u)-2 ? -((i)a >> 1) : (i)a / (i)b) : 0; }
static inline int count_bits(i a) { return a ? 64 - __builtin_clzll((u)a) : 0; }
static inline u swap(u old, u new_, u at) { __atomic_compare_exchange_n((u *)at, &old, new_, 0, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE); return old; }
