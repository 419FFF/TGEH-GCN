#include "common.h"

s32 fn_800C5518(void *fallback) {
    s32 fn_80168CC0(void);
    u32 fn_8013424C(s32);
    extern s32 lbl_8026A820;
    s32 result = fn_80168CC0();
    if (result != 0) {
        if (lbl_8026A820 != 0) {
            u32 length = fn_8013424C(result);
            u32 i;
            for (i = 0; i < length; ++i) {
                if (i & 1) ((u8 *)result)[i] = '@';
                else ((u8 *)result)[i] = '!';
            }
        }
        return result;
    }
    return (s32)fallback;
}
