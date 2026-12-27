#include "common.h"

extern s32 fn_8012D32C(s32);
extern void fn_800056D4(void *, s32);
s32 fn_8011EB30(void *ctx, s32 **args) {
    s32 *state = args[0] + 72;
    state[1] = fn_8012D32C(args[3][16]);
    *(float *)&state[2] = *(float *)args[5];
    fn_800056D4(args[0], 59);
    return 1;
}
