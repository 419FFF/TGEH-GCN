#include "common.h"

void fn_80053F4C(void *arg0) {
    M2C_UNK fn_800430B4(s32, s32);
    M2C_UNK fn_80169C38(void *);
    extern s32 lbl_8026BED4;
    void *temp_r30;

    temp_r30 = M2C_FIELD(arg0, void **, 0x100);
    fn_800430B4(lbl_8026BED4, M2C_FIELD(temp_r30, s32 *, 0x68));
    fn_80169C38(temp_r30);
    M2C_FIELD(arg0, void **, 0x100) = NULL;
}
