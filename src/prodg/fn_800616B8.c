#include "common.h"

void fn_800616B8(void *arg0) {
    M2C_UNK fn_801700B4(s32, void **);
    extern s32 lbl_8026BA0C;
    extern f32 lbl_8026BA10;
    extern f32 lbl_8026BA14;
    void *sp8;

    fn_801700B4(lbl_8026BA0C, &sp8);
    M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(sp8, f32 *, 0x30) + lbl_8026BA10);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(sp8, f32 *, 0x34) + lbl_8026BA14);
}
