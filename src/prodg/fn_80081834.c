#include "common.h"

void fn_80081834(void) {
    void fn_8015F78C(void *);
    extern s32 lbl_8026BCB4;
    extern void *lbl_8026BCB8;
    void *object = lbl_8026BCB8;

    --M2C_FIELD(object, u16 *, 0x2A);
    fn_8015F78C(object);
    lbl_8026BCB4 = 0;
}
