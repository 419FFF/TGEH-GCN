#include "common.h"

s32 fn_80142964(void) {
    extern s32 lbl_801E5F6C[];
    if (lbl_801E5F6C[0] != -1) {
        return 1;
    }
    return 0;
}
