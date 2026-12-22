#include "common.h"

void fn_80104738(void *arg0) {
    M2C_UNK fn_80128CEC(void *, M2C_UNK);
    M2C_UNK fn_8016FB30(s32, f32 *, s32);
    M2C_UNK fn_8016FEC0(s32);
    M2C_UNK fn_8016FFF0(s32, f32 *);
    f32 fn_80185B2C();
    extern f32 lbl_801CE914[];
    extern void *lbl_8026BE9C;
    f32 matrix[16];
    f32 temp_f1;

    fn_8016FFF0(M2C_FIELD(lbl_8026BE9C, s32 *, 0x2C), matrix);
    fn_8016FB30(M2C_FIELD(M2C_FIELD(arg0, void **, 0xE18), s32 *, 0x2C), matrix, 0);
    fn_8016FEC0(M2C_FIELD(M2C_FIELD(arg0, void **, 0xE18), s32 *, 0x2C));
    fn_80128CEC(M2C_FIELD(arg0, void **, 0xE18), 1);
    temp_f1 = fn_80185B2C() * lbl_801CE914[0];
    M2C_FIELD(arg0, s32 *, 0xE24) = 1;
    M2C_FIELD(arg0, f32 *, 0xE20) = (f32) temp_f1;
}
