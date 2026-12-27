#include "common.h"

typedef struct { f32 x, y, z, w; } Vec_9A7E4;
typedef struct { f32 mtx[4][4]; f32 pad40[2]; f32 x, y, z; f32 pad54; f32 height; } Obj_9A7E4;
typedef struct { Obj_9A7E4 *obj; int pad4, pad8; f32 radius; int pad10; void *handle; } Entry_9A7E4;

extern void fn_8009988C(void *, f32 (*)[4]);
extern void fn_800999F8(void *, f32, f32);
extern f32 fn_80185674(f32);
extern int fn_80185CCC(f32);
extern void fn_80185D18(Vec_9A7E4 *, Vec_9A7E4 *);
extern void fn_80185DC8(Vec_9A7E4 *, Vec_9A7E4 *);
extern void fn_80185E34(Vec_9A7E4 *, Vec_9A7E4 *, Vec_9A7E4 *);
extern f32 fn_80186070(Vec_9A7E4 *);
extern void fn_80186174(Vec_9A7E4 *);
extern void fn_801863D0(Vec_9A7E4 *, f32);
extern void fn_80186980(f32 (*)[4]);
extern void fn_80187170(Vec_9A7E4 *, Vec_9A7E4 *, f32 (*)[4]);
extern void fn_80187790(f32 (*)[4], f32);

static inline void copyMtx(f32 *dst, f32 *src)
{
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    dst[6] = src[6];
    dst[7] = src[7];
    dst[8] = src[8];
    dst[9] = src[9];
    dst[10] = src[10];
    dst[11] = src[11];
    dst[12] = src[12];
    dst[13] = src[13];
    dst[14] = src[14];
    dst[15] = src[15];
}

void fn_8009A7E4(Entry_9A7E4 *entry, Vec_9A7E4 *center, void *unused, Vec_9A7E4 *from, Vec_9A7E4 *to, int skipFirst)
{
    f32 world[4][4];
    Vec_9A7E4 step;
    Vec_9A7E4 side;
    f32 rotation[4][4];
    Vec_9A7E4 pos;
    int count;
    int i;
    Obj_9A7E4 *obj;

    if (to->x != from->x || to->z != from->z) {
        obj = entry->obj;
        copyMtx(world[0], obj->mtx[0]);
        world[3][0] = obj->x;
        world[3][1] = obj->y + obj->height;
        world[3][2] = obj->z;
        fn_8009988C(entry->handle, world);
        fn_80185E34(&step, to, from);
        count = fn_80185CCC(fn_80186070(&step) / 200.0f + 0.5f);
        fn_80186174(&step);
        step.y = 0.0f;
        fn_801863D0(&step, 200.0f);
        fn_80186980(rotation);
        fn_80187790(rotation, 1.5707964f);
        fn_80187170(&side, &step, rotation);
        if (skipFirst) {
            count--;
            fn_80185D18(from, &step);
        }
        pos.y = entry->obj->y;
        for (i = 0; i < count; i++) {
            pos.x = from->x;
            pos.z = from->z;
            if (entry->radius == 0.0f ||
                fn_80185674((pos.x - center->x) * (pos.x - center->x) + (pos.z - center->z) * (pos.z - center->z)) < entry->radius) {
                fn_800999F8(entry->handle, pos.x - world[3][0], pos.z - world[3][2]);
                fn_80185DC8(&pos, &side);
                fn_800999F8(entry->handle, pos.x - world[3][0], pos.z - world[3][2]);
            }
            fn_80185D18(from, &step);
        }
    }
}
