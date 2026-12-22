#include "common.h"

/* identical to fn_80081834 (matched), with its names changed by decompdecomp */
void fn_8009C7B0(void) {
    void fn_8015F78C(void *);
    extern s32 lbl_8026BDB0;
    extern void *lbl_8026BDB4;
    void *object = lbl_8026BDB4;

    M2C_FIELD(object, u16 *, 0x2A)--;
    fn_8015F78C(object);
    lbl_8026BDB0 = 0;
}
