#include "common.h"

void fn_8001A200(u8 *obj, s32 a, s32 b, s32 c, s32 d, s32 e)
{
    f32 *m = (f32 *)(obj + 0x16C);

    m[0] = 0.0f;
    m[1] = 1.0f;
    m[2] = 1.0f;
    m[3] = 1.0f;
    m[4] = 1.0f;
    m[5] = 0.0f;
    m[6] = 1.0f;
    m[7] = 1.0f;
    m[8] = 1.0f;
    m[9] = 0.0f;
}
