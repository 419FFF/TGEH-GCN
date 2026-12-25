#include "common.h"

void fn_800FA754(u8 *p, u8 *q) {
    typedef struct {
        float x, y, z, w;
    } Vec4;
    extern void fn_80185E34(Vec4 *, void *, void *);
    extern void fn_80185D60(void *, void *, void *);
    extern void fn_800F0988(void *, void *);
    extern void fn_800FAD34(void);
    inline void set(Vec4 *v, float x, float y, float z) {
        v->x = x;
        v->y = y;
        v->z = z;
    }
    Vec4 a;
    Vec4 b;
    Vec4 c;

    set(&b, 0.0f, -(*(float *)(p + 0x1DC) - *(float *)(p + 0x3C) - *(float *)(*(unsigned char **)(p + 0x1A4) + 0x14)), 0.0f);
    fn_80185E34(&a, q + 0x228, q + 0x38);
    fn_80185D60(&c, q + 0x38, &a);
    fn_80185D60(p + 0x38, &c, &b);
    fn_800F0988(p + 8, *(void **)(p + 4));
    fn_800FAD34();
}
