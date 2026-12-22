#include "common.h"

void fn_80168C5C(void *arg0) {
    M2C_UNK fn_801688B0();
    M2C_UNK fn_80169C38(void *);
    s32 fn_8018CDE8(void *);
    fn_801688B0();
    fn_80169C38(M2C_FIELD(arg0, void **, 0x18));
    fn_80169C38(M2C_FIELD(arg0, void **, 0x14));
    fn_80169C38(M2C_FIELD(arg0, void **, 0x10));
    if (fn_8018CDE8(M2C_FIELD(arg0, void **, 0x1C)) == 0) {
        fn_80169C38(M2C_FIELD(arg0, void **, 0x1C));
    }
    fn_80169C38(arg0);
}
