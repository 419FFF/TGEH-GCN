#include "common.h"

s32 *fn_8018FE68(s32 count) {
    extern void *fn_80169720(s32, s32, s32);
    s32 *p = fn_80169720(12, 1, 0);
    p[0] = count;
    p[1] = count * 96 + 32;
    p[2] = 0;
    return p;
}
