#include "common.h"

extern s32 lbl_8026ABAC;
extern s32 lbl_8026A4BC;
extern void fn_80068064(void);

void fn_80067B7C(s32 arg0) {
    if (lbl_8026ABAC != 0) {
        lbl_8026A4BC = arg0;
        fn_80068064();
    }
}
