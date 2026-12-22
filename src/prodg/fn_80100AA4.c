#include "common.h"

typedef struct {
    s32 obj;
    f32 timer;
} Entry80223DAC;

typedef struct {
    s32 count;
    Entry80223DAC entries[100];
} Table80223DAC;

extern Table80223DAC lbl_80223DAC;
extern f32 lbl_8026A710;
extern void fn_801006F0(s32 obj, s32 arg);

void fn_80100AA4(void) {
    s32 i;

    for (i = 0; i != lbl_80223DAC.count; i++) {
        if (lbl_80223DAC.entries[i].timer > -0.5f) {
            lbl_80223DAC.entries[i].timer -= lbl_8026A710;
            if (lbl_80223DAC.entries[i].timer < 0.0f) {
                lbl_80223DAC.entries[i].timer = -1.0f;
                fn_801006F0(lbl_80223DAC.entries[i].obj, 1);
            }
        }
    }
}
