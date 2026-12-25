#include "common.h"

extern u8 lbl_8024A5C8[];
extern u8 *lbl_8024A578[];
extern volatile u32 lbl_8026CD40;
extern u8 lbl_8024A140[];
void fn_8013D88C(void *);
s32 fn_8013F3B0(void);

void fn_801937D0(void) {
    u8 *p = lbl_8024A140;

    lbl_8024A578[0] = p;
    lbl_8026CD40 = 1;
    *(s32 *)(p + 0x318) = fn_8013F3B0();
    *(u8 *)(p + 0x32C) = 0;
    *(s32 *)(p + 0x3AC) = 0;
    *(s32 *)(p + 0x3B0) = -1;
    fn_8013D88C(lbl_8024A5C8);
}
