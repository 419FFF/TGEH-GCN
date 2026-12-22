#include "common.h"

s32 fn_801677D4(s32 arg0) {
    M2C_UNK fn_80167278(void *, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80169C38(void *);
    void *fn_8017B378(s32);
    s32 fn_80192B9C(void *);
    s32 temp_r30;
    s32 var_r3;
    void *temp_r3;

    fn_80169E14();
    temp_r3 = fn_8017B378(arg0);
    var_r3 = 0;
    if (temp_r3 != NULL) {
        fn_80167278(temp_r3, 1, 1, 0x20);
        fn_80169E54();
        temp_r30 = fn_80192B9C(temp_r3);
        fn_80169C38(M2C_FIELD(temp_r3, void **, 0x30));
        fn_80169C38(temp_r3);
        var_r3 = temp_r30;
    }
    return var_r3;
}
