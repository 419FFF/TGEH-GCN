#include "common.h"

s32 fn_8014EF10(s32 arg0) {
    extern s32 lbl_8026CA68;
    s32 old = lbl_8026CA68;
    fn_8013CD30();
    lbl_8026CA68 = arg0;
    fn_8013CD58();
    return old;
}
