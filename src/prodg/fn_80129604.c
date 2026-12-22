#include "common.h"

s32 fn_80129604(s32 key, s32 val) {
    extern s32 lbl_8026C618;
    s32 fn_80176368(s32, s32);
    s32 node = lbl_8026C618;
    while (node != 0) {
        s32 item = *(s32 *)(node + 4);
        if (*(s32 *)(item + 0x78) == key) {
            s32 sub = *(s32 *)(item + 0x74);
            if (sub != 0 && fn_80176368(*(s32 *)(sub + 0x14), val) == 0) {
                return item;
            }
        }
        node = *(s32 *)node;
    }
    return 0;
}
