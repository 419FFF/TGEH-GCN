#include "common.h"

void fn_80004DBC(u8 *obj) {
    extern u8 *lbl_801EE318[];
    s32 i;

    if (*(u16 *)(obj + 0x10) & 0x1000) {
        return;
    }
    for (i = 0; i < 10; i++) {
        if (lbl_801EE318[i] == NULL) {
            lbl_801EE318[i] = obj;
            *(u16 *)(obj + 0x10) |= 0x1000;
            *(u16 *)(obj + 0x10) &= ~0x30;
            return;
        }
    }
}
