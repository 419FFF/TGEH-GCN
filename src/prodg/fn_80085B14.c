#include "common.h"

void fn_80085B14(u8 *obj, s32 arg1, f32 *pos) {
    extern s32 lbl_8026A5A8;
    extern u8 *lbl_801FDB74[300];

    if (lbl_8026A5A8 == 300 || (obj[0x38] & 1) || *(f32 *)(obj + 0x28) <= 0.0f || *(f32 *)(obj + 0x2C) <= 0.0f) {
        return;
    }
    *(s32 *)(obj + 0x34) = arg1;
    ((f32 *)obj)[0] = pos[0];
    ((f32 *)obj)[1] = pos[1];
    ((f32 *)obj)[2] = pos[2];
    lbl_801FDB74[lbl_8026A5A8] = obj;
    lbl_8026A5A8 = lbl_8026A5A8 + 1;
}
