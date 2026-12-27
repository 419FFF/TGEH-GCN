#include "common.h"

extern short lbl_8026C232;
extern int lbl_8026BBE8;
extern int lbl_8026BBE4;
extern int lbl_8026A548;
extern unsigned char lbl_802141A3[];
extern void fn_80079154(int);
extern void fn_80125CA8(float);
extern void fn_8007AD54(int);

void fn_8007B1A8(int cmd)
{
    if (cmd != -2 && cmd != -3) {
        if (cmd == -1) {
            lbl_8026BBE4 = lbl_8026C232;
            lbl_8026BBE8 = lbl_8026BBE4;
        } else if (cmd & 0x40) {
            lbl_8026BBE8--;
            lbl_8026A548 = 1;
        } else if (cmd & 0x80) {
            lbl_8026BBE8++;
            lbl_8026A548 = 1;
        } else if (cmd & 4) {
            lbl_8026C232 = lbl_8026BBE8;
            lbl_802141A3[0] = lbl_8026BBE8;
            fn_80079154(4);
        } else if (cmd & 2) {
            fn_80079154(4);
            fn_80125CA8(lbl_8026BBE4 * 0.1f);
            lbl_8026A548 = 0;
            return;
        }
        if (lbl_8026BBE8 < 0) {
            lbl_8026BBE8 = 0;
        } else if (lbl_8026BBE8 > 10) {
            lbl_8026BBE8 = 10;
        }
        fn_80125CA8(lbl_8026BBE8 * 0.1f);
    } else if (cmd == -2) {
        fn_8007AD54(lbl_8026BBE8);
    }
}
