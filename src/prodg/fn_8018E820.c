#include "common.h"

void fn_8018E820(u8 *obj, s32 flag) {
    void fn_801AF2DC(s32, s32);
    s32 state = *(s32 *)(obj + 0x10);
    s32 next;
    if (state != 1) {
        if (state == 2 && flag != 0) {
            if (*(s32 *)(obj + 0x8C) != 0) {
                fn_801AF2DC(*(s32 *)(obj + 0x8C), 0);
            }
            next = 1;
            goto store;
        }
    } else if (flag == 0) {
        if (*(s32 *)(obj + 0x8C) != 0) {
            fn_801AF2DC(*(s32 *)(obj + 0x8C), 1);
        }
        next = 2;
store:
        *(s32 *)(obj + 0x10) = next;
    }
}
