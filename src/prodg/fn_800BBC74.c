#include "common.h"

extern s32 lbl_802156E4[];
extern u32 lbl_8026BFF8;
f32 fn_801569C8(s32);
s32 fn_80185C1C(f32);
f32 fn_8018566C(f32);
void fn_80156948(s32, s32, s32, s32, f32);
void fn_801569A0(s32);
void fn_801569F0(s32, f32);

void fn_800BBC74(void) {
    f32 digits[3];
    u32 values[2];
    f32 pos;
    u32 i;

    digits[0] = (f32)((lbl_8026BFF8 / 100) % 10) * 0.1f;
    digits[1] = (f32)((lbl_8026BFF8 / 10) % 10) * 0.1f;
    digits[2] = (f32)(lbl_8026BFF8 % 10) * 0.1f;
    for (i = 0; i < 3; i++) {
        pos = fn_801569C8(lbl_802156E4[i]);
        if (i == 0)
            pos += 0.3f;
        pos -= (f32)fn_80185C1C(pos);
        if (fn_8018566C(pos - digits[i]) < 0.02f || fn_8018566C(pos - digits[i]) > 0.98f) {
            fn_801569A0(lbl_802156E4[i]);
        } else {
            fn_80156948(lbl_802156E4[i], 5, 0, 100, 0.1f);
            if (i == 0)
                fn_801569F0(lbl_802156E4[i], (pos - 0.3f) * 100.0f);
            else
                fn_801569F0(lbl_802156E4[i], pos * 100.0f);
        }
    }
}
