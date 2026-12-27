#include "common.h"

s32 fn_801426D8(void) {
    extern u32 fn_801393D8(void);
    extern s32 lbl_8026C880;
    extern s32 lbl_8026C884;
    extern u32 lbl_8026C888;
    extern u32 lbl_8026C88C;
    if (lbl_8026C88C == 0xA5FF005A) {
        return 0;
    }
    if (!(fn_801393D8() & 0x10000000)) {
        lbl_8026C888 = 0;
        return 2;
    }
    lbl_8026C888 = 0xA5FF005A;
    lbl_8026C880 = 0;
    lbl_8026C884 = 1;
    return 0;
}
