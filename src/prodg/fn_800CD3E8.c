#include "common.h"

extern float lbl_8026C2EC;
extern float lbl_8026A710;
extern int *lbl_8026C2BC;
extern int lbl_8026C2E8;
extern float lbl_8026C2C4;
extern void fn_800CC0EC(int);
extern void fn_800CC10C(int);
extern void fn_800CD278(void);

void fn_800CD3E8(void)
{
    int *p = lbl_8026C2BC;

    lbl_8026C2EC += lbl_8026A710;
    if (lbl_8026C2EC > 0.0f) {
        switch (lbl_8026C2E8) {
        case 0:
            fn_800CC0EC(0);
            fn_800CC10C(0);
            lbl_8026C2E8 = 1;
            break;
        case 3:
            fn_800CC0EC(0);
            fn_800CC10C(0);
            lbl_8026C2E8 = 4;
            break;
        case 6:
            fn_800CC0EC(0);
            fn_800CC10C(0);
            lbl_8026C2E8 = 7;
            break;
        case 2:
            lbl_8026C2E8 = 3;
            lbl_8026C2EC = -0.5f;
            break;
        case 5:
            lbl_8026C2E8 = 6;
            lbl_8026C2EC = -0.5f;
            break;
        case 8:
            fn_800CC0EC(0);
            fn_800CC10C(0);
            *p = 1;
            break;
        case 1:
        case 4:
        case 7:
            break;
        }
    }
    if (lbl_8026C2C4 != 0.0f) {
        lbl_8026C2C4 -= lbl_8026A710;
        if (lbl_8026C2C4 < 0.0f) {
            lbl_8026C2C4 = 0.0f;
            fn_800CD278();
        }
    }
}
