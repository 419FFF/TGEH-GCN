#include "common.h"

typedef struct FxObj { u8 pad0[0x2c]; void *node; } FxObj;
typedef struct FxSlotA {
    s32 timer;
    s32 active;
    u8 pad8[0x78];
} FxSlotA;
typedef struct FxSlotB {
    u8 pad0[0x30];
    s32 timer;
    u8 pad34[0x14];
} FxSlotB;
typedef struct FxState {
    u8 pad0[0xf0];
    FxObj *flash;
    u8 padf4[0x114 - 0xf4];
    void *offNodes[5];
    void *onNodes[5];
    u8 pad13c[0x874 - 0x13c];
    FxSlotB slotsB[10];
    u8 pad[0xb5c - 0x874 - 10 * 0x48];
    s32 flashTimer;
    u8 padb60[0xb84 - 0xb60];
    FxSlotA slotsA[5];
} FxState;
extern FxState lbl_80217090;
extern void fn_80170440(void *, s32);

void fn_800DD878(void) {
    s32 i;

    if (lbl_80217090.flashTimer > 0) {
        if (lbl_80217090.flashTimer & 2) {
            fn_80170440(lbl_80217090.flash->node, 0);
        } else {
            fn_80170440(lbl_80217090.flash->node, 1);
        }
    }
    for (i = 0; i < 5; i++) {
        fn_80170440(lbl_80217090.offNodes[i],
                    lbl_80217090.slotsA[i].timer == 0 && lbl_80217090.slotsA[i].active != 0);
        fn_80170440(lbl_80217090.onNodes[i],
                    lbl_80217090.slotsA[i].timer != 0 && lbl_80217090.slotsA[i].active != 0);
    }
    for (i = 0; i < 5; i++) {
        if (lbl_80217090.slotsA[i].timer != 0) {
            lbl_80217090.slotsA[i].timer--;
        }
    }
    for (i = 0; i < 10; i++) {
        if (lbl_80217090.slotsB[i].timer != 0) {
            lbl_80217090.slotsB[i].timer--;
        }
    }
}
