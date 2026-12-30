// Whole files seen as memory: ../files.txt. For macOS, Linux, and whatever else has POSIX's mmap. Written from POSIX.1-2017
#define _FILE_OFFSET_BITS 64 // files over 2 GB where that isn't so anyway
#ifdef __linux__
#define _DEFAULT_SOURCE
#endif
#include <errno.h>
#include <fcntl.h>
#include <stdint.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <unistd.h>

typedef int64_t word;
#define A(x) ((void *)((uint64_t)(x) << 1))
extern void leave_lisp(void), back_to_lisp(void);

word h_file_map(word name, word to) {
  int f; do f = open(A(name), O_RDONLY | O_CLOEXEC); while (f < 0 && errno == EINTR);
  if (f < 0) return -errno;
  struct stat s; if (fstat(f, &s)) { int e = errno; close(f); return -e; }
  if (S_ISDIR(s.st_mode)) { close(f); return -EISDIR; }
  if (!S_ISREG(s.st_mode)) { close(f); return -EIO; } // a pipe or a device has no size
  uint64_t bytes = (uint64_t)s.st_size; void *at = NULL;
  if (bytes != (size_t)bytes) { close(f); return -ENOMEM; }
  if (bytes && (at = mmap(NULL, (size_t)bytes, PROT_READ, MAP_PRIVATE, f, 0)) == MAP_FAILED) { int e = errno; close(f); return -e; }
  close(f); // the mapping keeps the file
  int64_t *out = A(to); out[0] = (int64_t)((uint64_t)at >> 1); out[1] = (int64_t)bytes; return 1;
}
word h_file_unmap(word at, word bytes) { if (!at || !bytes) return 1; leave_lisp(); int r = munmap(A(at), (size_t)bytes); back_to_lisp(); return r ? -errno : 1; }
word h_file_soon(word at, word bytes) { // posix_madvise wants a page's beginning
  uint64_t page = (uint64_t)sysconf(_SC_PAGESIZE), from = (uint64_t)A(at), start = from & ~(page - 1);
  return bytes > 0 ? !posix_madvise((void *)start, (size_t)(from + (uint64_t)bytes - start), POSIX_MADV_WILLNEED) : 1;
}
word h_file_touch(word at, word bytes) { // a page at a time; what the system reads ahead comes with it
  const volatile char *p = A(at); uint64_t page = (uint64_t)sysconf(_SC_PAGESIZE); if (!at || bytes < 1) return 1;
  h_file_soon(at, bytes); leave_lisp(); for (uint64_t i = 0; i < (uint64_t)bytes; i += page) (void)p[i]; (void)p[bytes - 1]; back_to_lisp(); return 1;
}
