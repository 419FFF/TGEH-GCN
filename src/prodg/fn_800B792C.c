#include "common.h"

void fn_800B792C(s32 arg0, s32 arg1) {
    extern void fn_800B746C(s32);
    extern struct {
        u8 pad[0x2A4];
        s32 unk2A4[1];
    } lbl_8021453C;

    lbl_8021453C.unk2A4[arg0] = arg1;
    if (arg1 == 0) {
        fn_800B746C(1);
    }
}
