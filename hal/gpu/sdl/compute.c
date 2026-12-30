// Computing, by SDL 3's GPU API (zlib license): what's in ../interface.txt, from 71 on
#include <SDL3/SDL.h>
#ifdef _WIN32
#include "../../windows/threads.h"
#else
#include <pthread.h>
#include <unistd.h>
#endif
#include <stdint.h>
#include <string.h>

typedef int64_t word;
#define A(w) ((void *)((uint64_t)(w) << 1))
extern void leave_lisp(void), back_to_lisp(void);
extern SDL_GPUDevice *gpu;
extern int gpu_wanted(void), gpu_computes;                         // screen.c
extern word h_gpu_about(word), keep_buffer(SDL_GPUBuffer *, uint32_t); // gpu.c
extern SDL_GPUBuffer *buffer_of(word, uint32_t *);
enum { most = 4096, part = 64 << 20, little = 1 << 18 };
static SDL_GPUComputePipeline *kernels[most]; static uint32_t written_by[most], read_by[most]; static int kernel_count = 1;
static pthread_mutex_t lock = PTHREAD_MUTEX_INITIALIZER; // of KERNELS, UP and DOWN
static SDL_GPUTransferBuffer *up, *little_up, *down; // LITTLE_UP: a new one of UP's size for every few bytes cost 2 ms each
static uint32_t down_bytes; static uint64_t sent; // SENT: since it was last waited for

