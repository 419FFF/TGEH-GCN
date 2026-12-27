#include "common.h"

/* identical to fn_801491AC (matched), with its names changed by decompdecomp */
s32 fn_801545A0(s32 arg0) {
    extern s32 lbl_8026CABC;
    s32 old = lbl_8026CABC;
    fn_8013CD30();
    lbl_8026CABC = arg0;
    fn_8013CD58();
    return old;
}
