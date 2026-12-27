#include "common.h"

void fn_8018E9DC(void *arg0, f32 farg0) {
    if (M2C_FIELD(arg0, f32 *, 0x68) != farg0) {
        M2C_FIELD(arg0, f32 *, 0x68) = farg0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x18) == 0) {
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 0x40);
        }
    }
}
