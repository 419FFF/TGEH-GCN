#include "common.h"

extern u8 lbl_80226194[12];
extern void fn_801688B0(s32);
extern void fn_80168888(void*, s32, s32);

void fn_8011BE9C(s32 arg0) {
    fn_801688B0(arg0);
    fn_80168888(lbl_80226194, arg0, arg0);
}
