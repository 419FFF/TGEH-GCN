#include "common.h"

extern void fn_800B3B28(void);
extern void fn_80165734(s32, s32, s32, s32);
void fn_800B3BCC(void) {
    fn_800B3B28();
    fn_80165734(0, 1, 1, 0);
}
