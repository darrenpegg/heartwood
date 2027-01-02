// What start.c needs to know of the processor. arm64: C and Lisp call each other as they are; the world has the code that goes in
#define PROCESSOR 64
typedef word (*enter_function)(void *, uint64_t, uint64_t, uint64_t);
#define enter_lisp(enter, block, function, none, truth) ((enter_function)(enter))(block, function, none, truth)
static void prepare_block(uint64_t *b, uint64_t truth) { (void)b; (void)truth; }
// Doubles: a world may have the processor stop at what's too large, divided by 0 or no number (ebony/back/instructions.lisp, HELD-ARITHMETIC). C keeps it, but once it comes to one it has it off until it's back in Lisp. What the system's fault() does then is here
static char *after_trap(const char *pc) { // where Lisp goes on: after the mark that says how far back this instruction is. NULL: it isn't an error there, and what IEEE 754 gives is wanted
  const uint32_t *from = (const uint32_t *)pc, *w = from; int empty = 0;
  for (; empty < 8; w++) { empty = *w ? 0 : empty + 1; if (*w == 0x7e57) { if (!w[1]) break; if (w[1] == (uint32_t)(w - from)) return (char *)(w + 2); w++; } }
  return NULL;
}
static void no_traps(void) { __asm__ volatile("msr fpcr, xzr"); }
// What the instruction gives without stopping, for those Ebony makes. 0: it's another
static int work_out(uint32_t w, uint64_t *x, __uint128_t *v, uint32_t *flags) {
  int d = w & 31, n = w >> 5 & 31, m = w >> 16 & 31, wide = w >> 22 & 1; double a, b, r; float fa, fb, fr; uint64_t k;
  memcpy(&a, &v[n], 8); memcpy(&b, &v[m], 8); memcpy(&fa, &v[n], 4); memcpy(&fb, &v[m], 4); no_traps();
#define TWO(name) { if (wide) __asm__ volatile(name " %d0, %d1, %d2" : "=w"(r) : "w"(a), "w"(b)); else __asm__ volatile(name " %s0, %s1, %s2" : "=w"(fr) : "w"(fa), "w"(fb)); }
  if ((w & 0xffa0cc00) == 0x1e200800) switch (w >> 12 & 3) { case 0: TWO("fmul") break; case 1: TWO("fdiv") break; case 2: TWO("fadd") break; default: TWO("fsub") }
  else if ((w & 0xfffffc00) == 0x1e61c000) __asm__ volatile("fsqrt %d0, %d1" : "=w"(r) : "w"(a));
  else if ((w & 0xfffffc00) == 0x1e624000) { __asm__ volatile("fcvt %s0, %d1" : "=w"(fr) : "w"(a)); wide = 0; }
  else if ((w & 0xfffffc00) == 0x1e22c000) { __asm__ volatile("fcvt %d0, %s1" : "=w"(r) : "w"(fa)); wide = 1; }
  else if ((w & 0xffa0fc1f) == 0x1e202000) { if (wide) __asm__ volatile("fcmp %d1, %d2\nmrs %0, nzcv" : "=r"(k) : "w"(a), "w"(b) : "cc"); else __asm__ volatile("fcmp %s1, %s2\nmrs %0, nzcv" : "=r"(k) : "w"(fa), "w"(fb) : "cc"); *flags = (*flags & 0x0fffffff) | (uint32_t)k; return 1; }
  else if ((w & 0xfffffc1f) == 0x1e602008) { __asm__ volatile("fcmp %d1, #0.0\nmrs %0, nzcv" : "=r"(k) : "w"(a) : "cc"); *flags = (*flags & 0x0fffffff) | (uint32_t)k; return 1; } // is what it's to be divided by 0?
  else {
    if ((w & 0xfffffc00) == 0x9e780000) __asm__ volatile("fcvtzs %0, %d1" : "=r"(k) : "w"(a));
    else if ((w & 0xfffffc00) == 0x9e380000) __asm__ volatile("fcvtzs %0, %s1" : "=r"(k) : "w"(fa));
    else if ((w & 0xfffffc00) == 0x9e200000) __asm__ volatile("fcvtns %0, %s1" : "=r"(k) : "w"(fa));
    else return 0;
    if (d != 31) x[d] = k;
    return 1;
  }
  v[d] = 0; if (wide) memcpy(&v[d], &r, 8); else memcpy(&v[d], &fr, 4);
  return 1;
}
static void a_moment(void) { for (int i = 0; i < 16; i++) __asm__ volatile("isb"); }
