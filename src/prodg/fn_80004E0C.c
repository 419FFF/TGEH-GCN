#include "common.h"

void fn_80004E0C(u8 *obj) {
    extern u8 *lbl_801EE318[];
    s32 i;

    if (*(u16 *)(obj + 0x10) & 0x1000) {
        for (i = 0; i < 10; i++) {
            if (lbl_801EE318[i] == obj) {
                lbl_801EE318[i] = NULL;
                *(u16 *)(obj + 0x10) &= ~0x1000;
                return;
            }
        }
    }
}
