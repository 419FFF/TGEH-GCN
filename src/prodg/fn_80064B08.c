#include "common.h"

void fn_80064B08(void *arg0, f32 farg0, f32 farg1) {
    M2C_UNK fn_800645D0(void *);
    M2C_FIELD(arg0, f32 *, 0x14) = farg0;
    M2C_FIELD(arg0, f32 *, 0x18) = farg1;
    fn_800645D0(arg0);
}
