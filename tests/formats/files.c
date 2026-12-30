/* tests/formats.sh: FBX files made here, and what was written after reading them compared with what they should come to
     files make DIR           old.fbx (7.4) and wide.fbx (7.5, 64-bit), bad0.fbx.. spoiled ones, and scene.txt's points in memory only
     files check OUT.obj      each face of the scene, by its points in meters, its turn and its material's color, once and no more */
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <zlib.h>
typedef struct { unsigned char *b; size_t n, room; int wide; } Out;
static void put(Out *o, const void *p, size_t n) { if (o->n + n > o->room) { o->room = 2 * (o->n + n); o->b = realloc(o->b, o->room); if (!o->b) exit(1); } memcpy(o->b + o->n, p, n); o->n += n; }
static void byte(Out *o, int c) { unsigned char b = (unsigned char)c; put(o, &b, 1); }
static void word(Out *o, uint32_t v) { put(o, &v, 4); }
static void size(Out *o, uint64_t v) { put(o, &v, o->wide ? 8 : 4); }
/* a record: open, its properties, then its records, close */
typedef struct { size_t head, props; uint32_t n; int kids; } Rec;
static Rec open_(Out *o, const char *name) { Rec r = {o->n, 0, 0, 0}; size(o, 0); size(o, 0); size(o, 0); byte(o, (int)strlen(name)); put(o, name, strlen(name)); r.props = o->n; return r; }
static void fix(Out *o, size_t at, uint64_t v) { memcpy(o->b + at, &v, o->wide ? 8 : 4); }
static void body(Out *o, Rec *r) { int k = o->wide ? 8 : 4; fix(o, r->head + k, r->n); fix(o, r->head + 2 * k, o->n - r->props); r->kids = 1; }
static void close_(Out *o, Rec *r) { if (!r->kids) body(o, r); else for (int i = 0; i < (o->wide ? 25 : 13); i++) byte(o, 0); fix(o, r->head, o->n); }
static void L(Out *o, Rec *r, int64_t v) { byte(o, 'L'); put(o, &v, 8); r->n++; }
static void I(Out *o, Rec *r, int32_t v) { byte(o, 'I'); put(o, &v, 4); r->n++; }
static void D(Out *o, Rec *r, double v) { byte(o, 'D'); put(o, &v, 8); r->n++; }
static void S(Out *o, Rec *r, const char *s, const char *class) { size_t n = strlen(s), c = class ? strlen(class) + 2 : 0; byte(o, 'S'); word(o, (uint32_t)(n + c)); put(o, s, n); if (class) { byte(o, 0); byte(o, 1); put(o, class, c - 2); } r->n++; }
static void array(Out *o, Rec *r, char type, const void *p, uint32_t count, int each, int level) { /* level -1: not packed */
  byte(o, type); word(o, count); word(o, level >= 0);
  if (level < 0) { word(o, count * each); put(o, p, (size_t)count * each); }
  else { uLongf n = compressBound((uLong)count * each); unsigned char *z = malloc(n); if (!z || compress2(z, &n, p, (uLong)count * each, level) != Z_OK) exit(1); word(o, (uint32_t)n); put(o, z, n); free(z); }
  r->n++; }
static void one(Out *o, const char *name, const char *s) { Rec r = open_(o, name); S(o, &r, s, NULL); close_(o, &r); }
static void set3(Out *o, const char *name, double x, double y, double z) { Rec r = open_(o, "P"); S(o, &r, name, NULL); S(o, &r, "", NULL); S(o, &r, "", NULL); S(o, &r, "A", NULL); D(o, &r, x); D(o, &r, y); D(o, &r, z); close_(o, &r); }
static void seti(Out *o, const char *name, int v) { Rec r = open_(o, "P"); S(o, &r, name, NULL); S(o, &r, "int", NULL); S(o, &r, "", NULL); S(o, &r, "", NULL); I(o, &r, v); close_(o, &r); }
static void setd(Out *o, const char *name, double v) { Rec r = open_(o, "P"); S(o, &r, name, NULL); S(o, &r, "double", NULL); S(o, &r, "", NULL); S(o, &r, "", NULL); D(o, &r, v); close_(o, &r); }

