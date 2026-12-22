#include "common.h"

void fn_80013A84(void *arg0) {
    void fn_800430B4(s32, s32);
    void fn_800B2E70(s32);
    void fn_80169C38(void *);
    extern s32 lbl_8026BED4;
    void *object = M2C_FIELD(arg0, void **, 0x100);

    fn_800430B4(lbl_8026BED4, M2C_FIELD(object, s32 *, 0x68));
    fn_800B2E70(M2C_FIELD(object, s32 *, 0x268));
    fn_800B2E70(M2C_FIELD(object, s32 *, 0x264));
    fn_800B2E70(M2C_FIELD(object, s32 *, 0x26C));
    fn_80169C38(object);
}
