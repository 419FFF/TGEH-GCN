#include "common.h"

void fn_80168FB0(void *arg0, void *arg1) {
    void **temp_r9;
    void *temp_r9_2;

    temp_r9 = M2C_FIELD(arg1, void ***, 4);
    if (temp_r9 != NULL) {
        *temp_r9 = M2C_FIELD(arg1, void **, 0);
    } else {
        M2C_FIELD(arg0, void **, 0xB8) = (void *) M2C_FIELD(arg1, void **, 0);
    }
    temp_r9_2 = M2C_FIELD(arg1, void **, 0);
    if (temp_r9_2 != NULL) {
        M2C_FIELD(temp_r9_2, void ***, 4) = (void **) M2C_FIELD(arg1, void ***, 4);
        return;
    }
    M2C_FIELD(arg0, void ***, 0xBC) = (void **) M2C_FIELD(arg1, void ***, 4);
}
