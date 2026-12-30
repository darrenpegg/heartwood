// The loop that a world in C runs in, and what its code calls. The code's own files begin with run.h; pieces[] has the function each place is in, and is made with them (bootstrap/seed.lisp)
#include "run.h"
#include "world.h"
piece *pieces;
static __thread run regs;
void lisp_stack(u top) { regs.sp = top; }
i enter_lisp(void *block, u function, u nil, u t) { // from C: as on a real machine, a frame of its own, which is the thread's first
  run *r = &regs, was = *r; u *o = (u *)(r->sp - 16); (void)nil; (void)t;
  o[0] = r->fp; o[1] = 0; r->b = block; r->fp = r->sp = (u)o; r->b[10] = r->fp; r->room = r->b[8]; r->f = function; r->n = 0; r->link = 0;
  for (u at = M(function + 1); at;) at = pieces[(at - CODE) / STEP](r, at);
  r->b[8] = r->room; i value = (i)r->x[0]; *r = was; return value;
}
_Noreturn void stuck_at(u at) { fprintf(stderr, "\n[came back from where there's no coming back, at %llx]\n", (unsigned long long)at); _Exit(70); }
int spread(run *r, u list, u n) {
  u *to = (u *)((u)r->b + 0x8000);
  while (list != N && (list & 15) == 1) { if (n >= 4000) return 0; to[n++] = M(list - 1); list = M(list + 7); }
  r->n = n;
  if (n > 8) { r->sp = (r->sp - 8 * (n - 8)) & ~(u)15; if (n & 1) ((u *)r->sp)[n - 8] = 0; memcpy((void *)r->sp, to + 8, 8 * (n - 8)); }
  memcpy(r->x, to, 64); return 1;
}
void few(run *r, u list) {
  int k = 0; r->n = 0; r->more = N;
  for (; k < 8; k++) { if (list != N) { r->x[k] = M(list - 1); list = M(list + 7); r->n++; } else r->x[k] = N; }
  r->more = list; for (; list != N; list = M(list + 7)) r->n++;
}
u no_function(run *r, u at) { // what a symbol without a function does: calls KERNEL::UNDEFINED-FUNCTION with it and its arguments, or if they're too many to move up, with it and what no variable can hold
  (void)at; u f = r->f; if (r->n > 7) { r->x[1] = 0x29; r->n = 2; } else { for (int k = 7; k; k--) r->x[k] = r->x[k - 1]; r->n++; }
  r->x[0] = f; r->f = M(M(f + 33) + 11); return M(r->f + 1);
}
u stopper(run *r, u at) { // what a function goes to when the stack's limit is passed as it's entered. Its frame: x, how many doubled, the function. Then it's as if that had just been called
  u *b = r->b, self = b[12], first = M(self + 1);
  if (at == first) {
    u *o = (u *)(r->sp - 16), *s = o - 14; o[0] = r->fp; o[1] = r->link; r->fp = (u)o; r->sp = (u)s; o[-1] = self;
    for (int k = 0; k < 8; k++) s[k] = r->n > (u)k ? r->x[k] : N;
    s[8] = r->n << 1; s[9] = r->f; b[1] = b[25] - 131072; r->f = M(M(self + 33) + 11); r->n = 0; r->link = first + STEP; return M(r->f + 1);
  }
  u *s = (u *)(r->fp - 112); for (int k = 0; k < 8; k++) r->x[k] = s[k];
  r->n = s[8] >> 1; r->f = s[9]; LEAVE return M(r->f + 1);
}
