// Short work on many bytes, that C and the processor do faster than Lisp can: where two parts differ, CRC-32C, and copies. The same file for every system. What each takes and gives: bytes.txt.
// None of these says that it's outside of Lisp, so they can be given what the GC moves; and so none may wait for anything. Ours; the CRC by tables goes by Sarwate's method, 8 bytes at a time.
#include <stdint.h>
#include <string.h>
#if defined(__ARM_FEATURE_CRC32)
#include <arm_acle.h>
#elif defined(__x86_64__) && defined(__GNUC__)
#include <nmmintrin.h>
#endif
typedef int64_t word;
#define A(x) ((uint8_t *)((uint64_t)(x) << 1) + 12) // a vector's first byte. Half its address comes, without the odd 1 of an object's: so it's 12 on, and in Lisp 11

// What's in memory that other programs have too: each copy is whole before the next begins, for all who look
word h_take(word where, word at, word to, word i, word bytes) {
  __atomic_thread_fence(__ATOMIC_SEQ_CST); memcpy(A(to) + i, (const uint8_t *)((uint64_t)where << 1) + at, (size_t)bytes); __atomic_thread_fence(__ATOMIC_SEQ_CST); return bytes;
}
word h_put(word where, word at, word from, word i, word bytes) {
  __atomic_thread_fence(__ATOMIC_SEQ_CST); memcpy((uint8_t *)((uint64_t)where << 1) + at, A(from) + i, (size_t)bytes); __atomic_thread_fence(__ATOMIC_SEQ_CST); return bytes;
}

word h_same(word a, word i, word b, word j, word bytes) { // how many are the same, from the first on
  const uint8_t *p = A(a) + i, *q = A(b) + j; word k = 0;
  while (k + 64 <= bytes) { // 64 at a time: compilers make two or four vectors of these
    uint64_t x[8], y[8], d = 0; memcpy(x, p + k, 64); memcpy(y, q + k, 64); for (int n = 0; n < 8; n++) d |= x[n] ^ y[n];
    if (d) break; k += 64;
  }
  while (k + 8 <= bytes) { uint64_t x, y; memcpy(&x, p + k, 8); memcpy(&y, q + k, 8); if (x != y) break; k += 8; }
  while (k < bytes && p[k] == q[k]) k++;
  return k;
}

static uint32_t tables[8][256];
static void make_tables(void) { // two threads that do it at once write the same; [7][255], the last, says that it's done
  for (uint32_t i = 0; i < 256; i++) { uint32_t c = i; for (int k = 0; k < 8; k++) c = c & 1 ? c >> 1 ^ 0x82F63B78u : c >> 1; tables[0][i] = c; }
  for (int j = 1; j < 8; j++) for (int i = 0; i < 256; i++) { uint32_t c = tables[j - 1][i], n = c >> 8 ^ tables[0][c & 255]; if (j == 7 && i == 255) __atomic_store_n(&tables[7][255], n, __ATOMIC_RELEASE); else tables[j][i] = n; }
}
static uint32_t crc_by_tables(const uint8_t *p, word n, uint32_t c) {
  if (!__atomic_load_n(&tables[7][255], __ATOMIC_ACQUIRE)) make_tables();
  for (; n >= 8; n -= 8, p += 8) {
    c ^= p[0] | p[1] << 8 | p[2] << 16 | (uint32_t)p[3] << 24;
    c = tables[7][c & 255] ^ tables[6][c >> 8 & 255] ^ tables[5][c >> 16 & 255] ^ tables[4][c >> 24] ^ tables[3][p[4]] ^ tables[2][p[5]] ^ tables[1][p[6]] ^ tables[0][p[7]];
  }
  while (n-- > 0) c = c >> 8 ^ tables[0][(c ^ *p++) & 255];
  return c;
}
#if defined(__ARM_FEATURE_CRC32)
static uint32_t crc(const uint8_t *p, word n, uint32_t c) {
  for (; n >= 8; n -= 8, p += 8) { uint64_t x; memcpy(&x, p, 8); c = __crc32cd(c, x); }
  while (n-- > 0) c = __crc32cb(c, *p++);
  return c;
}
#elif defined(__x86_64__) && defined(__GNUC__)
__attribute__((target("sse4.2"))) static uint32_t crc_by_processor(const uint8_t *p, word n, uint32_t c) {
  uint64_t l = c; for (; n >= 8; n -= 8, p += 8) { uint64_t x; memcpy(&x, p, 8); l = _mm_crc32_u64(l, x); }
  c = (uint32_t)l; while (n-- > 0) c = _mm_crc32_u8(c, *p++);
  return c;
}
static uint32_t crc(const uint8_t *p, word n, uint32_t c) { return __builtin_cpu_supports("sse4.2") ? crc_by_processor(p, n, c) : crc_by_tables(p, n, c); }
#else
static uint32_t crc(const uint8_t *p, word n, uint32_t c) { return crc_by_tables(p, n, c); }
#endif
word h_crc(word from, word at, word bytes, word c, word how) { return how ? crc_by_tables(A(from) + at, bytes, (uint32_t)c) : crc(A(from) + at, bytes, (uint32_t)c); }

word h_copy(word to, word at, word from, word i, word bytes) { memmove(A(to) + at, A(from) + i, (size_t)bytes); return bytes; }
