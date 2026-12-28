#include "common.h"

u32 fn_801A841C(void) {
    extern s32 lbl_8026B7C8;
    extern u32 lbl_8026CE98;
    extern u32 fn_801A7EE0(void), fn_80140578(void);
    extern s32 fn_801A8AF0(u32);
    u32 index;
    do {
        if (lbl_8026B7C8) {
            index = lbl_8026CE98;
            lbl_8026CE98 = index + 1;
            if (lbl_8026CE98 >= fn_801A7EE0()) {
                lbl_8026B7C8 = 0;
                lbl_8026CE98 = 0;
            }
        } else {
            u32 count = fn_801A7EE0();
            index = fn_80140578() % count;
        }
    } while (fn_801A8AF0(index));
    return index;
}
