#include "common.h"

extern const f32 lbl_801C94B8[];
extern int fn_80185CCC(f32);
f32 fn_800D045C(f32 x)
{
    f32 period = *lbl_801C94B8;
    x /= period;
    x -= fn_80185CCC(x);
    return x * period;
}
