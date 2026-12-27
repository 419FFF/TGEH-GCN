#include "common.h"

s32 fn_800247B0(void *a, void *b, u8 *p) {
    extern void fn_8016FFF0(void *, f32 *);
    extern void fn_80187210(f32 *, f32 *);
    extern void fn_80186E18(f32 *, void *, f32 *);
    extern s32 fn_801616D0(void *, f32 *, void *);
    f32 out[16], matrix[16], v[4];
    f32 *src = (f32 *)(p + 0);
    fn_8016FFF0(p, matrix);
    v[0] = src[0];
    v[1] = src[1];
    v[2] = src[2];
    fn_80187210(v, matrix);
    matrix[12] = v[0];
    matrix[13] = v[1];
    matrix[14] = v[2];
    fn_80186E18(out, a, matrix);
    return fn_801616D0(p + 0x10, out, b) != 0;
}
