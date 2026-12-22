#include "common.h"

void fn_8015E0F0(void *arg0, s32 *arg1) {
    s32 fn_80133074(s32);
    s32 fn_80169720(s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80169E14();
    M2C_UNK fn_80169E54();
    M2C_FIELD(arg0, s32 *, 4) = fn_80133074(*arg1);
    fn_80169E14();
    M2C_FIELD(arg0, s32 *, 8) = fn_80169720(M2C_FIELD(arg0, s32 *, 4) << 6, 1, 1);
    fn_80169E54();
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 6);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 8) = fn_80169720(M2C_FIELD(arg0, s32 *, 4), 1, 1);
}
