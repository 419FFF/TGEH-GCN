#include "common.h"

/* machine draft (m2c), tried by autopilot */
void fn_8008CF28(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK fn_8015C63C(void *, f32);
    void fn_8015DE90(void *);
    f32 fn_80185F04(s32, s32);
    extern f32 lbl_801C4814[];
    extern f32 lbl_801C4818[];
    void *temp_r30;

    fn_8015DE90(arg0);
    temp_r30 = M2C_FIELD(arg0, void **, 0x17C);
    if (fn_80185F04(temp_r30 + 4, arg2 + 0x30) < lbl_801C4814[0]) {
        fn_8015C63C(arg0 + 0x54, lbl_801C4818[0]);
    } else {
        fn_8015C63C(arg0 + 0x54, lbl_801C4814[0]);
    }
    M2C_FIELD(temp_r30, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 0x30);
    M2C_FIELD(temp_r30, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 0x34);
    M2C_FIELD(temp_r30, f32 *, 0xC) = (f32) M2C_FIELD(arg2, f32 *, 0x38);
}
