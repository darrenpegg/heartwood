// Computing, by Metal itself: what's in ../interface.txt, from 71 on. On a Mac in place of ../sdl/compute.c: steps that don't need each other go side by side, and memory is the processor's and the GPU's together, so nothing's sent.
// Written from Apple's Metal documentation. Compiled with -fobjc-arc
#import <Metal/Metal.h>
#include <pthread.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>

typedef int64_t word;
#define A(w) ((void *)((uint64_t)(w) << 1))
extern void leave_lisp(void), back_to_lisp(void);
enum { most = 16384, first = 1 << 20 };                             // the buffers' numbers begin at FIRST: those below are the drawing's
static id<MTLDevice> device; static id<MTLCommandQueue> queue;
static id<MTLComputePipelineState> kernels[most]; static NSString *text_of[most]; static uint32_t written_by[most], read_by[most]; static MTLSize group_of[most]; static int kernel_count = 1;
static id<MTLBuffer> buffers[most]; static int buffer_count = 0;
static pthread_mutex_t lock = PTHREAD_MUTEX_INITIALIZER;           // of all these

// A run that's asked for again and again differs only in its uniforms. So those are in a buffer, and while the GPU does one run, the next like it is written out for it: else it waits 2 ms for a thousand steps
enum { plans = 100 };                                               // each number of tokens is one of its own, for each program
static struct { uint32_t *words, steps; id<MTLBuffer> uniforms; id<MTLCommandBuffer> next, running; uint64_t used; } plan[plans]; static uint64_t uses = 0;
// A run that nobody waits for: the next one's begun after it, by the fence. Until it's done, what it uses stays, and nothing's put into what it writes
static id<MTLFence> fence; static id<MTLCommandBuffer> unwaited; static uint32_t unwaited_to[4];
static void wait_for_it(void) { if (unwaited) { [unwaited waitUntilCompleted]; if (unwaited.status != MTLCommandBufferStatusCompleted) fprintf(stderr, "The GPU: a run that wasn't waited for went wrong\n"); unwaited = nil; } }
static void drop(int i) { wait_for_it(); free(plan[i].words); plan[i].words = NULL; plan[i].uniforms = nil; plan[i].next = nil; plan[i].used = 0; }
// Memory that's not used for a second or two is let go of by the system, and to get a large model's back for the GPU takes a third of a second. So it's asked for again and again, until nothing's been run for KEEP seconds: then others may have it
enum { keep = 180 };
static id held; static int held_changed = 0, holding = 0; static time_t last_run = 0;   // the set of all buffers, where the system has such: macOS 15
static void hold(id<MTLBuffer> b, int add) {
  if (@available(macOS 15.0, *)) { id<MTLResidencySet> set = held; if (add) [set addAllocation:b]; else [set removeAllocation:b]; held_changed = 1; }
}
static void hold_on(void) { // with the lock
  if (@available(macOS 15.0, *)) { id<MTLResidencySet> set = held; if (held_changed) { [set commit]; held_changed = 0; } [set requestResidency]; holding = 1; }
}
static void *holder(void *none) {
  (void)none; pthread_setname_np("GPU memory");
  for (;;) {
    usleep(500000); if (pthread_mutex_trylock(&lock)) continue;  // something's being run: that's use enough
    @autoreleasepool { if (holding) { if (time(NULL) - last_run < keep) hold_on(); else if (@available(macOS 15.0, *)) { [(id<MTLResidencySet>)held endResidency]; holding = 0; } } }
    pthread_mutex_unlock(&lock);
  }
  return NULL;
}
static word failed(const char *what, NSError *e) { fprintf(stderr, "The GPU: %s: %s\n", what, e ? e.localizedDescription.UTF8String : "it can't"); return 0; }
static id<MTLBuffer> its_buffer(word b) { return b >= first && b < first + buffer_count ? buffers[b - first] : nil; }
word h_gpu_start(void) {
  leave_lisp(); pthread_mutex_lock(&lock);
  if (!device) { device = MTLCreateSystemDefaultDevice(); queue = [device newCommandQueue]; fence = [device newFence];
    if (@available(macOS 15.0, *)) { NSError *e = nil; held = [device newResidencySetWithDescriptor:[MTLResidencySetDescriptor new] error:&e]; if (held) [queue addResidencySet:held]; }
    pthread_t t; if (held && !pthread_create(&t, NULL, holder, NULL)) pthread_detach(t); }
  int right = queue != nil; pthread_mutex_unlock(&lock); back_to_lisp(); return right;
}
word h_gpu_name(word into, word room) {
  const char *name = device ? device.name.UTF8String : ""; word n = (word)strlen(name); if (n > room) n = room;
  memcpy(A(into), name, (size_t)n); return n;
}
word h_gpu_storage(word bytes) {
  if (!device || bytes < 1 || (uint64_t)bytes > device.maxBufferLength) return 0;
  leave_lisp(); word n = 0;
  @autoreleasepool {
  id<MTLBuffer> b = [device newBufferWithLength:(NSUInteger)bytes options:MTLResourceStorageModeShared | MTLResourceHazardTrackingModeUntracked];
  pthread_mutex_lock(&lock);
  if (b) { int i = 0; while (i < buffer_count && buffers[i]) i++; if (i < most) { hold(b, 1); buffers[i] = b; if (i == buffer_count) buffer_count++; n = first + i; } }
  pthread_mutex_unlock(&lock);
  }
  back_to_lisp(); return n ? n : failed("a buffer", nil);
}
int compute_let_go(word b) { // 57: is it one of these? What's still running keeps its own hold on it
  if (b < first) return 0;
  @autoreleasepool { // without one, what Metal itself holds for a moment is held for good, and none of the memory comes back
    pthread_mutex_lock(&lock); wait_for_it();
    if (its_buffer(b)) {
      hold(buffers[b - first], 0); if (@available(macOS 15.0, *)) { [(id<MTLResidencySet>)held commit]; held_changed = 0; }
      buffers[b - first] = nil; for (int i = 0; i < plans; i++) drop(i); }
    pthread_mutex_unlock(&lock);
  }
  return 1;
}
word h_gpu_put_at(word buffer, word offset, word from, word bytes) {
  @autoreleasepool {
  id<MTLBuffer> b = its_buffer(buffer); if (!b || offset < 0 || bytes < 0 || (uint64_t)offset + (uint64_t)bytes > b.length) return 0;
  const void *p = A(from); leave_lisp(); pthread_mutex_lock(&lock); if (unwaited) for (int i = 0; i < 4; i++) if (unwaited_to[i] == buffer) { wait_for_it(); break; } pthread_mutex_unlock(&lock); memcpy((char *)b.contents + offset, p, (size_t)bytes); back_to_lisp(); return 1;
  }
}
word h_gpu_kernel(word description) {
  const uint64_t *d = A(description); if (!device) return 0;
  leave_lisp(); word n = 0; NSError *e = nil;
  @autoreleasepool {
    NSString *text = [[NSString alloc] initWithBytes:(const void *)d[0] length:d[1] encoding:NSUTF8StringEncoding];
    pthread_mutex_lock(&lock); // one with the same text may be there already, from this model or one before: they're never let go
    for (int i = 1; i < kernel_count && text; i++) if (read_by[i] == d[2] && written_by[i] == d[3] && group_of[i].width == d[4] && group_of[i].height == d[5] && group_of[i].depth == d[6] && [text_of[i] isEqualToString:text]) { n = i; break; }
    pthread_mutex_unlock(&lock); if (n) { back_to_lisp(); return n; }
    id<MTLLibrary> l = text ? [device newLibraryWithSource:text options:nil error:&e] : nil; id<MTLFunction> f = [l newFunctionWithName:@"main0"];
    id<MTLComputePipelineState> p = f ? [device newComputePipelineStateWithFunction:f error:&e] : nil;
    if (p && d[4] * d[5] * d[6] > p.maxTotalThreadsPerThreadgroup) p = nil;
    pthread_mutex_lock(&lock); if (p && kernel_count < most) { n = kernel_count++; kernels[n] = p; text_of[n] = text; read_by[n] = (uint32_t)d[2]; written_by[n] = (uint32_t)d[3]; group_of[n] = MTLSizeMake(d[4], d[5], d[6]); } pthread_mutex_unlock(&lock);
    if (!n) failed("a kernel", e);
  }
  back_to_lisp(); return n;
}
static id<MTLCommandBuffer> written_out(int n) {
  const uint32_t *d = plan[n].words, *s = d + 8; uint32_t steps = d[0], written = d[2]; id<MTLBuffer> to[4] = { nil };
  for (uint32_t i = 0; i < written; i++) to[i] = its_buffer(d[4 + i]);
  id<MTLCommandBuffer> c = [queue commandBufferWithUnretainedReferences]; id<MTLComputeCommandEncoder> e = [c computeCommandEncoderWithDispatchType:MTLDispatchTypeConcurrent];
  uint32_t bound = 0; __unsafe_unretained id<MTLBuffer> at[14] = { nil }; [e setBuffer:plan[n].uniforms offset:0 atIndex:0]; [e waitForFence:fence];
  for (uint32_t i = 0; i < steps; i++, s += 32) {
    if (!s[15] && i) [e memoryBarrierWithScope:MTLBarrierScopeBuffers];
    if (s[0] != bound) { bound = s[0]; [e setComputePipelineState:kernels[bound]]; }
    [e setBufferOffset:i * 64 atIndex:0];
    for (uint32_t k = 0; k < s[4] + written; k++) { __unsafe_unretained id<MTLBuffer> b = k < s[4] ? buffers[s[5 + k] - first] : to[k - s[4]]; if (at[k] != b) { at[k] = b; [e setBuffer:b offset:0 atIndex:k + 1]; } }
    if (s[13]) [e dispatchThreadgroupsWithIndirectBuffer:buffers[s[13] - first] indirectBufferOffset:s[14] threadsPerThreadgroup:group_of[bound]];
    else [e dispatchThreadgroups:MTLSizeMake(s[1], s[2], s[3]) threadsPerThreadgroup:group_of[bound]];
  }
  [e updateFence:fence]; [e endEncoding]; return c;
}
static int same(const uint32_t *a, const uint32_t *b) { // but for the uniforms
  if (memcmp(a, b, 12) || memcmp(a + 4, b + 4, 16)) return 0;      // nor whether it's waited for
  for (uint32_t i = 0; i < a[0]; i++) if (memcmp(a + 8 + 32 * i, b + 8 + 32 * i, 64)) return 0;
  return 1;
}
static int right_words(const uint32_t *d) { // all looked at before anything's begun
  uint32_t steps = d[0], reads = d[1], written = d[2]; const uint32_t *s = d + 8, *r = s + 32 * steps; if (written > 4 || (steps < 1 && reads < 1)) return 0;
  for (uint32_t i = 0; i < written; i++) if (!its_buffer(d[4 + i])) return 0;
  for (uint32_t i = 0; i < steps; i++) {
    const uint32_t *q = s + 32 * i; if (!q[0] || q[0] >= (uint32_t)kernel_count || q[4] > 8 || q[4] != read_by[q[0]] || written_by[q[0]] != written) return 0;
    for (uint32_t k = 0; k < q[4]; k++) if (!its_buffer(q[5 + k])) return 0;
    if (q[13]) { id<MTLBuffer> b = its_buffer(q[13]); if (!b || q[14] % 4 || (uint64_t)q[14] + 12 > b.length) return 0; }
  }
  for (uint32_t i = 0; i < reads; i++) { id<MTLBuffer> b = its_buffer(r[8 * i]); if (!b || (uint64_t)r[8 * i + 1] + r[8 * i + 2] > b.length) return 0; }
  return 1;
}
static word run(const uint32_t *d) {
  if (!queue || !right_words(d)) return 0;
  if (!d[0]) { wait_for_it(); const uint32_t *r = d + 8; for (uint32_t i = 0; i < d[1]; i++) memcpy(A(*(const uint64_t *)(r + 8 * i + 4)), (const char *)buffers[r[8 * i] - first].contents + r[8 * i + 1], r[8 * i + 2]); return 1; } // only to read
  @autoreleasepool {
    last_run = time(NULL); if (held && (held_changed || !holding)) hold_on();
    uint32_t steps = d[0], reads = d[1]; const uint32_t *r = d + 8 + 32 * steps; int n = -1, oldest = 0;
    for (int i = 0; i < plans; i++) { if (plan[i].words && plan[i].steps == steps && same(plan[i].words, d)) { n = i; break; } if (plan[i].used < plan[oldest].used) oldest = i; }
    if (n < 0) {
      n = oldest; drop(n); size_t bytes = 32 + 128 * (size_t)steps; if (!(plan[n].words = malloc(bytes))) return 0;
      memcpy(plan[n].words, d, bytes); plan[n].steps = steps; plan[n].uniforms = [device newBufferWithLength:64 * steps options:MTLResourceStorageModeShared]; if (!plan[n].uniforms) { drop(n); return 0; }
    }
    if (unwaited && plan[n].running == unwaited) wait_for_it(); // its uniforms are in use
    int again = plan[n].used != 0; plan[n].used = ++uses;
    char *u = plan[n].uniforms.contents; for (uint32_t i = 0; i < steps; i++) memcpy(u + 64 * i, d + 8 + 32 * i + 16, 64);
    id<MTLCommandBuffer> c = plan[n].next ? plan[n].next : written_out(n); plan[n].next = nil; plan[n].running = nil; [c commit]; if (again) plan[n].next = written_out(n);
    if (d[3]) { wait_for_it(); unwaited = plan[n].running = c; for (uint32_t i = 0; i < 4; i++) unwaited_to[i] = i < d[2] ? d[4 + i] : 0; return 1; }
    [c waitUntilCompleted]; wait_for_it(); last_run = time(NULL);  // done too by now
    if (c.status != MTLCommandBufferStatusCompleted) return failed("computing", c.error);
    for (uint32_t i = 0; i < reads; i++) memcpy(A(*(const uint64_t *)(r + 8 * i + 4)), (const char *)buffers[r[8 * i] - first].contents + r[8 * i + 1], r[8 * i + 2]);
    return 1;
  }
}
word h_gpu_run(word description) { // neither what's described nor where it's read to may be moved: Lisp goes on meanwhile
  const uint32_t *d = A(description); leave_lisp(); pthread_mutex_lock(&lock); word right = run(d); pthread_mutex_unlock(&lock); back_to_lisp(); return right;
}
