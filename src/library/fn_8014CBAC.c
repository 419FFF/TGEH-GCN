#include "common.h"

/* identical to fn_801491AC (matched), with its names changed by decompdecomp */
s32 fn_8014CBAC(s32 arg0) {
    extern s32 lbl_8026CA1C;
    s32 old = lbl_8026CA1C;
    fn_8013CD30();
    lbl_8026CA1C = arg0;
    fn_8013CD58();
    return old;
}
