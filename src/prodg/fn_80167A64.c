#include "common.h"

void fn_80167A64(void *arg0) {
    M2C_UNK fn_80169C38(void *);
    M2C_UNK fn_8017BB0C(void *);
    if (M2C_FIELD(arg0, s32 *, 0) & 2) {
        fn_80169C38(M2C_FIELD(arg0, void **, 0x10));
        fn_80169C38(M2C_FIELD(arg0, void **, 0x24));
    } else {
        fn_8017BB0C(arg0);
    }
    fn_80169C38(arg0);
}
