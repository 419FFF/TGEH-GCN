#include "common.h"

void *fn_8019A888(s32 flags) {
    extern u8 lbl_8024D448[];
    s32 fn_801AA4B4(void *, void **, s32);
    void *msg;
    if (fn_801AA4B4(lbl_8024D448, &msg, flags) == 1)
        return msg;
    return 0;
}
