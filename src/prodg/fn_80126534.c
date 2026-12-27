#include "common.h"

extern s32 lbl_8026AC10;
extern s32 lbl_802262D0[];
extern s32 lbl_8026BEDC;
void fn_801693D0(s32);
void fn_80128CEC(s32, s32);
void fn_80169414(void);

void fn_80126534(void) {
    if (lbl_802262D0[lbl_8026AC10] != 0) {
        fn_801693D0(lbl_8026BEDC);
        fn_80128CEC(lbl_802262D0[lbl_8026AC10], 0);
        fn_80169414();
        lbl_8026AC10 = (lbl_8026AC10 + 1) % 4;
    }
}
