#include "common.h"

s32 fn_80062598(void *arg0) {
    extern s32 lbl_8026A470;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x4E0) > 0) {
        return lbl_8026A470;
    }
    return 0;
}
