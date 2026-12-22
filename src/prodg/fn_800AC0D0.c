#include "common.h"

void fn_800AC0D0(char *arg0, s32 arg1) {
    extern s32 lbl_8026CB4C;
    void fn_8016E410(void);
    s32 *n;
    if (*(u8 *)(arg0 + 0x22) == lbl_8026CB4C) {
        fn_8016E410();
    }
    n = *(s32 **)(arg0 + 0x28);
    if (n != 0) {
        do {
            if (!(*(u16 *)((char *)n + 6) & 8)) {
                fn_800AC0D0((char *)n[0], arg1);
            }
            n = (s32 *)n[3];
        } while (n != 0);
    }
}
