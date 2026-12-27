#include "common.h"

void fn_80181590(s32 *arg0, s32 *arg1) {
    extern s32 lbl_8026CC3C;
    extern s32 lbl_8026CC40;
    extern void *lbl_8026CC48;
    if ((void *) lbl_8026CC48 != NULL) {
        if (arg0 != NULL) {
            *arg0 = M2C_FIELD(lbl_8026CC48, s32 *, 0x40);
        }
        if (arg1 != NULL) {
            *arg1 = M2C_FIELD(lbl_8026CC48, s32 *, 0x44);
        }
    } else {
        if (arg0 != NULL) {
            *arg0 = lbl_8026CC3C;
        }
        if (arg1 != NULL) {
            *arg1 = lbl_8026CC40;
        }
    }
}
