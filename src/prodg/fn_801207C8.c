#include "common.h"

s32 fn_801207C8(void *arg0, void *arg1) {
    typedef struct {
        u8 pad0[4];
        s32 obj;
        u8 pad8[4];
        f32 *flag;
        u8 pad10[4];
        f32 *x;
        u8 pad18[4];
        f32 *y;
        u8 pad20[4];
        f32 *z;
        u8 pad28[4];
        f32 *w;
    } Args;
    typedef struct {
        f32 x, y, z, w;
    } Vec4;
    extern void fn_8009AF08(s32, s32, Vec4 *);
    Args *args = arg1;
    Vec4 v;
    f32 flag = *args->flag;

    v.x = *args->x;
    v.y = *args->y;
    v.z = *args->z;
    v.w = *args->w;
    fn_8009AF08(args->obj, flag != 0.0f, &v);
    return 1;
}
