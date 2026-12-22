#include "common.h"

void fn_800B7040(s32 arg0, s32 arg1) {
    extern void fn_800B746C(s32);
    extern struct {
        u8 pad[0x288];
        s32 unk288[1];
    } lbl_8021453C;

    if (lbl_8021453C.unk288[arg0] != arg1) {
        lbl_8021453C.unk288[arg0] = arg1;
        if (arg1 != -1) {
            fn_800B746C(1);
        }
    }
}
