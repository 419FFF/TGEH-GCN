#include "common.h"

extern const f32 lbl_801CEFD8[];
extern int fn_80185CCC(f32);
f32 fn_801087BC(f32 x)
{
    f32 period = *lbl_801CEFD8;
    x /= period;
    x -= fn_80185CCC(x);
    return x * period;
}
