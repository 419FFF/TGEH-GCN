#include "common.h"

void fn_80060474(void) {
    void fn_8005B068(s32);
    s32 fn_800600C0(void);
    extern void *lbl_8026BE9C;
    s32 temp_r11;

    temp_r11 = **(s32 **)((u8 *)lbl_8026BE9C + 0x100);
    switch (temp_r11) {
    default:
        fn_8005B068(4);
        break;
    case 2: case 3:
    case 16: case 17: case 18: case 19:
        if (fn_800600C0())
            fn_8005B068(4);
        break;
    }
}
