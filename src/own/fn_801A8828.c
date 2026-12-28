#include "common.h"

/* machine draft (m2c), tried by autopilot */
void fn_801A8828(s32 arg0) {
    u16 fn_8013A454();
    s32 fn_8013CD30();
    M2C_UNK fn_8013CD58(s32);
    M2C_UNK fn_801A8B24(s32);
    M2C_UNK fn_801A8B2C();
    M2C_UNK fn_801A8B68();
    M2C_UNK fn_801A8B98();
    M2C_UNK fn_801A8F08();
    M2C_UNK fn_801A8F60();
    M2C_UNK fn_801A8FFC();
    extern s32 lbl_8026CEC0;
    s32 temp_r31;
    u32 temp_r0;

    if ((s32) lbl_8026CEC0 == 0) {
        temp_r31 = fn_8013CD30();
        lbl_8026CEC0 = 1;
        fn_801A8B24(arg0);
        temp_r0 = 0x10000 - fn_8013A454();
        if (temp_r0 >= 0x5000U) {
            fn_801A8B68();
            fn_801A8B98();
            fn_801A8B2C();
        } else if (temp_r0 >= 0x4000U) {
            fn_801A8B98();
            fn_801A8B2C();
            fn_801A8B68();
        } else if (temp_r0 >= 0x1000U) {
            fn_801A8B68();
            fn_801A8B2C();
            fn_801A8B98();
        } else {
            fn_801A8B2C();
            fn_801A8B68();
            fn_801A8B98();
        }
        fn_801A8FFC();
        fn_801A8F60();
        fn_801A8F08();
        fn_8013CD58(temp_r31);
    }
}
