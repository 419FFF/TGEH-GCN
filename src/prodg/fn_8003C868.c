#include "common.h"

s32 fn_8003C868(void) {
    extern void *lbl_8026BE9C;
    u8 *p = *(u8 **)((u8 *)lbl_8026BE9C + 0x100);
    if (*(s32 *)(p + 0x340) == 2) {
        f32 t = *(f32 *)(p + 0x344);
        if (t > 0.3f && t < 0.4f) return 1;
    }
    return 0;
}
