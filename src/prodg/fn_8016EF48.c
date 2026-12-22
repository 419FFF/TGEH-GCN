#include "common.h"

void fn_8016EF48(void *arg0) {
    u16 temp_r0;
    void *temp_r9;
    void *var_r31;

    var_r31 = M2C_FIELD(arg0, void **, 0x28);
    if (var_r31 != NULL) {
        do {
            temp_r9 = M2C_FIELD(var_r31, void **, 0);
            temp_r0 = M2C_FIELD(temp_r9, u16 *, 0x20);
            if (!(temp_r0 & 2)) {
                M2C_FIELD(temp_r9, u16 *, 0x20) = (u16) (temp_r0 | 2);
                fn_8016EF48(M2C_FIELD(var_r31, void **, 0));
            }
            var_r31 = M2C_FIELD(var_r31, void **, 0xC);
        } while (var_r31 != NULL);
    }
}