static const double box[24] = {0, 0, 0, 10, 0, 0, 10, 20, 0, 0, 20, 0, 0, 0, 30, 10, 0, 30, 10, 20, 30, 0, 20, 30};
static const int32_t box_faces[24] = {0, 3, 2, ~1, 4, 5, 6, ~7, 0, 1, 5, ~4, 1, 2, 6, ~5, 2, 3, 7, ~6, 3, 0, 4, ~7}, box_kinds[6] = {0, 0, 1, 1, 0, 1};
#define ACROSS 60
#define AROUND 90
static double ball[3 * ((ACROSS - 1) * AROUND + 2)]; static int32_t ball_faces[4 * ACROSS * AROUND]; static int ball_points, ball_corners;
static void make_ball(void) {
  for (int i = 1; i < ACROSS; i++) for (int j = 0; j < AROUND; j++) { double a = M_PI * i / ACROSS, b = 2 * M_PI * j / AROUND; double *p = ball + 3 * ball_points++; p[0] = 50 * sin(a) * cos(b); p[1] = 50 * sin(a) * sin(b); p[2] = 50 * cos(a); }
  double *p = ball + 3 * ball_points; p[0] = p[1] = 0; p[2] = 50; p[3] = p[4] = 0; p[5] = -50; int top = ball_points, low = top + 1; ball_points += 2;
  for (int j = 0; j < AROUND; j++) { int k = (j + 1) % AROUND; int32_t *f = ball_faces + ball_corners; f[0] = top; f[1] = j; f[2] = ~k; ball_corners += 3; }
  for (int i = 0; i < ACROSS - 2; i++) for (int j = 0; j < AROUND; j++) { int k = (j + 1) % AROUND; int32_t *f = ball_faces + ball_corners; f[0] = i * AROUND + j; f[1] = (i + 1) * AROUND + j; f[2] = (i + 1) * AROUND + k; f[3] = ~(i * AROUND + k); ball_corners += 4; }
  for (int j = 0; j < AROUND; j++) { int k = (j + 1) % AROUND, at = (ACROSS - 2) * AROUND; int32_t *f = ball_faces + ball_corners; f[0] = at + j; f[1] = low; f[2] = ~(at + k); ball_corners += 3; } }

static void geometry(Out *o, int64_t id, const double *points, int np, const int32_t *corners, int nc, const int32_t *kinds, int nk, int level) {
  Rec g = open_(o, "Geometry"); L(o, &g, id); S(o, &g, "", "Geometry"); S(o, &g, "Mesh", NULL); body(o, &g);
  Rec v = open_(o, "Vertices"); array(o, &v, 'd', points, (uint32_t)(3 * np), 8, level); close_(o, &v);
  Rec c = open_(o, "PolygonVertexIndex"); array(o, &c, 'i', corners, (uint32_t)nc, 4, level); close_(o, &c);
  if (kinds) { Rec m = open_(o, "LayerElementMaterial"); I(o, &m, 0); body(o, &m); one(o, "MappingInformationType", "ByPolygon"); one(o, "ReferenceInformationType", "IndexToDirect");
    Rec k = open_(o, "Materials"); array(o, &k, 'i', kinds, (uint32_t)nk, 4, level); close_(o, &k); close_(o, &m); }
  close_(o, &g); }
static Rec model(Out *o, int64_t id, const char *name, const char *class) { Rec m = open_(o, "Model"); L(o, &m, id); S(o, &m, name, "Model"); S(o, &m, class, NULL); body(o, &m); Rec p = open_(o, "Properties70"); body(o, &p); m.props = p.head; return m; }
static void model_end(Out *o, Rec *m) { Rec p = {m->props, 0, 0, 1}; close_(o, &p); close_(o, m); }
static void material(Out *o, int64_t id, const char *name, double r, double g, double b) { Rec m = open_(o, "Material"); L(o, &m, id); S(o, &m, name, "Material"); S(o, &m, "", NULL); body(o, &m); Rec p = open_(o, "Properties70"); body(o, &p); set3(o, "DiffuseColor", r, g, b); close_(o, &p); close_(o, &m); }
static void join(Out *o, int64_t child, int64_t parent) { Rec c = open_(o, "C"); S(o, &c, "OO", NULL); L(o, &c, child); L(o, &c, parent); close_(o, &c); }

