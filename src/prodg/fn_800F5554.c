#include "common.h"

extern s32 lbl_801E28C8[];

s32 fn_800F5554(s32 *object) {
    s32 *entry = lbl_801E28C8;

    while (*entry != -1) {
        if (*entry++ == object[1]) {
            return 1;
        }
    }
    return 0;
}