int compute_let_go(word b) { (void)b; return 0; } // they're the drawing's own
static word failed(const char *what) { SDL_Log("The GPU: %s: %s", what, SDL_GetError()); return 0; }
word h_gpu_start(void) { leave_lisp(); int right = gpu_wanted() && gpu_computes; back_to_lisp(); return right; }
word h_gpu_name(word into, word room) {
  const char *name = gpu ? SDL_GetStringProperty(SDL_GetGPUDeviceProperties(gpu), SDL_PROP_GPU_DEVICE_NAME_STRING, "") : ""; word n = (word)strlen(name);
  if (n > room) n = room;
  memcpy(A(into), name, (size_t)n); return n;
}
word h_gpu_storage(word bytes) {
  if (!gpu || bytes < 1 || bytes > 0xffffffffll) return 0;
  SDL_GPUBuffer *b = SDL_CreateGPUBuffer(gpu, &(SDL_GPUBufferCreateInfo){ .usage = SDL_GPU_BUFFERUSAGE_COMPUTE_STORAGE_READ | SDL_GPU_BUFFERUSAGE_COMPUTE_STORAGE_WRITE | SDL_GPU_BUFFERUSAGE_INDIRECT, .size = (Uint32)bytes });
  return b ? keep_buffer(b, (uint32_t)bytes) : failed("a buffer");
}
word h_gpu_put_at(word buffer, word offset, word from, word bytes) { // a part at a time
  uint32_t room; SDL_GPUBuffer *b = buffer_of(buffer, &room); if (!b || offset < 0 || bytes < 0 || offset + bytes > room) return 0;
  const char *p = A(from); word right = 1; leave_lisp(); pthread_mutex_lock(&lock);
  SDL_GPUTransferBuffer **its = bytes <= little ? &little_up : &up; if (!*its) *its = SDL_CreateGPUTransferBuffer(gpu, &(SDL_GPUTransferBufferCreateInfo){ .usage = SDL_GPU_TRANSFERBUFFERUSAGE_UPLOAD, .size = bytes <= little ? little : part });
  SDL_GPUTransferBuffer *up = *its;
  while (bytes && right) {
    uint32_t n = bytes < part ? (uint32_t)bytes : part; void *to = up ? SDL_MapGPUTransferBuffer(gpu, up, true) : NULL; if (!to) { right = failed("memory to send"); break; }
    memcpy(to, p, n); SDL_UnmapGPUTransferBuffer(gpu, up);
    SDL_GPUCommandBuffer *c = SDL_AcquireGPUCommandBuffer(gpu); SDL_GPUCopyPass *k = SDL_BeginGPUCopyPass(c);
    SDL_UploadToGPUBuffer(k, &(SDL_GPUTransferBufferLocation){ .transfer_buffer = up }, &(SDL_GPUBufferRegion){ .buffer = b, .offset = (Uint32)offset, .size = n }, false);
    SDL_EndGPUCopyPass(k); sent += n;
    if (sent < 2 * (uint64_t)part) right = SDL_SubmitGPUCommandBuffer(c);
    else { // SDL's Vulkan, once there's a window, only lets go of what's done with when something's shown or waited for: a model's weights would fill the GPU's memory twice
      SDL_GPUFence *f = SDL_SubmitGPUCommandBufferAndAcquireFence(c); right = f && SDL_WaitForGPUFences(gpu, true, &f, 1); if (f) SDL_ReleaseGPUFence(gpu, f); sent = 0;
    }
    p += n; offset += n; bytes -= n;
  }
  pthread_mutex_unlock(&lock); back_to_lisp(); return right;
}
word h_gpu_kernel(word description) {
  const uint64_t *d = A(description); if (!gpu) return 0; int metal = h_gpu_about(0) == 1; leave_lisp();
  SDL_GPUComputePipeline *p = SDL_CreateGPUComputePipeline(gpu, &(SDL_GPUComputePipelineCreateInfo){ .code = (void *)d[0], .code_size = d[1], .entrypoint = metal ? "main0" : "main", .format = metal ? SDL_GPU_SHADERFORMAT_MSL : SDL_GPU_SHADERFORMAT_SPIRV,
    .num_readonly_storage_buffers = (Uint32)d[2], .num_readwrite_storage_buffers = (Uint32)d[3], .num_uniform_buffers = 1, .threadcount_x = (Uint32)d[4], .threadcount_y = (Uint32)d[5], .threadcount_z = (Uint32)d[6] });
  word n = 0; pthread_mutex_lock(&lock); if (p && kernel_count < most) { n = kernel_count++; kernels[n] = p; read_by[n] = (uint32_t)d[2]; written_by[n] = (uint32_t)d[3]; } pthread_mutex_unlock(&lock);
  back_to_lisp(); return n ? n : failed("a kernel");
}
word h_gpu_run(word description) { // neither what's described nor where it's read to may be moved: Lisp goes on meanwhile
  const uint32_t *d = A(description); uint32_t steps = d[0], reads = d[1], written = d[2], bytes = 0; if (!gpu || written > 4) return 0;
  SDL_GPUStorageBufferReadWriteBinding to[4] = { 0 }; for (uint32_t i = 0; i < written; i++) if (!(to[i].buffer = buffer_of(d[4 + i], NULL))) return 0;
  const uint32_t *s = d + 8, *r = s + 32 * steps;
  for (uint32_t i = 0; i < steps; i++) { // all looked at before anything's begun
    const uint32_t *q = s + 32 * i; if (!q[0] || q[0] >= (uint32_t)kernel_count || q[4] > 8 || q[4] != read_by[q[0]] || written_by[q[0]] != written) return 0;
    for (uint32_t k = 0; k < q[4]; k++) if (!buffer_of(q[5 + k], NULL)) return 0;
    uint32_t room; if (q[13] && (!buffer_of(q[13], &room) || q[14] % 4 || (uint64_t)q[14] + 12 > room)) return 0;
  }
  for (uint32_t i = 0; i < reads; i++) { uint32_t room; if (!buffer_of(r[8 * i], &room) || (uint64_t)r[8 * i + 1] + r[8 * i + 2] > room) return 0; bytes += r[8 * i + 2]; }
  leave_lisp(); pthread_mutex_lock(&lock); word right = 1;
  if (bytes > down_bytes) { if (down) SDL_ReleaseGPUTransferBuffer(gpu, down); down_bytes = bytes < 1 << 18 ? 1 << 18 : bytes; if (!(down = SDL_CreateGPUTransferBuffer(gpu, &(SDL_GPUTransferBufferCreateInfo){ .usage = SDL_GPU_TRANSFERBUFFERUSAGE_DOWNLOAD, .size = down_bytes }))) { down_bytes = 0; right = failed("memory to read into"); } }
  SDL_GPUCommandBuffer *c = right ? SDL_AcquireGPUCommandBuffer(gpu) : NULL;
  if (c) {
    int one = h_gpu_about(0) == 1; // Metal does a pass's steps one after another, each seeing what the last wrote. Elsewhere SDL promises that only between passes
    SDL_GPUComputePass *p = NULL; uint32_t bound = 0;
    for (uint32_t i = 0; i < steps; i++, s += 32) {
      if (p && !one && !s[15]) { SDL_EndGPUComputePass(p); p = NULL; } // it needs what those before it wrote
      if (!p) { p = SDL_BeginGPUComputePass(c, NULL, 0, to, written); bound = 0; }
      if (s[0] != bound) { SDL_BindGPUComputePipeline(p, kernels[s[0]]); bound = s[0]; }
      SDL_GPUBuffer *from[8]; for (uint32_t k = 0; k < s[4]; k++) from[k] = buffer_of(s[5 + k], NULL);
      if (s[4]) SDL_BindGPUComputeStorageBuffers(p, 0, from, s[4]);
      SDL_PushGPUComputeUniformData(c, 0, s + 16, 64); if (s[13]) SDL_DispatchGPUComputeIndirect(p, buffer_of(s[13], NULL), s[14]); else SDL_DispatchGPUCompute(p, s[1], s[2], s[3]);
    }
    if (p) SDL_EndGPUComputePass(p);
    if (reads) {
      SDL_GPUCopyPass *k = SDL_BeginGPUCopyPass(c); uint32_t at = 0;
      for (uint32_t i = 0; i < reads; at += r[8 * i + 2], i++) SDL_DownloadFromGPUBuffer(k, &(SDL_GPUBufferRegion){ .buffer = buffer_of(r[8 * i], NULL), .offset = r[8 * i + 1], .size = r[8 * i + 2] }, &(SDL_GPUTransferBufferLocation){ .transfer_buffer = down, .offset = at });
      SDL_EndGPUCopyPass(k);
    }
    SDL_GPUFence *f = SDL_SubmitGPUCommandBufferAndAcquireFence(c); right = 0;
    if (f) {
      SDL_WaitForGPUFences(gpu, true, &f, 1); SDL_ReleaseGPUFence(gpu, f); const char *from = reads ? SDL_MapGPUTransferBuffer(gpu, down, false) : NULL;
      if (from) { for (uint32_t i = 0; i < reads; i++) { memcpy(A(*(const uint64_t *)(r + 8 * i + 4)), from, r[8 * i + 2]); from += r[8 * i + 2]; } SDL_UnmapGPUTransferBuffer(gpu, down); }
      right = !reads || from;
    }
  } else right = 0;
  pthread_mutex_unlock(&lock); back_to_lisp(); return right ? 1 : failed("computing");
}
