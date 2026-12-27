#include "common.h"

extern void *fn_80169720(int, int, int);
extern int fn_80193100(int, int, int, int, int);

void *fn_80172904(int arg0, int arg1, void *arg2) {
    char *obj = fn_80169720(0x80, 1, 1);
    u16 size = *(u16 *)((char *)arg2 + 0x10);

    *(int *)obj = arg0;
    *(int *)(obj + 4) = arg1;
    *(int *)(obj + 0xC) = fn_80193100(size, size, 4, 0, 0);
    *(void **)(obj + 0x54) = arg2;
    *(int *)(obj + 0x70) = 0;
    *(char *)(obj + 0x6D) = 1;
    *(f32 *)(obj + 0x64) = 1000000.0f;
    return obj;
}
