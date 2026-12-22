#include "common.h"

void fn_80107544(void) {
    extern void fn_80068114(void);
    extern void fn_800B4A74(s32, s32, f32);
    extern void fn_800ADFD8(const char *);
    extern void fn_800AEEA8(void);

    fn_80068114();
    fn_800B4A74(0x34, 0, 0.0f);
    fn_800ADFD8("wagrothcollision");
    fn_800AEEA8();
}
