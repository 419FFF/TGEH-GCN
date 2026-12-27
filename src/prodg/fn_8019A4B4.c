#include "common.h"

extern void fn_8013FC50(void *);
void fn_8019A4B4(void) {
    extern u8 lbl_8024C110[];
    extern s32 lbl_8026B150;
    if (lbl_8026B150) {
        fn_8013FC50(lbl_8024C110);
        lbl_8026B150 = 0;
    }
}
