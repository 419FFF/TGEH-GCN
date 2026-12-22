#include "common.h"

void fn_8011A990(s32 object) {
    #pragma inline_depth(0)
    extern s32 lbl_8026CB4C;
    extern s32 lbl_8026BEC8;
    void fn_8016D9C0(s32, s32);
    s32 *node;
    if ((M2C_FIELD(object, u16 *, 0xCC) ^ 1) & 1) {
        if (M2C_FIELD(object, u8 *, 0x22) == lbl_8026CB4C) {
            if (lbl_8026BEC8 != 0)
                fn_8016D9C0(object, 1);
            else
                fn_8016D9C0(object, 0);
        }
        node = M2C_FIELD(object, s32 **, 0x28);
        if ((s32)node == 0) return;
        do {
            if (!(M2C_FIELD(node, u16 *, 6) & 8))
                fn_8011A990(node[0]);
            node = (s32 *)node[3];
        } while ((s32)node != 0);
    }
    #pragma inline_depth(reset)
}
