#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec12FBF4;

typedef struct {
    f32 x, y, z, w;
} Quat12FBF4;

typedef struct {
    f32 x, y;
} Size12FBF4;

typedef struct {
    u8 pad0[4];
    Vec12FBF4 *pos;
    u8 pad8[4];
    Vec12FBF4 *vel;
    u8 pad10[4];
    Quat12FBF4 *color;
    u8 pad18[4];
    Size12FBF4 *size;
    u8 pad20[4];
    f32 *uv;
} Emitter12FBF4;

typedef struct {
    s32 count;
    Quat12FBF4 *points;
} Path12FBF4;

extern Path12FBF4 *lbl_8026ACA0;
extern f32 lbl_8026ACA4;

extern Emitter12FBF4 *fn_8015C3C4(s32, s32, s32, s32, s32);
extern f32 fn_80185F24(void *, void *);
extern f32 fn_80185B2C(void);
extern void fn_8015C4FC(s32);
extern void fn_8015C528(s32, f32);
extern void fn_8015C520(s32, f32);
extern void fn_8015C530(s32, f32, f32);
extern void fn_8015C540(s32, f32, f32, f32, f32);
extern void fn_8015C5D0(s32, f32, f32);
extern void fn_8015C63C(s32, f32);
extern void fn_8015C610(s32, s32, f32, f32, f32);

void fn_8012FBF4(Emitter12FBF4 **out, s32 id)
{
    u32 max = 100;
    u32 total;
    u32 i;
    u32 k;
    u32 n;
    Quat12FBF4 *p0;
    Quat12FBF4 *p1;

    *out = fn_8015C3C4(max, 10, 10, 10, 1);
    total = 0;
    for (i = 0; i < lbl_8026ACA0->count - 1; i++) {
        p0 = &lbl_8026ACA0->points[i];
        p1 = &lbl_8026ACA0->points[i + 1];
        n = (f32)max * (fn_80185F24(p0, p1) / lbl_8026ACA4);
        for (k = 0; k < n; k++) {
            if (total < max - 1) {
                (*out)->pos[total].x = fn_80185B2C() * (p1->x - p0->x) + p0->x;
                (*out)->pos[total].y = fn_80185B2C() * (p1->y - p0->y) + p0->y;
                (*out)->pos[total].z = fn_80185B2C() * (p1->z - p0->z) + p0->z;
                total++;
            }
        }
    }
    for (i = max - total; i != 0; i--) {
        (*out)->pos[total].x = fn_80185B2C() * (p1->x - p0->x) + p0->x;
        (*out)->pos[total].y = fn_80185B2C() * (p1->y - p0->y) + p0->y;
        (*out)->pos[total].z = fn_80185B2C() * (p1->z - p0->z) + p0->z;
        total++;
    }
    for (i = 0; i < 10; i++) {
        (*out)->vel[i].x = fn_80185B2C() * 0.2f + 0.8f;
        (*out)->vel[i].y = 0.0f;
        (*out)->vel[i].z = 0.0f;
    }
    for (i = 0; i < 10; i++) {
        (*out)->color[i].x = fn_80185B2C() * 0.5f + 0.5f;
        (*out)->color[i].y = (*out)->color[i].x;
        (*out)->color[i].z = (*out)->color[i].x;
        (*out)->color[i].w = fn_80185B2C() * 0.3f + 0.3f;
    }
    for (i = 0; i < 10; i++) {
        (*out)->size[i].x = fn_80185B2C() * 60.0f + 60.0f;
        (*out)->size[i].y = fn_80185B2C() * 60.0f + 60.0f;
    }
    (*out)->uv[0] = 0.0f;
    (*out)->uv[1] = 0.0f;
    (*out)->uv[2] = 1.0f;
    (*out)->uv[3] = 1.0f;
    fn_8015C4FC(id);
    fn_8015C528(id, 0.0f);
    fn_8015C520(id, 7.25f);
    fn_8015C530(id, 25.0f, 35.0f);
    fn_8015C540(id, 0.0f, 0.0f, 0.0f, 0.0f);
    fn_8015C5D0(id, 0.0f, 15.0f);
    fn_8015C63C(id, 4.0f);
    fn_8015C610(id, 0, 0.0f, -100.0f, 0.0f);
}
