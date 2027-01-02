// What start.c needs to know of the processor. x86-64: Lisp has its arguments in rdx rsi rdi r8 r9 and in words just before the thread's block (ebony/x86-64/assemble.lisp), which C knows nothing of, so there's a gate each way.
// Written from the two published ways of calling C: Microsoft's, and System V's
#define PROCESSOR 86
// Before the block, a word for each: -1 -2 -3 arguments 5 6 7, -4 how many, -5 T, -6 NIL, -7 the way out to C
extern word heartwood_enter(void *block, uint64_t function, uint64_t none);
extern void heartwood_gate(void);
#define enter_lisp(enter, block, function, none, truth) heartwood_enter(block, function, none)
static void prepare_block(uint64_t *b, uint64_t truth) { b[-5] = truth; b[-7] = (uint64_t)heartwood_gate; }
// Doubles: a world may have the processor stop at what's too large, divided by 0 or no number (ebony/back/instructions.lisp, HELD-ARITHMETIC). C keeps it, but once it comes to one it has it off until it's back in Lisp: the gate looks. What the system's fault() does then is here
#include <emmintrin.h>
uint32_t heartwood_traps = 0x1f80, heartwood_no_traps = 0x1f80; // MXCSR in Lisp, and in C
static void no_traps(void) { _mm_setcsr(0x1f80); }
static char *after_trap(const unsigned char *pc, int length) { // where Lisp goes on: after the mark that says how far back the end of this instruction is. NULL: it isn't an error there, and what IEEE 754 gives is wanted
  const unsigned char *from = pc + length, *p = (const unsigned char *)(((uint64_t)from + 3) & ~3ull); int empty = 0;
  for (; empty < 8; p += 4) { uint32_t w, far; memcpy(&w, p, 4); empty = w ? 0 : empty + 1; if (w == 0x7e570b0f) { memcpy(&far, p + 4, 4); if (!far) break; if (far == (uint32_t)(p + 4 - from)) return (char *)p + 8; } }
  return NULL;
}
// What the instruction gives without stopping, for those Ebony makes, all from register to register: G the sixteen registers by their numbers, X the floats. Gives how long it is; 0: it's another. With ONLY_LENGTH nothing's done
static int work_out(const unsigned char *pc, uint64_t *const *g, __m128i *x, uint32_t *flags, int only_length) {
  const unsigned char *p = pc; int prefix = 0, rex = 0; if (*p == 0xf2 || *p == 0xf3 || *p == 0x66) prefix = *p++;
  if ((*p & 0xf0) == 0x40) rex = *p++;
  if (*p++ != 0x0f) return 0;
  int op = *p++, how = *p++, to = (how >> 3 & 7) | (rex & 4) << 1, from = (how & 7) | (rex & 1) << 3; if (how < 0xc0) return 0;
  int length = (int)(p - pc), wide = prefix == 0xf2; __m128d a, b; __m128 fa, fb;
  if (op == 0x2e ? prefix == 0xf2 || prefix == 0xf3 : (op != 0x58 && op != 0x59 && op != 0x5c && op != 0x5e && op != 0x51 && op != 0x5a && op != 0x2c && op != 0x2d) || (prefix != 0xf2 && prefix != 0xf3)) return 0;
  if (only_length) return length;
  a = _mm_castsi128_pd(x[to]); b = _mm_castsi128_pd(x[from]); fa = _mm_castsi128_ps(x[to]); fb = _mm_castsi128_ps(x[from]); no_traps();
#define TWO(name) { if (wide) __asm__ volatile(name "sd %1, %0" : "+x"(a) : "x"(b)); else __asm__ volatile(name "ss %1, %0" : "+x"(fa) : "x"(fb)); }
  switch (op) {
    case 0x58: TWO("add") break; case 0x59: TWO("mul") break; case 0x5c: TWO("sub") break; case 0x5e: TWO("div") break; case 0x51: TWO("sqrt") break;
    case 0x5a: if (wide) { __asm__ volatile("cvtsd2ss %1, %0" : "+x"(fa) : "x"(b)); wide = 0; } else { __asm__ volatile("cvtss2sd %1, %0" : "+x"(a) : "x"(fb)); wide = 1; } break;
    case 0x2e: { int un, less, same; if (prefix == 0x66) un = _mm_cvtsd_f64(a) != _mm_cvtsd_f64(a) || _mm_cvtsd_f64(b) != _mm_cvtsd_f64(b), less = _mm_cvtsd_f64(a) < _mm_cvtsd_f64(b), same = _mm_cvtsd_f64(a) == _mm_cvtsd_f64(b);
      else un = _mm_cvtss_f32(fa) != _mm_cvtss_f32(fa) || _mm_cvtss_f32(fb) != _mm_cvtss_f32(fb), less = _mm_cvtss_f32(fa) < _mm_cvtss_f32(fb), same = _mm_cvtss_f32(fa) == _mm_cvtss_f32(fb);
      *flags = (*flags & ~0x8d5u) | (un ? 0x45 : less ? 1 : same ? 0x40 : 0); return length; } // of sign, zero, parity, carry, overflow and the half's carry
    default: { long long k; // 2c cuts off, 2d goes to the nearest
      if (op == 0x2c) k = wide ? _mm_cvttsd_si64(b) : _mm_cvttss_si64(fb); else k = wide ? _mm_cvtsd_si64(b) : _mm_cvtss_si64(fb);
      *g[to] = rex & 8 ? (uint64_t)k : (uint64_t)(k >= -2147483648ll && k <= 2147483647ll ? (uint32_t)k : 0x80000000u); return length; }
  }
  x[to] = wide ? _mm_castpd_si128(a) : _mm_castps_si128(fa); return length;
}
static int traps_seen;
static int traps_work(void) { // does this processor stop at a division by 0? (catch_faults first.) One that's played by a program may not
  volatile double one = 1, none = 0; heartwood_traps = 0x1900; _mm_setcsr(0x1900); one = one / none; no_traps(); return traps_seen > 0;
}
static int trapped(uint64_t *pc, uint64_t *const *g, __m128i *x, uint32_t *flags, uint32_t *mxcsr) { // for the system's fault(), when it's a double's trap: is all well now?
  if (*pc - lisp_code >= 1ull << 30) { *mxcsr |= 0x1f80; traps_seen++; return 1; } // in C: it goes on without
  int length = work_out((unsigned char *)*pc, g, x, flags, 1); if (!length) return 0;
  char *to = after_trap((unsigned char *)*pc, length); *mxcsr &= ~0x3fu; if (to) { *pc = (uint64_t)to; return 1; }
  work_out((unsigned char *)*pc, g, x, flags, 0); *pc += (uint64_t)length; return 1;
}
static void a_moment(void) { for (int i = 0; i < 16; i++) __asm__ volatile("pause"); }
#ifdef __APPLE__
#define NAMED(x) "_" #x
#else
#define NAMED(x) #x
#endif
// heartwood_enter(block, function, NIL): all that C keeps is kept; 80 is where the first frame is noted, 64 where the next object goes between times
// heartwood_gate: rax is C's function. It has 8 arguments from registers, and up to 4 from the stack. What it gives goes to rdx. rbx rbp r12-r15 are kept by C itself
__asm__(".intel_syntax noprefix\n.text\n.globl " NAMED(heartwood_enter) "\n.globl " NAMED(heartwood_gate) "\n.p2align 4\n" NAMED(heartwood_enter) ":\n"
  "push rbp\npush rbx\npush rdi\npush rsi\npush r12\npush r13\npush r14\npush r15\nsub rsp, 168\n"
#ifdef _WIN32
  "movups [rsp], xmm6\nmovups [rsp+16], xmm7\nmovups [rsp+32], xmm8\nmovups [rsp+48], xmm9\nmovups [rsp+64], xmm10\nmovups [rsp+80], xmm11\nmovups [rsp+96], xmm12\nmovups [rsp+112], xmm13\nmovups [rsp+128], xmm14\nmovups [rsp+144], xmm15\n"
  "mov r15, rcx\nmov rbx, rdx\nmov [r15-48], r8\n"
#else
  "mov r15, rdi\nmov rbx, rsi\nmov [r15-48], rdx\n"
#endif
  "ldmxcsr [rip+" NAMED(heartwood_traps) "]\nmov rbp, rsp\nmov [r15+80], rbp\nmov r14, [r15+64]\nmov qword ptr [r15-32], 0\nmov rax, [rbx+1]\njmp 1f\n.p2align 4\nnop\nnop\n1: call rax\n" // to come back at a multiple of 4: 2 + 2 bytes
  "ldmxcsr [rip+" NAMED(heartwood_no_traps) "]\nmov rsp, rbp\nmov [r15+64], r14\nmov rax, rdx\n"
#ifdef _WIN32
  "movups xmm6, [rsp]\nmovups xmm7, [rsp+16]\nmovups xmm8, [rsp+32]\nmovups xmm9, [rsp+48]\nmovups xmm10, [rsp+64]\nmovups xmm11, [rsp+80]\nmovups xmm12, [rsp+96]\nmovups xmm13, [rsp+112]\nmovups xmm14, [rsp+128]\nmovups xmm15, [rsp+144]\n"
#endif
  "add rsp, 168\npop r15\npop r14\npop r13\npop r12\npop rsi\npop rdi\npop rbx\npop rbp\nret\n"
  ".p2align 4\n" NAMED(heartwood_gate) ":\npush rbp\nmov rbp, rsp\n"
#ifdef _WIN32
  "sub rsp, 96\nmov [rsp+32], r9\nmov r11, [r15-8]\nmov [rsp+40], r11\nmov r11, [r15-16]\nmov [rsp+48], r11\nmov r11, [r15-24]\nmov [rsp+56], r11\n"
  "mov r11, [rbp+16]\nmov [rsp+64], r11\nmov r11, [rbp+24]\nmov [rsp+72], r11\nmov r11, [rbp+32]\nmov [rsp+80], r11\nmov r11, [rbp+40]\nmov [rsp+88], r11\n"
  "mov rcx, rdx\nmov rdx, rsi\nmov r9, r8\nmov r8, rdi\n"
#else
  "sub rsp, 48\nmov r11, [r15-16]\nmov [rsp], r11\nmov r11, [r15-24]\nmov [rsp+8], r11\n"
  "mov r11, [rbp+16]\nmov [rsp+16], r11\nmov r11, [rbp+24]\nmov [rsp+24], r11\nmov r11, [rbp+32]\nmov [rsp+32], r11\nmov r11, [rbp+40]\nmov [rsp+40], r11\n"
  "mov r11, rdi\nmov rdi, rdx\nmov rdx, r11\nmov rcx, r8\nmov r8, r9\nmov r9, [r15-8]\n"
#endif
  "call rax\nmov rdx, rax\nstmxcsr [rsp]\nmov eax, [rsp]\nxor eax, [rip+" NAMED(heartwood_traps) "]\ntest eax, 0x1f80\njz 1f\nldmxcsr [rip+" NAMED(heartwood_traps) "]\n1: leave\nret\n.att_syntax\n");
