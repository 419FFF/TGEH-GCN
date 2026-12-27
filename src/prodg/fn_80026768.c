#include "common.h"

typedef struct { f32 x, y, z, w; } Vec4_26768;
typedef struct { char pad[0x13]; u8 unk13; } State_26768;
extern State_26768 *lbl_8026BEC0;
extern char lbl_801F1094[];
extern void fn_8016FFF0(void *, f32 (*)[4]);
extern void fn_80187210(Vec4_26768 *, f32 (*)[4]);
extern int fn_8006BAB8(Vec4_26768 *, Vec4_26768 *, void *, void *, int);
extern f32 fn_80185F04(void *, void *);
typedef struct { char pad[0x2c]; void *unk2C; char pad30[0xb4]; f32 pos[3]; f32 unkF0; f32 unkF4; f32 unkF8; } Obj_26768;

static inline void copy_26768(Vec4_26768 *d, const f32 *s)
{
    d->x = s[0];
    d->y = s[1];
    d->z = s[2];
}

int fn_80026768(Obj_26768 *obj, char *other)
{
    f32 mtx[4][4];
    Vec4_26768 v1[2];
    Vec4_26768 v2[2];
    u8 buf[0x58];

    if (!lbl_8026BEC0 || (lbl_8026BEC0->unk13 != 5 && lbl_8026BEC0->unk13 != 4 && lbl_8026BEC0->unk13 != 0x4f && lbl_8026BEC0->unk13 != 0x39)) {
        int hit = 1;
        fn_8016FFF0(obj->unk2C, mtx);
        copy_26768(&v1[0], obj->pos);
        v1[0].z += obj->unkF8;
        fn_80187210(&v1[0], mtx);
        v2[0].x = v1[0].x;
        v2[0].z = v1[0].z;
        v2[0].y = v1[0].y - obj->unkF4 * 1.25f;
        if (!fn_8006BAB8(&v1[0], &v2[0], lbl_801F1094, buf, 0))
            hit = 0;
        if (!hit)
            return fn_80185F04(mtx[3], other + 0x110) > 50.0f;
    }
    return 0;
}
