#include "common.h"

void fn_800B2E24(u8 *p, int arg1) {
    void fn_800B2B80(u8 *, int, int);
    extern s32 lbl_8026BEC8;
    int v;
    if (*(u16 *)(p + 0x10) & 8) {
        v = 3;
    } else {
        v = lbl_8026BEC8 == 0 ? 1 : 2;
    }
    fn_800B2B80(p + 0x64, arg1, v);
}
