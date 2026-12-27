#include "common.h"

typedef struct { f32 x, y, z; } Vec3;
typedef struct { f32 r, g, b, a; } Color4;
typedef struct { f32 x, y; } Size2;
typedef struct { f32 c, d, a, b; } Rect4;
typedef struct {
    s32 posCount;
    Vec3 *pos;
    s32 velCount;
    Vec3 *vel;
    s32 colorCount;
    Color4 *color;
    s32 sizeCount;
    Size2 *size;
    s32 rectCount;
    Rect4 *rect;
} EmitterTables;
typedef struct {
    Vec3 pos;
    s32 padC;
    f32 uv[2];
    f32 rect[2];
    Size2 size;
    s32 pad28[2];
    Vec3 vel;
    Color4 color;
    f32 age;
    f32 life;
    u32 seed;
} Particle;
typedef struct { s32 a, b; f32 life; f32 speed; f32 speedVar; } EmitterParams;
extern u32 fn_80185B68(void);
extern f32 fn_80185B2C(void);

void fn_8015CB00(Particle *o, EmitterTables *e, EmitterParams *p) {
    u32 i;
    f32 s;

    i = fn_80185B68() % e->posCount;
    o->pos.x = e->pos[i].x;
    o->pos.y = e->pos[i].y;
    o->pos.z = e->pos[i].z;
    if (e->velCount != e->posCount) {
        i = fn_80185B68() % e->velCount;
    }
    o->vel.x = e->vel[i].x;
    o->vel.y = e->vel[i].y;
    o->vel.z = e->vel[i].z;
    s = fn_80185B2C() * p->speedVar + p->speed;
    o->vel.x *= s;
    o->vel.y *= s;
    o->vel.z *= s;
    i = fn_80185B68() % e->colorCount;
    o->color.r = e->color[i].r;
    o->color.g = e->color[i].g;
    o->color.b = e->color[i].b;
    o->color.a = e->color[i].a;
    i = fn_80185B68() % e->sizeCount;
    o->size.x = e->size[i].x;
    o->size.y = e->size[i].y;
    i = fn_80185B68() % e->rectCount;
    o->rect[0] = e->rect[i].c;
    o->rect[1] = e->rect[i].d;
    o->uv[0] = e->rect[i].a;
    o->uv[1] = e->rect[i].b;
    o->age = 0.0f;
    o->life = p->life;
    o->seed = fn_80185B68();
}
