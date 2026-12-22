#include "common.h"

void fn_801B9FB4(void *arg0) {
    M2C_UNK fn_80169C38(void *);
    M2C_UNK fn_80184568(s32);
    M2C_UNK fn_8019388C(s32);
    if (arg0 != NULL) {
        fn_8019388C(M2C_FIELD(arg0, s32 *, 0x82C));
        fn_80184568(M2C_FIELD(arg0, s32 *, 0));
        fn_80169C38(M2C_FIELD(arg0, void **, 0x824));
        fn_80169C38(M2C_FIELD(arg0, void **, 8));
        fn_80169C38(M2C_FIELD(arg0, void **, 4));
        fn_80169C38(arg0);
    }
}
