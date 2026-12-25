#include "common.h"

void fn_800A9C3C(u8 *p, s32 on, s32 off);
void fn_80169C38(void *);

void fn_800044D4(u8 *a, f32 f, s32 on, s32 off) {
    a[0x25] = 1;
    *(f32 *)(a + 0x14) = f;
    fn_800A9C3C(a + 0x20, on, off);
}
