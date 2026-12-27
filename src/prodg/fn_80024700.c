#include "common.h"

typedef struct { f32 x, y, z, w; } V4_80024700;
typedef struct { f32 m[4][4]; } Mtx_80024700;
extern void fn_8016FFF0(void *, Mtx_80024700 *);
extern void fn_80187210(V4_80024700 *, Mtx_80024700 *);
extern void fn_80186E18(Mtx_80024700 *, void *, Mtx_80024700 *);
extern s32 fn_801616D0(void *, Mtx_80024700 *, void *);

static inline void copy3_80024700(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

s32 fn_80024700(void *a, void *b, u8 *p) {
    Mtx_80024700 out, matrix;
    V4_80024700 v;

    fn_8016FFF0(*(void **)(p + 0x2C), &matrix);
    copy3_80024700(&v.x, (f32 *)(p + 0x40));
    fn_80187210(&v, &matrix);
    copy3_80024700(matrix.m[3], &v.x);
    fn_80186E18(&out, a, &matrix);
    return fn_801616D0(p + 0x30, &out, b) != 0;
}
