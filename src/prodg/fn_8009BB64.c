#include "common.h"

typedef struct {
    f32 r, g, b, a;
} Color;

typedef struct {
    s32 texture;
    Color color;
    s32 pipeline;
    f32 ambient, specular, diffuse;
} Material;

void *fn_80133F68(void *, int, unsigned int);
s32 fn_80168264(const char *, Material *);
extern s32 lbl_8026BDA4;
extern s32 lbl_8026BDA0;

static inline void SetColor(Color *c, f32 r, f32 g, f32 b, f32 a) {
    c->r = r;
    c->g = g;
    c->b = b;
    c->a = a;
}

void fn_8009BB64(void) {
    Material m;

    fn_80133F68(&m, 0, sizeof(m));
    m.texture = 0;
    SetColor(&m.color, 1.0f, 1.0f, 1.0f, 1.0f);
    m.ambient = 1.0f;
    lbl_8026BDA4 = fn_80168264("rippleslight", &m);
    lbl_8026BDA0 = 0;
}
