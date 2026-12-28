#include "common.h"

u32 fn_801A84B0(void) {
    extern u32 fn_801A7EE0(void);
    extern s32 fn_801A8AF0(u32);
    extern u32 lbl_8026CE98;
    extern s32 lbl_8026B7C8;
    u32 id;

    do {
        id = lbl_8026CE98++;
        if (lbl_8026CE98 >= fn_801A7EE0()) {
            lbl_8026B7C8 = 0;
            lbl_8026CE98 = 0;
        }
    } while (fn_801A8AF0(id) != 0);
    return id;
}
