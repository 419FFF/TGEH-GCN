#include "common.h"

typedef struct {
    s32 texture;
    f32 r, g, b, a;
    s32 pipeline;
    f32 ambient, specular, diffuse;
} Material;

typedef struct {
    u8 pad_0x0[0x10];
    s32 material;
} MaterialSlot;

void *fn_80133F68(void *, int, unsigned int);
void fn_8016830C(s32, Material *);
extern MaterialSlot lbl_801FE85C[70];

void fn_8008D338(s32 id, f32 r, f32 g, f32 b, f32 ambient) {
    if (lbl_801FE85C[id].material != 0) {
        Material m;

        fn_80133F68(&m, 0, sizeof(m));
        m.texture = 0;
        m.pipeline = 0;
        m.ambient = ambient;
        m.specular = 0.0f;
        m.diffuse = 0.0f;
        m.r = r;
        m.g = g;
        m.b = b;
        fn_8016830C(lbl_801FE85C[id].material, &m);
    }
}
