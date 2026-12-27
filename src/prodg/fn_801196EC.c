#include "common.h"

extern const f32 lbl_801D0158[];
extern const f32 lbl_801D015C[];
void fn_801196EC(u8 *p) {
    *(s32 *)(p + 0x318) = 0;
    *(s32 *)(p + 0x31c) = 0;
    *(f32 *)(p + 0x320) = lbl_801D0158[0];
    *(s32 *)(p + 0x324) = 0;
    *(f32 *)(p + 0x328) = lbl_801D015C[0];
    *(f32 *)(p + 0x32c) = lbl_801D0158[0];
}
