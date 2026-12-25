#include "common.h"

void fn_80072C04(unsigned int p) {
    extern int lbl_8026A51C, lbl_8026BB50, lbl_8026BB54, lbl_8026BB4C;
    extern int lbl_801FD1CC[];
    extern void fn_80129944(int, int);

    if (!lbl_8026A51C) {
        return;
    }
    switch (p) {
    case 1:
        fn_80129944(lbl_8026BB50, 0);
        break;
    case 2:
        fn_80129944(lbl_8026BB54, 0);
        break;
    case 3:
        fn_80129944(lbl_801FD1CC[lbl_8026BB4C], 0);
        if (++lbl_8026BB4C == 3) {
            lbl_8026BB4C = 0;
        }
        break;
    }
}
