// What start.c needs to know of the processor. x86-64: Lisp has its arguments in rdx rsi rdi r8 r9 r10 and in words of the thread's block (ebony/x86-64/assemble.lisp), which C knows nothing of, so there's a gate each way.
// Written from the two published ways of calling C: Microsoft's, and System V's
#define PROCESSOR 86
enum { registers = 3072 / 8 }; // in the block, a word for each number: 6 7 arguments, 8 how many, 24 T; and 30 the way out to C
extern word heartwood_enter(void *block, uint64_t function, uint64_t none);
extern void heartwood_gate(void);
#define enter_lisp(enter, block, function, none, truth) heartwood_enter(block, function, none)
static void prepare_block(uint64_t *b, uint64_t truth) { b[registers + 24] = truth; b[registers + 30] = (uint64_t)heartwood_gate; }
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
  "mov r15, rcx\nmov rbx, rdx\nmov r13, r8\n"
#else
  "mov r15, rdi\nmov rbx, rsi\nmov r13, rdx\n"
#endif
  "mov rbp, rsp\nmov [r15+80], rbp\nmov r14, [r15+64]\nmov qword ptr [r15+3136], 0\nmov rax, [rbx+1]\njmp 1f\n.p2align 4\nnop\nnop\n1: call rax\n" // to come back at a multiple of 4: 2 + 2 bytes
  "mov rsp, rbp\nmov [r15+64], r14\nmov rax, rdx\n"
#ifdef _WIN32
  "movups xmm6, [rsp]\nmovups xmm7, [rsp+16]\nmovups xmm8, [rsp+32]\nmovups xmm9, [rsp+48]\nmovups xmm10, [rsp+64]\nmovups xmm11, [rsp+80]\nmovups xmm12, [rsp+96]\nmovups xmm13, [rsp+112]\nmovups xmm14, [rsp+128]\nmovups xmm15, [rsp+144]\n"
#endif
  "add rsp, 168\npop r15\npop r14\npop r13\npop r12\npop rsi\npop rdi\npop rbx\npop rbp\nret\n"
  ".p2align 4\n" NAMED(heartwood_gate) ":\npush rbp\nmov rbp, rsp\n"
#ifdef _WIN32
  "sub rsp, 96\nmov [rsp+32], r9\nmov [rsp+40], r10\nmov r11, [r15+3120]\nmov [rsp+48], r11\nmov r11, [r15+3128]\nmov [rsp+56], r11\n"
  "mov r11, [rbp+16]\nmov [rsp+64], r11\nmov r11, [rbp+24]\nmov [rsp+72], r11\nmov r11, [rbp+32]\nmov [rsp+80], r11\nmov r11, [rbp+40]\nmov [rsp+88], r11\n"
  "mov rcx, rdx\nmov rdx, rsi\nmov r9, r8\nmov r8, rdi\n"
#else
  "sub rsp, 48\nmov r11, [r15+3120]\nmov [rsp], r11\nmov r11, [r15+3128]\nmov [rsp+8], r11\n"
  "mov r11, [rbp+16]\nmov [rsp+16], r11\nmov r11, [rbp+24]\nmov [rsp+24], r11\nmov r11, [rbp+32]\nmov [rsp+32], r11\nmov r11, [rbp+40]\nmov [rsp+40], r11\n"
  "mov r11, rdi\nmov rdi, rdx\nmov rdx, r11\nmov rcx, r8\nmov r8, r9\nmov r9, r10\n"
#endif
  "call rax\nmov rdx, rax\nleave\nret\n.att_syntax\n");
