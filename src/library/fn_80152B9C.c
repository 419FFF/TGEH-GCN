#include "common.h"

void fn_80152B9C(float x, float y, float w, float h, float n, float f) {
    extern u8 *const __GXData;
    extern void fn_80152AB4(void *);
    float *v = (float *)(__GXData + 0x4f4);
    v[0] = x;
    v[1] = y;
    v[2] = w;
    v[3] = h;
    v[4] = n;
    v[5] = f;
    fn_80152AB4(__GXData);
    *(u16 *)(__GXData + 2) = 1;
}
