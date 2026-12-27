#include "common.h"

typedef struct Vec {
    float x, y, z, w;
} Vec;

typedef struct Path {
    u32 count;
} Path;

typedef struct Anim {
    int unk0;
    Path path;
} Anim;

typedef struct Item {
    int unk0;
    void *obj;
    char pad[0x80];
} Item;

typedef struct State {
    char pad0[0x228];
    int unk228;
    float mtx[12];
    Vec unk25C[4];
    Vec unk29C;
    char pad2AC[0x1DF0 - 0x2AC];
    Item items[20];
    float duration;
    int unk2894;
    float offset;
    float unk289C;
    Anim *anim;
    int unk28A4;
    int unk28A8;
    float start;
} State;

#define MAX(a, b) ((a) < (b) ? (b) : (a))

extern State lbl_8021D720;
extern float lbl_8026BE94;
extern void fn_8017060C(Path *path, Vec *out, Vec *tangent, float t);
extern void fn_80185DC8(Vec *v, Vec *sub);
extern void fn_80185D60(Vec *dst, Vec *a, Vec *b);
extern void fn_800F0988(float *mtx, int arg1);
extern void fn_80170440(void *obj, int visible);

static inline Vec *evalPath(Path *path, float t, Vec *out)
{
    fn_8017060C(path, out, 0, t);
    return out;
}

int fn_800F2468(void)
{
    State *s = &lbl_8021D720;
    Item *item = s->items;
    Vec from;
    Vec to;
    Vec *dir;
    float time;
    float frame;
    float rem;
    u32 n;
    u32 i;

    time = lbl_8026BE94 - s->start + s->offset;
    frame = time / s->duration * s->anim->path.count;
    frame = MAX(frame + -0.5f, 0.0f);
    dir = &to;
    fn_8017060C(&s->anim->path, &from, 0, 0.0f);
    evalPath(&s->anim->path, frame, dir);
    fn_80185DC8(dir, &from);
    fn_80185D60(s->unk25C, &s->unk29C, dir);
    fn_800F0988(s->mtx, s->unk228);
    n = s->unk289C / 1000.0f * 20.0f + 0.99f;
    for (i = 0; i < n; i++, item++) {
        fn_80170440(item->obj, 1);
    }
    for (i = n; i < 20; i++, item++) {
        fn_80170440(item->obj, 0);
    }
    rem = s->duration - time;
    if (rem < 15.0f) {
        return rem - (int)rem < 0.2f;
    }
    return 0;
}
