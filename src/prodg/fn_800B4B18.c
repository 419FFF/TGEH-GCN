#include "common.h"

typedef struct { char unk0[0x5c]; int x5c; int x60; } S800B4B18;
extern int lbl_8026A350;
extern int lbl_8026A7AC;
extern S800B4B18 lbl_802149BC;
extern int lbl_80214A18[];
extern void fn_8008D338(int, float, float, float, float);
extern void fn_800B751C(int);
extern int fn_800CCCA4(int);

void fn_800B4B18(void)
{
    if (lbl_8026A350 != 0) {
        if (lbl_802149BC.x60 != 1) {
            fn_800B751C(1);
        }
        if (lbl_8026A7AC == 0) {
            fn_8008D338(lbl_802149BC.x5c, 0.0f, 0.0f, 0.0f, 0.0f);
        } else if (lbl_8026A7AC == 20) {
            fn_8008D338(lbl_802149BC.x5c, 0.5f, 0.5f, 0.5f, 1.0f);
        } else if (lbl_8026A7AC == 30) {
            lbl_8026A7AC = -1;
        }
        lbl_8026A7AC++;
    } else if (lbl_8026A7AC > 19 || lbl_8026A7AC == 0) {
        fn_8008D338(lbl_80214A18[0], 0.0f, 0.0f, 0.0f, 0.0f);
        lbl_8026A7AC = 1;
    }
    if (fn_800CCCA4(4) != 0) {
        fn_800B751C(0);
    }
}
