#include "common.h"

typedef struct {
    u8 pad_0[0x5C];
    s32 unk_5C;
    u8 pad_60[4];
    f32 unk_64;
} State_80214B0C;

extern State_80214B0C lbl_80214B0C;

void fn_800B76DC(s32 arg0) {
    if (arg0 == 0) {
        if (lbl_80214B0C.unk_5C != 0) {
            lbl_80214B0C.unk_5C = 3;
        }
    } else {
        if (lbl_80214B0C.unk_5C != 1) {
            lbl_80214B0C.unk_5C = 2;
        } else {
            lbl_80214B0C.unk_64 = 10.0f;
        }
    }
}
