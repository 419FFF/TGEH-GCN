#include "common.h"

typedef struct { float x, y, z, w; } Vec_80049D88;
extern void fn_800419FC(float, float);
extern void fn_801700B4(void *, void **);
extern void fn_80185E34(Vec_80049D88 *, void *, Vec_80049D88 *);
extern void fn_80186174(Vec_80049D88 *);
extern void fn_80187210(Vec_80049D88 *, void *);

static inline void copyVec_80049D88(Vec_80049D88 *dst, float *src)
{
    dst->x = src[0];
    dst->y = src[1];
    dst->z = src[2];
}

void fn_80049D88(char *arg0, void *arg1)
{
    Vec_80049D88 pos;
    Vec_80049D88 diff;
    void *mtx;

    fn_801700B4(*(void **)(arg0 + 0x2C), &mtx);
    copyVec_80049D88(&pos, (float *)(arg0 + 0xE4));
    fn_80187210(&pos, mtx);
    fn_80185E34(&diff, arg1, &pos);
    diff.y = 0.0f;
    fn_80186174(&diff);
    fn_800419FC(diff.x, diff.z);
}
