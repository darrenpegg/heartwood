// A graphics target by SDL 3's GPU API (zlib license): what's in ../interface.txt. Lisp's threads call it, one at a time (they have a lock for it); only putting a picture in the window is the first thread's, in screen.c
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
#define A(w) ((void *)((uint64_t)(w) << 1)) // an address, from Lisp's half of it
extern void leave_lisp(void), back_to_lisp(void);
extern SDL_GPUDevice *gpu; // screen.c
enum { most = 4096 };
typedef struct { SDL_GPUTexture *texture, *spare, *many, *depths, *depth; int w, h, kind; } picture; // MANY, DEPTHS: four samples a pixel of its color and depth, for scenes; DEPTH: one. Made when they're first wanted
static picture textures[most]; static struct { SDL_GPUBuffer *buffer; uint32_t bytes; } buffers[most]; static SDL_GPUGraphicsPipeline *pipelines[most];
static int texture_count = 1, buffer_count = 1, pipeline_count = 1;
static SDL_GPUSampler *sampler;
static SDL_GPUTransferBuffer *up; static uint32_t up_bytes;

static word failed(const char *what) { SDL_Log("The GPU: %s: %s", what, SDL_GetError()); return 0; }
SDL_GPUTexture *texture_shown(word t, int *w, int *h) { if (t < 1 || t >= texture_count) return NULL; *w = textures[t].w; *h = textures[t].h; return textures[t].texture; }
extern int screen_quarters(void);
word h_gpu_about(word which) { if (which == 1) return screen_quarters(); if (!gpu || which) return 0; SDL_GPUShaderFormat f = SDL_GetGPUShaderFormats(gpu); return f & SDL_GPU_SHADERFORMAT_MSL ? 1 : f & SDL_GPU_SHADERFORMAT_SPIRV ? 2 : 0; }
static int there(word t) { return t > 0 && t < texture_count && textures[t].texture; }
static SDL_GPUTextureFormat format_of(word kind) { return kind ? SDL_GPU_TEXTUREFORMAT_B8G8R8A8_UNORM : SDL_GPU_TEXTUREFORMAT_R8_UNORM; }
SDL_GPUBuffer *buffer_of(word b, uint32_t *bytes) { if (b < 1 || b >= buffer_count) return NULL; if (bytes) *bytes = buffers[b].bytes; return buffers[b].buffer; }
word keep_buffer(SDL_GPUBuffer *b, uint32_t bytes) { // its number. The callers have Lisp's lock for drawing
  word n = 1; while (n < buffer_count && buffers[n].buffer) n++;
  if (n == most) { SDL_ReleaseGPUBuffer(gpu, b); return 0; }
  buffers[n].buffer = b; buffers[n].bytes = bytes; if (n == buffer_count) buffer_count++; return n;
}
static SDL_GPUTexture *new_texture(word w, word h, word kind) {
  return SDL_CreateGPUTexture(gpu, &(SDL_GPUTextureCreateInfo){ .type = SDL_GPU_TEXTURETYPE_2D, .format = format_of(kind), .usage = SDL_GPU_TEXTUREUSAGE_SAMPLER | (kind ? SDL_GPU_TEXTUREUSAGE_COLOR_TARGET : 0),
    .width = (Uint32)w, .height = (Uint32)h, .layer_count_or_depth = 1, .num_levels = 1 });
}
extern pthread_mutex_t showing; extern void leave_lisp(void), back_to_lisp(void);
word h_gpu_free(word t) { // nothing may be drawn with it or in it any more
  if (t < 1 || t >= texture_count || !textures[t].texture) return 0;
  leave_lisp(); pthread_mutex_lock(&showing); SDL_ReleaseGPUTexture(gpu, textures[t].texture); SDL_GPUTexture *more[] = { textures[t].spare, textures[t].many, textures[t].depths, textures[t].depth }; for (int i = 0; i < 4; i++) if (more[i]) SDL_ReleaseGPUTexture(gpu, more[i]); textures[t] = (picture){ 0 }; pthread_mutex_unlock(&showing); back_to_lisp(); return 1;
}
word h_gpu_texture(word w, word h, word kind) {
  word n = 1; while (n < texture_count && textures[n].texture) n++; // one that was freed, or a new one
  if (!gpu || n == most || w < 1 || h < 1 || w > 16384 || h > 16384) return 0;
  SDL_GPUTexture *t = new_texture(w, h, kind); if (!t) return failed("a texture");
  textures[n] = (picture){ .texture = t, .w = (int)w, .h = (int)h, .kind = (int)kind }; if (n == texture_count) texture_count++;
  if (kind) { // a new one holds whatever was there, or a glaring color: it's seen through till something's drawn
    SDL_GPUCommandBuffer *c = SDL_AcquireGPUCommandBuffer(gpu);
    if (c) { SDL_EndGPURenderPass(SDL_BeginGPURenderPass(c, &(SDL_GPUColorTargetInfo){ .texture = t, .load_op = SDL_GPU_LOADOP_CLEAR, .store_op = SDL_GPU_STOREOP_STORE }, 1, NULL)); SDL_SubmitGPUCommandBuffer(c); }
  }
  return n;
}
static int to_send(const void *from, uint32_t bytes) { // into UP, which is made larger if need be
  if (bytes > up_bytes) { if (up) SDL_ReleaseGPUTransferBuffer(gpu, up); up_bytes = bytes < 1 << 18 ? 1 << 18 : bytes; up = SDL_CreateGPUTransferBuffer(gpu, &(SDL_GPUTransferBufferCreateInfo){ .usage = SDL_GPU_TRANSFERBUFFERUSAGE_UPLOAD, .size = up_bytes }); }
  void *to = up ? SDL_MapGPUTransferBuffer(gpu, up, true) : NULL; if (!to) { up_bytes = 0; return (int)failed("memory to send"); }
  memcpy(to, from, bytes); SDL_UnmapGPUTransferBuffer(gpu, up); return 1;
}
word h_gpu_fill(word t, word x, word y, word w, word h, word from) {
  if (!there(t) || x < 0 || y < 0 || w < 1 || h < 1 || x + w > textures[t].w || y + h > textures[t].h) return 0;
  if (!to_send(A(from), (uint32_t)(w * h * (textures[t].kind ? 4 : 1)))) return 0;
  SDL_GPUCommandBuffer *c = SDL_AcquireGPUCommandBuffer(gpu); SDL_GPUCopyPass *p = SDL_BeginGPUCopyPass(c);
  SDL_UploadToGPUTexture(p, &(SDL_GPUTextureTransferInfo){ .transfer_buffer = up, .pixels_per_row = (Uint32)w, .rows_per_layer = (Uint32)h },
    &(SDL_GPUTextureRegion){ .texture = textures[t].texture, .x = (Uint32)x, .y = (Uint32)y, .w = (Uint32)w, .h = (Uint32)h, .d = 1 }, false);
  SDL_EndGPUCopyPass(p); return SDL_SubmitGPUCommandBuffer(c);
}
word h_gpu_buffer(word bytes) {
  word n = 1; while (n < buffer_count && buffers[n].buffer) n++;
  if (!gpu || n == most) return 0;
  SDL_GPUBuffer *b = SDL_CreateGPUBuffer(gpu, &(SDL_GPUBufferCreateInfo){ .usage = SDL_GPU_BUFFERUSAGE_GRAPHICS_STORAGE_READ | SDL_GPU_BUFFERUSAGE_INDEX, .size = (Uint32)bytes }); if (!b) return failed("a buffer");
  buffers[n].buffer = b; buffers[n].bytes = (uint32_t)bytes; if (n == buffer_count) buffer_count++; return n;
}
extern int compute_let_go(word);                                   // compute.c, or ../metal/compute.m
word h_gpu_free_buffer(word b) { if (compute_let_go(b)) return 1; if (b < 1 || b >= buffer_count || !buffers[b].buffer) return 0; SDL_ReleaseGPUBuffer(gpu, buffers[b].buffer); buffers[b].buffer = NULL; return 1; } // what's being drawn with it goes on
word h_gpu_put(word b, word from, word bytes) {
  if (bytes > buffers[b].bytes || !to_send(A(from), (uint32_t)bytes)) return 0;
  SDL_GPUCommandBuffer *c = SDL_AcquireGPUCommandBuffer(gpu); SDL_GPUCopyPass *p = SDL_BeginGPUCopyPass(c);
  SDL_UploadToGPUBuffer(p, &(SDL_GPUTransferBufferLocation){ .transfer_buffer = up }, &(SDL_GPUBufferRegion){ .buffer = buffers[b].buffer, .size = (Uint32)bytes }, true);
  SDL_EndGPUCopyPass(p); return SDL_SubmitGPUCommandBuffer(c);
}
static SDL_GPUShader *shader(uint64_t at, uint64_t bytes, int fragment) {
  int metal = h_gpu_about(0) == 1;
  return SDL_CreateGPUShader(gpu, &(SDL_GPUShaderCreateInfo){ .code = (void *)at, .code_size = bytes, .entrypoint = metal ? "main0" : "main", .format = metal ? SDL_GPU_SHADERFORMAT_MSL : SDL_GPU_SHADERFORMAT_SPIRV,
    .stage = fragment ? SDL_GPU_SHADERSTAGE_FRAGMENT : SDL_GPU_SHADERSTAGE_VERTEX, .num_uniform_buffers = 1, .num_storage_buffers = 1, .num_samplers = fragment });
}
word h_gpu_pipeline(word description) {
  const uint64_t *d = A(description); if (!gpu || pipeline_count == most) return 0;
  SDL_GPUShader *v = shader(d[0], d[1], 0), *f = v ? shader(d[2], d[3], 1) : NULL; if (!f) return failed("a shader");
  SDL_GPUColorTargetBlendState blend = { .enable_blend = d[4] != 0, .color_blend_op = SDL_GPU_BLENDOP_ADD, .alpha_blend_op = SDL_GPU_BLENDOP_ADD,
    .src_color_blendfactor = d[4] == 2 ? SDL_GPU_BLENDFACTOR_ONE_MINUS_DST_COLOR : SDL_GPU_BLENDFACTOR_ONE, .dst_color_blendfactor = SDL_GPU_BLENDFACTOR_ONE_MINUS_SRC_ALPHA,
    .src_alpha_blendfactor = SDL_GPU_BLENDFACTOR_ZERO, .dst_alpha_blendfactor = SDL_GPU_BLENDFACTOR_ONE };
  if (d[4] == 3) blend.src_alpha_blendfactor = SDL_GPU_BLENDFACTOR_ONE, blend.dst_alpha_blendfactor = SDL_GPU_BLENDFACTOR_ONE_MINUS_SRC_ALPHA;
  if (d[4] == 4) blend.src_color_blendfactor = SDL_GPU_BLENDFACTOR_ZERO, blend.dst_color_blendfactor = blend.dst_alpha_blendfactor = SDL_GPU_BLENDFACTOR_SRC_ALPHA;
  SDL_GPUGraphicsPipeline *p = SDL_CreateGPUGraphicsPipeline(gpu, &(SDL_GPUGraphicsPipelineCreateInfo){ .vertex_shader = v, .fragment_shader = f, .primitive_type = SDL_GPU_PRIMITIVETYPE_TRIANGLELIST,
    .rasterizer_state = { .cull_mode = d[5] & 2 ? SDL_GPU_CULLMODE_BACK : SDL_GPU_CULLMODE_NONE, .front_face = SDL_GPU_FRONTFACE_COUNTER_CLOCKWISE, .enable_depth_clip = true },
    .multisample_state = { .sample_count = d[5] & 1 && !(d[5] & 4) ? SDL_GPU_SAMPLECOUNT_4 : SDL_GPU_SAMPLECOUNT_1 },
    .depth_stencil_state = { .compare_op = d[5] & 16 ? SDL_GPU_COMPAREOP_ALWAYS : SDL_GPU_COMPAREOP_GREATER_OR_EQUAL, .enable_depth_test = d[5] & 1, .enable_depth_write = (d[5] & 1) && !(d[5] & 8) },
    .target_info = { .num_color_targets = 1, .color_target_descriptions = &(SDL_GPUColorTargetDescription){ .format = format_of(1), .blend_state = blend }, .has_depth_stencil_target = d[5] & 1, .depth_stencil_format = SDL_GPU_TEXTUREFORMAT_D32_FLOAT } });
  SDL_ReleaseGPUShader(gpu, v); SDL_ReleaseGPUShader(gpu, f); if (!p) return failed("a pipeline");
  pipelines[pipeline_count] = p; return pipeline_count++;
}
static SDL_GPUSampler *new_sampler(void) { return SDL_CreateGPUSampler(gpu, &(SDL_GPUSamplerCreateInfo){ .min_filter = SDL_GPU_FILTER_NEAREST, .mag_filter = SDL_GPU_FILTER_NEAREST, .address_mode_u = SDL_GPU_SAMPLERADDRESSMODE_CLAMP_TO_EDGE, .address_mode_v = SDL_GPU_SAMPLERADDRESSMODE_CLAMP_TO_EDGE }); }
word h_gpu_draw(word pipeline, word into, word buffer, word texture, word first, word count) {
  if (!there(into) || !there(texture)) return 0; // there was no room for it, or it's gone: SDL would run into nothing
  if (!sampler) sampler = new_sampler();
  picture *t = &textures[into]; float size[4] = { (float)t->w, (float)t->h, (float)first, 0 }, sizes[4] = { size[0], size[1], (float)textures[texture].w, (float)textures[texture].h };
  SDL_GPUCommandBuffer *c = SDL_AcquireGPUCommandBuffer(gpu); SDL_PushGPUVertexUniformData(c, 0, size, sizeof size); SDL_PushGPUFragmentUniformData(c, 0, sizes, sizeof sizes);
  SDL_GPURenderPass *p = SDL_BeginGPURenderPass(c, &(SDL_GPUColorTargetInfo){ .texture = t->texture, .load_op = SDL_GPU_LOADOP_LOAD, .store_op = SDL_GPU_STOREOP_STORE }, 1, NULL);
  SDL_BindGPUGraphicsPipeline(p, pipelines[pipeline]); SDL_BindGPUVertexStorageBuffers(p, 0, &buffers[buffer].buffer, 1); SDL_BindGPUFragmentStorageBuffers(p, 0, &buffers[buffer].buffer, 1);
  SDL_BindGPUFragmentSamplers(p, 0, &(SDL_GPUTextureSamplerBinding){ .texture = textures[texture].texture, .sampler = sampler }, 1);
  SDL_DrawGPUPrimitives(p, 6, (Uint32)count, 0, 0); SDL_EndGPURenderPass(p); return SDL_SubmitGPUCommandBuffer(c);
}
static SDL_GPUTexture *scene_texture(picture *p, SDL_GPUTexture **t, int depth, int samples) {
  if (!*t) *t = SDL_CreateGPUTexture(gpu, &(SDL_GPUTextureCreateInfo){ .type = SDL_GPU_TEXTURETYPE_2D, .format = depth ? SDL_GPU_TEXTUREFORMAT_D32_FLOAT : format_of(1), .usage = depth ? SDL_GPU_TEXTUREUSAGE_DEPTH_STENCIL_TARGET : SDL_GPU_TEXTUREUSAGE_COLOR_TARGET,
    .width = (Uint32)p->w, .height = (Uint32)p->h, .layer_count_or_depth = 1, .num_levels = 1, .sample_count = samples == 4 ? SDL_GPU_SAMPLECOUNT_4 : SDL_GPU_SAMPLECOUNT_1 });
  return *t;
}
word h_gpu_scene(word description) { // a whole picture with depth, in one pass
  const uint32_t *d = A(description); picture *t = &textures[there(d[0]) ? d[0] : 0]; int once = (int)d[2]; uint32_t count = d[3]; word right = 1; if (!t->texture) return 0;
  SDL_GPUTexture *color = once ? t->texture : scene_texture(t, &t->many, 0, 4), *depth = once ? scene_texture(t, &t->depth, 1, 1) : scene_texture(t, &t->depths, 1, 4); if (!color || !depth) return failed("a scene's textures");
  if (!sampler) sampler = new_sampler();
  SDL_GPUCommandBuffer *c = SDL_AcquireGPUCommandBuffer(gpu); if (!c) return failed("a scene");
  SDL_GPUColorTargetInfo to = { .texture = color, .load_op = SDL_GPU_LOADOP_CLEAR, .store_op = once ? SDL_GPU_STOREOP_STORE : SDL_GPU_STOREOP_RESOLVE, .resolve_texture = once ? NULL : t->texture,
    .clear_color = { (float)(d[1] >> 16 & 255) / 255, (float)(d[1] >> 8 & 255) / 255, (float)(d[1] & 255) / 255, (float)(d[1] >> 24) / 255 } };
  SDL_GPURenderPass *p = SDL_BeginGPURenderPass(c, &to, 1, &(SDL_GPUDepthStencilTargetInfo){ .texture = depth, .clear_depth = 0, .load_op = SDL_GPU_LOADOP_CLEAR, .store_op = SDL_GPU_STOREOP_DONT_CARE });
  d += 8; uint32_t bound = 0;
  for (uint32_t i = 0; i < count; i++, d += 48) {
    if (d[0] >= (uint32_t)pipeline_count || d[1] >= (uint32_t)buffer_count || !buffers[d[1]].buffer || (d[2] && (d[2] >= (uint32_t)buffer_count || !buffers[d[2]].buffer)) || !d[0] || !there(d[3])) { right = 0; continue; } // one that's gone isn't drawn
    if (d[0] != bound) { SDL_BindGPUGraphicsPipeline(p, pipelines[d[0]]); bound = d[0]; }
    SDL_PushGPUVertexUniformData(c, 0, d + 8, 160); SDL_PushGPUFragmentUniformData(c, 0, d + 8, 160);
    SDL_BindGPUVertexStorageBuffers(p, 0, &buffers[d[1]].buffer, 1); SDL_BindGPUFragmentStorageBuffers(p, 0, &buffers[d[1]].buffer, 1);
    SDL_BindGPUFragmentSamplers(p, 0, &(SDL_GPUTextureSamplerBinding){ .texture = textures[d[3]].texture, .sampler = sampler }, 1);
    if (d[2]) { SDL_BindGPUIndexBuffer(p, &(SDL_GPUBufferBinding){ .buffer = buffers[d[2]].buffer }, SDL_GPU_INDEXELEMENTSIZE_32BIT); SDL_DrawGPUIndexedPrimitives(p, d[5], 1, d[4], 0, 0); }
    else SDL_DrawGPUPrimitives(p, 6, d[5], 0, d[4]);
  }
  SDL_EndGPURenderPass(p); return SDL_SubmitGPUCommandBuffer(c) && right;
}
word h_gpu_clear(word t, word color) {
  if (!there(t)) return 0;
  SDL_GPUCommandBuffer *c = SDL_AcquireGPUCommandBuffer(gpu);
  SDL_EndGPURenderPass(SDL_BeginGPURenderPass(c, &(SDL_GPUColorTargetInfo){ .texture = textures[t].texture, .load_op = SDL_GPU_LOADOP_CLEAR, .store_op = SDL_GPU_STOREOP_STORE,
    .clear_color = { (float)(color >> 16 & 255) / 255, (float)(color >> 8 & 255) / 255, (float)(color & 255) / 255, 1 } }, 1, NULL));
  return SDL_SubmitGPUCommandBuffer(c);
}
word h_gpu_copy(word t, word x, word y, word w, word h, word to_x, word to_y) { // by way of another texture, as they may overlap
  picture *p = &textures[t]; if (x < 0 || y < 0 || to_x < 0 || to_y < 0 || w < 1 || h < 1 || x + w > p->w || y + h > p->h || to_x + w > p->w || to_y + h > p->h) return 0; // Vulkan loses the whole GPU at such a copy
  if (!p->spare && !(p->spare = new_texture(p->w, p->h, p->kind))) return failed("a texture");
  SDL_GPUCommandBuffer *c = SDL_AcquireGPUCommandBuffer(gpu); SDL_GPUCopyPass *k = SDL_BeginGPUCopyPass(c);
  SDL_CopyGPUTextureToTexture(k, &(SDL_GPUTextureLocation){ .texture = p->texture, .x = (Uint32)x, .y = (Uint32)y }, &(SDL_GPUTextureLocation){ .texture = p->spare }, (Uint32)w, (Uint32)h, 1, false);
  SDL_CopyGPUTextureToTexture(k, &(SDL_GPUTextureLocation){ .texture = p->spare }, &(SDL_GPUTextureLocation){ .texture = p->texture, .x = (Uint32)to_x, .y = (Uint32)to_y }, (Uint32)w, (Uint32)h, 1, false);
  SDL_EndGPUCopyPass(k); return SDL_SubmitGPUCommandBuffer(c);
}
word h_gpu_read(word t, word into) { // Lisp isn't left while it waits: INTO mustn't be moved
  if (!there(t)) return 0;
  picture *p = &textures[t]; uint32_t bytes = (uint32_t)(p->w * p->h * (p->kind ? 4 : 1));
  SDL_GPUTransferBuffer *down = SDL_CreateGPUTransferBuffer(gpu, &(SDL_GPUTransferBufferCreateInfo){ .usage = SDL_GPU_TRANSFERBUFFERUSAGE_DOWNLOAD, .size = bytes }); if (!down) return failed("memory to read into");
  SDL_GPUCommandBuffer *c = SDL_AcquireGPUCommandBuffer(gpu); SDL_GPUCopyPass *k = SDL_BeginGPUCopyPass(c);
  SDL_DownloadFromGPUTexture(k, &(SDL_GPUTextureRegion){ .texture = p->texture, .w = (Uint32)p->w, .h = (Uint32)p->h, .d = 1 }, &(SDL_GPUTextureTransferInfo){ .transfer_buffer = down, .pixels_per_row = (Uint32)p->w, .rows_per_layer = (Uint32)p->h });
  SDL_EndGPUCopyPass(k); SDL_GPUFence *f = SDL_SubmitGPUCommandBufferAndAcquireFence(c); word right = 0;
  if (f) { SDL_WaitForGPUFences(gpu, true, &f, 1); SDL_ReleaseGPUFence(gpu, f); void *from = SDL_MapGPUTransferBuffer(gpu, down, false); if (from) { memcpy(A(into), from, bytes); SDL_UnmapGPUTransferBuffer(gpu, down); right = 1; } }
  SDL_ReleaseGPUTransferBuffer(gpu, down); return right ? 1 : failed("reading a texture");
}
