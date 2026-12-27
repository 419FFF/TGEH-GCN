#include "common.h"

void fn_80170E98(u32 index) {
    extern u32 lbl_8026CB80;
    extern f32 lbl_8023D844[];
    extern f32 lbl_8023E044[];
    u32 i;

    for (i = lbl_8026CB80; i > index; i--) {
        lbl_8023D844[i * 4] = lbl_8023D844[i * 4 - 4];
        lbl_8023D844[i * 4 + 1] = lbl_8023D844[i * 4 - 3];
        lbl_8023D844[i * 4 + 2] = lbl_8023D844[i * 4 - 2];
        lbl_8023D844[i * 4 + 3] = lbl_8023D844[i * 4 - 1];
        lbl_8023E044[i] = lbl_8023E044[i - 1];
    }
    lbl_8026CB80++;
}
