#include "common.h"

struct State80218E2C { char pad0[8]; int mode; char pad1[0x19F0 - 0xC]; int state; char pad2[0x1A10 - 0x19F4]; int handles[7]; char pad3[0x1A48 - 0x1A2C]; int forced[7]; char pad4[0x1A80 - 0x1A64]; float alpha; };
extern struct State80218E2C lbl_80218E2C;
extern void fn_800930C0(int, int, float);
extern void fn_80170440(int, int);
void fn_800E53FC(void)
{
    int i;

    if (lbl_80218E2C.state == 3 && lbl_80218E2C.mode != 2) {
        lbl_80218E2C.alpha += 0.05f;
        if (lbl_80218E2C.alpha > 1.0f)
            lbl_80218E2C.alpha = 1.0f;
    } else {
        lbl_80218E2C.alpha -= 0.05f;
        if (lbl_80218E2C.alpha < 0.0f)
            lbl_80218E2C.alpha = 0.0f;
    }
    for (i = 0; i < 7; i++) {
        int on = lbl_80218E2C.alpha > 0.0f;
        float val = lbl_80218E2C.alpha;
        if (lbl_80218E2C.forced[i]) {
            val = 1.0f;
            on = 1;
        }
        fn_800930C0(lbl_80218E2C.handles[i], 1, val);
        fn_80170440(lbl_80218E2C.handles[i], on);
    }
}