/* the scene: Z up, in centimeters. A group moved and turned holds a stretched box; the same box stands beside it turned about three axes; and a ball */
static Out scene(int wide, int level) {
  Out o = {0}; o.wide = wide; put(&o, "Kaydara FBX Binary  \0\x1a\0", 23); word(&o, wide ? 7500 : 7400);
  Rec g = open_(&o, "GlobalSettings"); body(&o, &g); Rec p = open_(&o, "Properties70"); body(&o, &p);
  seti(&o, "UpAxis", 2); seti(&o, "UpAxisSign", 1); seti(&o, "FrontAxis", 1); seti(&o, "FrontAxisSign", -1); seti(&o, "CoordAxis", 0); seti(&o, "CoordAxisSign", 1); setd(&o, "UnitScaleFactor", 1); close_(&o, &p); close_(&o, &g);
  Rec b = open_(&o, "Objects"); body(&o, &b);
  geometry(&o, 5000000001, box, 8, box_faces, 24, box_kinds, 6, level); geometry(&o, 5000000002, ball, ball_points, ball_faces, ball_corners, NULL, 0, level);
  Rec m = model(&o, 11, "group", "Null"); set3(&o, "Lcl Translation", 0, 0, 100); set3(&o, "Lcl Rotation", 0, 0, 90); model_end(&o, &m);
  m = model(&o, 12, "long box", "Mesh"); set3(&o, "Lcl Translation", 200, 0, 0); set3(&o, "Lcl Scaling", 2, 1, 1); model_end(&o, &m);
  m = model(&o, 13, "turned box", "Mesh"); set3(&o, "Lcl Translation", -100, 0, 0); set3(&o, "PreRotation", 90, 0, 0); set3(&o, "Lcl Rotation", 30, 40, 50); model_end(&o, &m);
  m = model(&o, 14, "ball", "Mesh"); set3(&o, "Lcl Translation", 0, -300, 50); model_end(&o, &m);
  material(&o, 21, "red", 0.75, 0.125, 0.125); material(&o, 22, "blue", 0.125, 0.25, 0.75); close_(&o, &b);
  Rec c = open_(&o, "Connections"); body(&o, &c); join(&o, 11, 0); join(&o, 12, 11); join(&o, 13, 0); join(&o, 14, 0); join(&o, 5000000001, 12); join(&o, 5000000001, 13); join(&o, 5000000002, 14);
  join(&o, 21, 12); join(&o, 22, 12); join(&o, 22, 13); join(&o, 21, 13); join(&o, 21, 14); close_(&o, &c);
  for (int i = 0; i < (wide ? 25 : 13); i++) byte(&o, 0);
  for (int i = 0; i < 160; i++) byte(&o, 0);
  return o; }
static void turn(double *p, int axis, double degrees) { double a = degrees * M_PI / 180, c = cos(a), s = sin(a); int u = (axis + 1) % 3, v = (axis + 2) % 3; double x = p[u], y = p[v]; p[u] = c * x - s * y; p[v] = s * x + c * y; }
static void placed(int which, const double *from, double *p) {
  memcpy(p, from, 24);
  if (which == 0) { p[0] = 2 * p[0] + 200; turn(p, 2, 90); p[2] += 100; }
  if (which == 1) { turn(p, 0, 30); turn(p, 1, 40); turn(p, 2, 50); turn(p, 0, 90); p[0] -= 100; }
  if (which == 2) { p[1] -= 300; p[2] += 50; }
  double y = p[1]; p[0] /= 100; p[1] = p[2] / 100; p[2] = -y / 100; } /* Z up to Y up */

