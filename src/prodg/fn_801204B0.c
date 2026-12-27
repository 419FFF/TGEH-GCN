#include "common.h"

extern s32 lbl_8026BEC8;
extern char lbl_8020ABBC[];
extern void fn_8010B98C(s32);
extern void fn_801341C8(char *, s32);
extern s32 fn_8012D32C(s32);
extern void fn_800056D4(void *, s32);
extern void fn_800AC0D0(s32, u32);
extern u8 lbl_80213140[];
s32 fn_801204B0(void *ctx, s32 **args) {
    s32 *obj = args[0];
    s32 *state = obj + 72;
    state[1] = fn_8012D32C(args[3][16]);
    *(float *)state = *(float *)args[5];
    fn_800056D4(args[0], 39);
    return 1;
}
