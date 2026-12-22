#include "common.h"

/* identical to fn_8000DA14 (matched), with its names changed by decompdecomp */
void fn_8001668C(void *arg0) {
    void fn_800430B4(s32, s32);
    void fn_80169C38(void *);
    extern s32 lbl_8026BED4;
    void *object = M2C_FIELD(arg0, void **, 0x100);

    fn_800430B4(lbl_8026BED4, M2C_FIELD(object, s32 *, 0xC));
    fn_80169C38(object);
}