typedef struct { int n; double p[4][3]; double color[3]; int found; } Face;
static int near_(const double *a, const double *b, double e) { return fabs(a[0] - b[0]) < e && fabs(a[1] - b[1]) < e && fabs(a[2] - b[2]) < e; }
static int check(const char *path) {
  static const double red[3] = {0.75, 0.125, 0.125}, blue[3] = {0.125, 0.25, 0.75};
  int nf = 0; Face *f = calloc((size_t)(12 + ball_corners), sizeof *f);
  for (int w = 0; w < 3; w++) { const double *pt = w < 2 ? box : ball; const int32_t *co = w < 2 ? box_faces : ball_faces; int nc = w < 2 ? 24 : ball_corners, k = 0;
    for (int c = 0; c < nc; c++) { int v = co[c] < 0 ? ~co[c] : co[c]; placed(w, pt + 3 * v, f[nf].p[f[nf].n++]); if (co[c] < 0) { int kind = w < 2 ? box_kinds[k] ^ w : 0; memcpy(f[nf].color, kind ? blue : red, 24); nf++; k++; } } }
  char mtl[1024], line[512], name[64], names[16][64]; double colors[16][3], (*v)[3] = NULL, color[3] = {-1, -1, -1}; int n = 0, nn = 0, bad = 0, right = 0, faces = 0;
  snprintf(mtl, sizeof mtl, "%s", path); strcpy(strrchr(mtl, '.'), ".mtl"); FILE *in = fopen(mtl, "r"); if (!in) { printf("no %s\n", mtl); return 1; }
  while (fgets(line, sizeof line, in)) { if (sscanf(line, "newmtl %63s", name) == 1 && nn < 16) strcpy(names[nn++], name); if (nn) sscanf(line, "Kd %lf %lf %lf", &colors[nn - 1][0], &colors[nn - 1][1], &colors[nn - 1][2]); }
  fclose(in); if (!(in = fopen(path, "r"))) { printf("no %s\n", path); return 1; }
  while (fgets(line, sizeof line, in)) {
    double p[3]; if (sscanf(line, "v %lf %lf %lf", p, p + 1, p + 2) == 3) { v = realloc(v, sizeof *v * (size_t)(n + 1)); memcpy(v[n++], p, 24); }
    if (sscanf(line, "usemtl %63s", name) == 1) for (int i = 0; i < nn; i++) if (!strcmp(name, names[i])) memcpy(color, colors[i], 24);
    if (line[0] == 'f' && line[1] == ' ') {
      int k = 0; double q[4][3]; faces++;
      for (char *s = strtok(line + 1, " \r\n"); s && k < 4; s = strtok(NULL, " \r\n")) { int i = atoi(s); if (i < 1 || i > n) { bad++; break; } memcpy(q[k++], v[i - 1], 24); }
      int hit = 0; for (int i = 0; i < nf && !hit; i++) if (!f[i].found && f[i].n == k) for (int s = 0; s < k && !hit; s++) { int same = 1; for (int j = 0; j < k && same; j++) same = near_(q[j], f[i].p[(j + s) % k], 2e-5); if (same) { hit = 1; f[i].found = 1; if (near_(color, f[i].color, 1e-4)) right++; } }
      if (!hit) bad++; } }
  fclose(in); int ok = faces == nf && !bad && right == nf; printf("%s %s: %d faces of %d, %d elsewhere, %d of their own color\n", ok ? "right" : "WRONG", strrchr(path, '/') ? strrchr(path, '/') + 1 : path, faces - bad, nf, bad, right); return !ok; }
static void save(const char *dir, const char *name, const unsigned char *b, size_t n) { char p[1024]; snprintf(p, sizeof p, "%s/%s", dir, name); FILE *f = fopen(p, "wb"); if (!f || fwrite(b, 1, n, f) != n || fclose(f)) { perror(p); exit(1); } }
int main(int argc, char **argv) {
  make_ball(); if (argc == 3 && !strcmp(argv[1], "check")) return check(argv[2]);
  if (argc != 3 || strcmp(argv[1], "make")) return 2;
  Out a = scene(0, 9), b = scene(1, -1), c = scene(0, 0); save(argv[2], "old.fbx", a.b, a.n); save(argv[2], "wide.fbx", b.b, b.n); save(argv[2], "stored.fbx", c.b, c.n);
  uint32_t r = 12345; for (int i = 0; i < 60; i++) { /* cut short, or some bytes other */
    Out *from = i % 2 ? &b : &a; unsigned char *t = malloc(from->n); size_t n = from->n; char name[32]; memcpy(t, from->b, n);
    if (i < 15) n = n * (size_t)i / 15; else for (int k = 0; k < 1 + i % 5; k++) { r = r * 1664525 + 1013904223; size_t at = 27 + (r >> 4) % (i % 3 ? 3000 : n - 27); r = r * 1664525 + 1013904223; t[at] = (unsigned char)(r >> 13); }
    snprintf(name, sizeof name, "bad%d.fbx", i); save(argv[2], name, t, n); free(t); }
  return 0; }
