#include "common.h"

extern short lbl_8026C230;
extern int lbl_8026BBE0;
extern int lbl_8026BBDC;
extern int lbl_8026A544;
extern unsigned char lbl_802141A2[];
extern void fn_80079154(int);
extern void fn_80125C88(float);
extern void fn_80129AF4(float);
extern void fn_8007AD54(int);

void fn_8007AFE4(int cmd)
{
    if (cmd != -2 && cmd != -3) {
        if (cmd == -1) {
            lbl_8026BBDC = lbl_8026C230;
            lbl_8026BBE0 = lbl_8026BBDC;
        } else if (cmd & 0x40) {
            lbl_8026BBE0--;
            lbl_8026A544 = 1;
        } else if (cmd & 0x80) {
            lbl_8026BBE0++;
            lbl_8026A544 = 1;
        } else if (cmd & 4) {
            lbl_8026C230 = lbl_8026BBE0;
            lbl_802141A2[0] = lbl_8026BBE0;
            fn_80079154(4);
        } else if (cmd & 2) {
            fn_80079154(4);
            fn_80125C88(lbl_8026BBDC * 0.1f);
            fn_80129AF4(lbl_8026BBDC * 0.1f);
            lbl_8026A544 = 0;
            return;
        }
        if (lbl_8026BBE0 < 0) {
            lbl_8026BBE0 = 0;
        } else if (lbl_8026BBE0 > 10) {
            lbl_8026BBE0 = 10;
        }
        fn_80125C88(lbl_8026BBE0 * 0.1f);
        fn_80129AF4(lbl_8026BBE0 * 0.1f);
    } else if (cmd == -2) {
        fn_8007AD54(lbl_8026BBE0);
    }
}
