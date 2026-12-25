#include "common.h"

void fn_80107AA4(void *obj, void *other) {
    extern void *fn_800ADFD8(void *);
    extern void fn_8016FFF0(void *, f32 *);
    extern void fn_8016FB30(void *, f32 *, s32);
    f32 mtx[16];
    fn_8016FFF0(*(void **)((u8 *)fn_800ADFD8(other) + 0x2C), mtx);
    fn_8016FB30(*(void **)((u8 *)obj + 0x2C), mtx, 1);
}
