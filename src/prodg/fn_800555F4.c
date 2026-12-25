#include "common.h"

typedef struct { float x; float y; } Vec2_555F4;
typedef struct { Vec2_555F4 p0; Vec2_555F4 p1; Vec2_555F4 v0; Vec2_555F4 v1; float unk20; } Src555F4;
typedef struct {
    char unk0;
    char pad1[3];
    Vec2_555F4 dir;
    char padC[0x18];
    float unk24;
    Vec2_555F4 p0;
    Vec2_555F4 p1;
    Vec2_555F4 v0;
    float len;
    float unk44;
    char pad48[0x28];
    float unk70;
    float unk74;
} Obj555F4;
extern float fn_80185674(float);
extern float fn_80054918(Vec2_555F4*, Vec2_555F4*);
extern float fn_8000447C(float, float);

void fn_800555F4(Obj555F4* a, Src555F4* b) {
    Vec2_555F4* dir;
    float max;

    a->unk0 = 1;
    dir = &a->dir;
    a->p0.x = b->p0.x;
    a->p0.y = b->p0.y;
    a->p1.x = b->p1.x;
    a->p1.y = b->p1.y;
    a->unk24 = b->unk20;
    a->dir.x = a->p1.x - a->p0.x;
    a->dir.y = a->p1.y - a->p0.y;
    a->len = a->dir.x * a->dir.x + a->dir.y * a->dir.y;
    fn_80185674(a->len);
    max = 100.0f;
    a->dir.y = 0.0f;
    a->dir.x = 1.0f;
    a->len = max;
    a->unk70 = fn_80054918(&b->v0, dir);
    a->unk74 = fn_80054918(&b->v1, dir);
    a->unk44 = fn_8000447C(a->unk74, a->unk70);
    a->v0.x = b->v0.x;
    a->v0.y = b->v0.y;
}
