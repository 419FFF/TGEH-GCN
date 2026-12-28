#include "common.h"

s32 fn_800CABB0(void *arg0) {
    M2C_UNK fn_8006FBE0(s32 *, u32 *);
    s32 fn_80169720(s32, M2C_UNK, M2C_UNK);
    u32 sp8;
    s32 temp_r7;
    s32 temp_r8;
    u32 temp_r9;
    u32 temp_r9_2;
    u32 temp_r9_3;

    temp_r9 = M2C_FIELD(arg0, u32 *, 0x10);
    if (temp_r9 < (u32) M2C_FIELD(arg0, u32 *, 0xC)) {
        fn_8006FBE0(M2C_FIELD(arg0, s32 **, 0), &sp8);
        temp_r7 = *M2C_FIELD(arg0, s32 **, 0);
        temp_r8 = (sp8 >> 3U) & 0x1FFFFFFC;
        *(s32 *)(temp_r8 + temp_r7) = *(s32 *)(temp_r8 + temp_r7) | (1 << (sp8 & 0x1F));
        temp_r9_2 = M2C_FIELD(arg0, u32 *, 0x10) + 1;
        M2C_FIELD(arg0, u32 *, 0x10) = temp_r9_2;
        if (temp_r9_2 > (u32) M2C_FIELD(arg0, u32 *, 0x14)) {
            M2C_FIELD(arg0, u32 *, 0x14) = temp_r9_2;
        }
        return M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 8) * sp8);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        temp_r9_3 = temp_r9 + 1;
        M2C_FIELD(arg0, u32 *, 0x10) = temp_r9_3;
        if (temp_r9_3 > (u32) M2C_FIELD(arg0, u32 *, 0x14)) {
            M2C_FIELD(arg0, u32 *, 0x14) = temp_r9_3;
        }
        return fn_80169720(M2C_FIELD(arg0, s32 *, 8), 1, 1);
    }
    return 0;
}
