#include "common.h"

/* identical to fn_80050EBC (matched), with its names changed by decompdecomp */
void fn_80052178(s32 *object) {
    void fn_800430B4(s32, s32);
    void fn_80169C38(void *);
    extern s32 lbl_8026BED4;
    s32 *entry = M2C_FIELD(object, s32 **, 0x100);
    fn_800430B4(lbl_8026BED4, entry[0x68 / 4]);
    fn_80169C38(M2C_FIELD(object, void **, 0x100));
}
