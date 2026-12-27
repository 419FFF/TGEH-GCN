#include "common.h"

extern s32 fn_8013F984(void *thread, void *func, void *param, void *stack, u32 stackSize, s32 priority, s32 attr);
extern void fn_801AA38C(void *mq, void *msgs, s32 count);
extern void fn_8019A1B0(void);
extern u8 lbl_8024ADF8[4888];
extern u8 lbl_8024C110[4888];
extern u8 lbl_8024AD20[32];
extern u8 lbl_8024AD40[32];
extern u8 lbl_8024AD60[32];
extern u8 lbl_8024AD80[40];
extern u8 lbl_8024ADA8[40];
extern u8 lbl_8024ADD0[40];
extern s32 lbl_8026B148;

s32 fn_8019A094(s32 priority) {
    if (fn_8013F984(lbl_8024ADF8, fn_8019A1B0, 0, lbl_8024C110, 0x1000, priority, 1) == 0) {
        return 0;
    }
    fn_801AA38C(lbl_8024AD20, lbl_8024AD80, 10);
    fn_801AA38C(lbl_8024AD40, lbl_8024ADA8, 10);
    fn_801AA38C(lbl_8024AD60, lbl_8024ADD0, 10);
    lbl_8026B148 = 1;
    return 1;
}
