#include "common.h"

extern s32 lbl_8026BEC8;
extern char lbl_8020ABBC[];
extern void fn_8010B98C(s32);
extern void fn_801341C8(char *, s32);
extern s32 fn_8012D32C(s32);
extern void fn_800056D4(void *, s32);
extern void fn_800AC0D0(s32, u32);
extern u8 lbl_80213140[];
s32 fn_80120460(void *ctx, s32 **args) {
    if (lbl_8026BEC8 == 1) fn_8010B98C(*args[1]);
    else fn_801341C8(lbl_8020ABBC, *args[1]);
    return 1;
}
