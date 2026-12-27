#include "common.h"

void fn_80130310(void *obj) {
    s32 fn_80133FFC(void *, void *);
    extern char lbl_801D2670[];
    extern s32 lbl_8026C794;
    s32 temp_r3;

    temp_r3 = fn_80133FFC(obj, lbl_801D2670);
    if (temp_r3 == 0) {
        lbl_8026C794 = temp_r3;
    }
}
