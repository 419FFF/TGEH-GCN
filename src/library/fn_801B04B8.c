#include "common.h"

#pragma peephole off
s32 fn_801B04B8(float *obj) {
    s32 fn_8013CD30(void);
    void fn_8013CD58(s32);
    s32 fn_801AF770(void *, float, float, float, float, float, float);
    s32 result;
    s32 enabled = fn_8013CD30();
    ((u8 *)obj)[0x1c4] = 0;
    result = fn_801AF770(obj, obj[114], obj[116], obj[115], obj[117], obj[118], obj[119]);
    fn_8013CD58(enabled);
    return result;
}
