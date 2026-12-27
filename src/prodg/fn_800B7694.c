#include "common.h"

typedef struct {
    u8 pad_0[0x5C];
    s32 unk_5C;
} State_80214BE8;

extern State_80214BE8 lbl_80214BE8;

void fn_800B7694(s32 arg0) {
    if (arg0 == 0) {
        if (lbl_80214BE8.unk_5C != 0) {
            lbl_80214BE8.unk_5C = 3;
        }
    } else {
        if (lbl_80214BE8.unk_5C != 1) {
            lbl_80214BE8.unk_5C = 2;
        }
    }
}
