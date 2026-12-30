// What start.c needs to know of the processor. arm64: C and Lisp call each other as they are; the world has the code that goes in
#define PROCESSOR 64
typedef word (*enter_function)(void *, uint64_t, uint64_t, uint64_t);
#define enter_lisp(enter, block, function, none, truth) ((enter_function)(enter))(block, function, none, truth)
static void prepare_block(uint64_t *b, uint64_t truth) { (void)b; (void)truth; }
static void a_moment(void) { for (int i = 0; i < 16; i++) __asm__ volatile("isb"); }
