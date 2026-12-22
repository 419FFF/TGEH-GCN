#include "common.h"

void fn_8009FD64(void) {
    extern void fn_8015C63C(void*, f32);
    extern const f32 lbl_801C5CC0[];
    extern u8* lbl_802093F4[];
    extern s32 lbl_8026BDD4;
    u8* obj = lbl_802093F4[0];

    if (lbl_8026BDD4 == 0) {
        lbl_8026BDD4 = 10;
        fn_8015C63C(obj + 0x54, lbl_801C5CC0[0]);
    }
}
