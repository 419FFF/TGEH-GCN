#include "common.h"

s32 fn_80049F28(void *arg0) {
    extern void *lbl_801F1D98[15];
    extern u8 lbl_8021419A[];
    extern s32 lbl_8026A3F0;
    extern s32 lbl_8026A3F4;
    extern s32 lbl_8026A3F8;
    s32 i;

    if (lbl_8021419A[0] & 8) {
        M2C_FIELD(arg0, u8 *, 0x164) = 1;
        M2C_FIELD(arg0, s32 *, 0x168) = 1;
        M2C_FIELD(arg0, f32 *, 0x158) = 255.0f;
        return 0;
    }
    for (i = 0; i < 3; i++) {
        if (lbl_801F1D98[i] == arg0) {
            return 1;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x15) == 0x3E && lbl_8026A3F4 != 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x15) == 0x3D && lbl_8026A3F8 != 0) {
        return 0;
    }
    if (lbl_8026A3F0 >= 3) {
        return 0;
    }
    for (i = 0; i < 3; i++) {
        if (lbl_801F1D98[i] == NULL) {
            lbl_801F1D98[i] = arg0;
            break;
        }
    }
    lbl_8026A3F0++;
    if (M2C_FIELD(arg0, u8 *, 0x15) == 0x3E) {
        lbl_8026A3F4 = 1;
    } else if (M2C_FIELD(arg0, u8 *, 0x15) == 0x3D) {
        lbl_8026A3F8 = 1;
    }
    return 1;
}
