#include "common.h"

/* identical to fn_801491AC (matched), with its names changed by decompdecomp */
s32 fn_801AA950(s32 arg0) {
    extern s32 lbl_8026CEE0;
    s32 old = lbl_8026CEE0;
    fn_8013CD30();
    lbl_8026CEE0 = arg0;
    fn_8013CD58();
    return old;
}
