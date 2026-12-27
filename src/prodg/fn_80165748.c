#include "common.h"

extern void fn_80133F68(void *, int, u32);
extern s32 lbl_80237E24[];
extern s32 *lbl_8026AF24;
void fn_80165748(s32 a, s32 b) {
    fn_80133F68(lbl_80237E24, 0, 0x54);
    lbl_80237E24[0] = 2;
    lbl_80237E24[1] = 2;
    lbl_80237E24[2] = lbl_8026AF24[0x2594 / 4];
    lbl_80237E24[12] = 0;
    lbl_80237E24[6] = 3;
    lbl_80237E24[17] = 0;
    lbl_80237E24[18] = 6;
    lbl_80237E24[19] = 2;
    lbl_80237E24[10] = a;
    lbl_80237E24[11] = b;
}
