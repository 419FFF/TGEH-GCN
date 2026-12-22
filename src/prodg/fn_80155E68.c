#include "common.h"

void *fn_80155E68(void *arg0, s32 arg1) {
    M2C_UNK fn_80168888(s32, void *, void *);
    void *fn_80169720(s32, M2C_UNK, M2C_UNK);
    void *temp_r3;

    temp_r3 = fn_80169720(arg1, 1, 1);
    M2C_FIELD(temp_r3, void **, 0xC) = arg0;
    fn_80168888(M2C_FIELD(arg0, s32 *, 0x14), temp_r3, temp_r3);
    return temp_r3;
}
