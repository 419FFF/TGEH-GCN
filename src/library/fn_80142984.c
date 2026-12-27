#include "common.h"

s32 fn_80142984(s32 chan) {
    extern s32 lbl_80230C40[][8];
    extern s32 lbl_801E5F6C[];
    s32 busy = 1;
    if (lbl_80230C40[chan][0] == -1 && lbl_801E5F6C[0] != chan) busy = 0;
    return busy;
}
