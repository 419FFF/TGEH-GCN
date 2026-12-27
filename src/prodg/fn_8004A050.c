#include "common.h"

void fn_8004A050(u8 *arg0) {
    extern s32 lbl_801F1D98[];
    extern s32 lbl_8026A3F0;
    extern s32 lbl_8026A3F4;
    extern s32 lbl_8026A3F8;
    s32 i;
    s32 type;
    for (i = 0; i < 3; i++) {
        if (lbl_801F1D98[i] == (s32)arg0) {
            lbl_801F1D98[i] = 0;
            lbl_8026A3F0 = lbl_8026A3F0 - 1;
            type = arg0[0x15];
            if (type == 0x3E) {
                lbl_8026A3F4 = 0;
                return;
            }
            if (type == 0x3D) {
                lbl_8026A3F8 = 0;
            }
            return;
        }
    }
}
