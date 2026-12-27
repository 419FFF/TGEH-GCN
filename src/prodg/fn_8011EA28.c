#include "common.h"

extern s32 fn_8012D32C(s32);
extern void fn_800056D4(void *, s32);
s32 fn_8011EA28(void *ctx, s32 **args) {
    s32 *state = args[0] + 72;
    state[0] = (s32)(args[3] + 1);
    state[1] = fn_8012D32C(args[5][16]);
    *(float *)&state[2] = *(float *)args[7];
    fn_800056D4(args[0], 16);
    return 1;
}
