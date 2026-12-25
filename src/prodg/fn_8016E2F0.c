#include "common.h"

typedef struct { float x, y, z, w; } Vec4_8016E2F0;
extern int fn_8015FC90(int a, int b);
extern void fn_80185E34(Vec4_8016E2F0 *out, int a, int b);
extern void fn_80185D60(Vec4_8016E2F0 *out, int a, int b);
int fn_8016E2F0(int p, float *mn, float *mx)
{
    Vec4_8016E2F0 b;
    Vec4_8016E2F0 a;
    int s = fn_8015FC90(*(int *)(p + 0xd8), 0);
    if (s != 0) {
        fn_80185E34(&b, s + 0x10, s + 0x24);
        fn_80185D60(&a, s + 0x10, s + 0x24);
        if (mx[0] < a.x) mx[0] = a.x;
        if (mx[1] < a.y) mx[1] = a.y;
        if (mx[2] < a.z) mx[2] = a.z;
        if (mn[0] > b.x) mn[0] = b.x;
        if (mn[1] > b.y) mn[1] = b.y;
        if (mn[2] > b.z) mn[2] = b.z;
        (*(unsigned short *)(*(int *)(p + 0xd8) + 0x2a))--;
        return 1;
    }
    return 0;
}
