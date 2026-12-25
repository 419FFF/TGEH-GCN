#include "common.h"

void fn_80183A84(void)
{
    extern int lbl_802400A0[3];
    extern int lbl_8026CC64;
    void *fn_80133F68(void *, int, int);
    int fn_8019383C(void);

    fn_80133F68(lbl_802400A0, 0, 0xC);
    lbl_8026CC64 = fn_8019383C();
}
