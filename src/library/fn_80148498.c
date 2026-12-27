#include "common.h"

void fn_80148498(s16 interrupt, void *context) {
    extern void (*lbl_8026C948)(s32);
    void fn_8013D0F8(u32);
    void fn_8013B1CC(void*);
    void fn_8013AFD4(void*);
    u64 temp[0x2c8/8];
    void (*callback)(s32);
    fn_8013D0F8(0x400);
    fn_8013B1CC(temp);
    fn_8013AFD4(temp);
    callback=lbl_8026C948;
    lbl_8026C948=0;
    if (callback) callback(16);
    fn_8013B1CC(temp);
    fn_8013AFD4(context);
}
