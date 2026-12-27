#include "common.h"

s32 fn_801491AC(s32 arg0) {
    extern s32 lbl_8026C9A0;
    s32 old = lbl_8026C9A0;
    fn_8013CD30();
    lbl_8026C9A0 = arg0;
    fn_8013CD58();
    return old;
}
