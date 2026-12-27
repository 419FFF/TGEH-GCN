#include "common.h"

s32 fn_8014EFDC(s32 arg0) {
    extern s32 lbl_8026CA6C;
    s32 old = lbl_8026CA6C;
    fn_8013CD30();
    lbl_8026CA6C = arg0;
    fn_8013CD58();
    return old;
}
