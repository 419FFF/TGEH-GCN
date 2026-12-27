#include "common.h"

typedef struct { f32 m[4][4]; } Mtx80158C28;
typedef struct { u8 pad0[0x2A]; u16 lock; } Tex80158C28;
typedef struct { u8 pad0[0x1C]; Tex80158C28 *anim; } Obj80158C28;
extern void *fn_8015FC90(Tex80158C28 *, int);
extern void fn_801587CC(Obj80158C28 *, void *, Mtx80158C28 *, s32);
extern void fn_80186980(Mtx80158C28 *);

static inline void Copy80158C28(Mtx80158C28 *dst, const Mtx80158C28 *src)
{
    dst->m[0][0] = src->m[0][0];
    dst->m[0][1] = src->m[0][1];
    dst->m[0][2] = src->m[0][2];
    dst->m[0][3] = src->m[0][3];
    dst->m[1][0] = src->m[1][0];
    dst->m[1][1] = src->m[1][1];
    dst->m[1][2] = src->m[1][2];
    dst->m[1][3] = src->m[1][3];
    dst->m[2][0] = src->m[2][0];
    dst->m[2][1] = src->m[2][1];
    dst->m[2][2] = src->m[2][2];
    dst->m[2][3] = src->m[2][3];
    dst->m[3][0] = src->m[3][0];
    dst->m[3][1] = src->m[3][1];
    dst->m[3][2] = src->m[3][2];
    dst->m[3][3] = src->m[3][3];
}

void fn_80158C28(Obj80158C28 *obj, s32 bone, Mtx80158C28 *out)
{
    Mtx80158C28 mtx[64];
    void *data;

    data = fn_8015FC90(obj->anim, 0);
    if (data != 0) {
        fn_801587CC(obj, data, mtx, bone);
        Copy80158C28(out, &mtx[bone]);
        obj->anim->lock--;
    } else {
        fn_80186980(out);
    }
}
