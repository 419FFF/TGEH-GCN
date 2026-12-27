#include "common.h"

extern s32 lbl_8026AEE0;

extern s32 lbl_8026CB2C;
extern s32 fn_8017049C(s32 *);
void fn_8015FF04(void) {
    s32 args[7];
    if (!lbl_8026AEE0) {
        args[4] = 0;
        args[3] = 0;
        args[1] = 0;
        args[2] = 0;
        lbl_8026CB2C = fn_8017049C(args);
    }
    lbl_8026AEE0++;
}
extern s32 lbl_8026AEE8;
extern u32 *lbl_8026AEE4;
extern u32 *fn_80169720(s32, s32, s32);
