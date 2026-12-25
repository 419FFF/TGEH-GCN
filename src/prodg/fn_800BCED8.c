#include "common.h"

extern f32 lbl_8026C038;
extern s32 lbl_8026C040;
s32 fn_80185C1C(f32);
s32 fn_80185CCC(f32);

void fn_800BCED8(s32 *minutes, s32 *hours) {
    f32 sec;
    f32 hr;

    sec = fn_80185C1C(lbl_8026C038 / 60.0f);
    sec = lbl_8026C038 - sec * 60.0f;
    hr = fn_80185C1C(lbl_8026C038 / 720.0f);
    hr = lbl_8026C038 / 60.0f - hr * 12.0f;
    *minutes = fn_80185CCC(sec);
    *hours = fn_80185C1C(hr);
    lbl_8026C040 = 0;
}
