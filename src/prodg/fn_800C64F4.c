#include "common.h"

s32 fn_800C64F4(s32 arg0, s32* arg1) {
    extern s32 fn_80188F44(s32, u8**, u32*);
    extern u8 lbl_8026C274[8];
    u8* data;
    u32 size;
    u32 i;
    s32 ret;

    *arg1 = 0;
    do {
        ret = fn_80188F44(arg0, &data, &size);
    } while (ret == 2);
    if (ret != 0) {
        return ret;
    }
    i = 0;
    {
        u8* a = data;
        u8* b = lbl_8026C274;
        for (; i < size; i++) {
            if (a[i] != b[i]) {
                *arg1 = 1;
            }
        }
    }
    return 0;
}
