#include "common.h"

/* machine draft (m2c), tried by autopilot */
void fn_8018ECD0(s32 arg0, s32 arg1) {
    void *fn_80169720(M2C_UNK, M2C_UNK, M2C_UNK);
    extern void *lbl_8026CCD8;
    extern void *lbl_8026CCE0;
    extern s32 *lbl_8026CCE4;
    s32 var_ctr;
    void **var_r3;
    void *temp_r3;
    void *var_r9;

    temp_r3 = fn_80169720(0x1800, 0x20, 1);
    lbl_8026CCE4 = temp_r3;
    var_ctr = 0x1FE;
    var_r3 = temp_r3 + 0x14;
    var_r9 = temp_r3 + 0x18;
    do {
        *var_r3 = var_r9;
        var_r3 += 3;
        var_r9 += 0xC;
        var_ctr -= 1;
    } while (var_ctr != 0);
    lbl_8026CCD8 = lbl_8026CCE4;
    lbl_8026CCE0 = (s8 *)lbl_8026CCE4 + 0xC;
    { s32 *p = lbl_8026CCE4; p[0] = arg0; p[1] = arg1; }
}
