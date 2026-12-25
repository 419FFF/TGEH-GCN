#include "common.h"

void fn_8017787C(void)
{
    extern u8 lbl_8023EC54[0x38];
    extern u8 lbl_8023EC8C[0x130];
    extern s32 lbl_8026CC00;
    void *fn_80133F68(void *, int, int);
    s32 fn_80193DBC(float);

    fn_80133F68(lbl_8023EC54, 0, 0x38);
    fn_80133F68(lbl_8023EC8C, 0, 0x130);
    lbl_8026CC00 = fn_80193DBC(1000.0f);
}
