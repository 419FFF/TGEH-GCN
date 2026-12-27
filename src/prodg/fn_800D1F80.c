#include "common.h"

typedef struct { u8 pad0[0x48]; f32 unk48; u8 pad4C[0x7D4 - 0x4C]; s32 unk7D4; u8 pad7D8[0x804 - 0x7D8]; f32 unk804; } S8021651C;
extern S8021651C lbl_8021651C;
extern s32 lbl_80216CEC[];
extern f32 lbl_8026A710;
extern void fn_800D1D7C(s32);
extern void fn_800D1E00(s32);
extern s32 fn_800D0330(void);
extern void fn_800D1F20(void);
extern void fn_800CC738(void);
extern void fn_800CC7A8(void);

void fn_800D1F80(void) {
    s32 i;

    lbl_8021651C.unk48 += lbl_8026A710;
    lbl_8021651C.unk804 -= lbl_8026A710;
    if (lbl_8021651C.unk804 < 0.0f) {
        lbl_8021651C.unk804 = 0.0f;
    }
    switch (lbl_8021651C.unk7D4) {
    case 0:
        break;
    case 1:
        for (i = 0; i < 4; i++) {
            fn_800D1D7C(i);
            fn_800D1E00(i);
        }
        lbl_80216CEC[0] = fn_800D0330();
        if (lbl_80216CEC[0] > -1) {
            if (lbl_80216CEC[0] == 0) {
                fn_800D1F20();
                fn_800CC738();
            } else {
                fn_800D1F20();
                fn_800CC7A8();
            }
        }
        break;
    }
}
