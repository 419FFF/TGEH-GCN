#include "common.h"

void fn_8011727C(void *arg0) {
    void *var_r31;

    var_r31 = M2C_FIELD(arg0, void **, 0x28);
    M2C_FIELD(arg0, u16 *, 0xCC) = (u16) (M2C_FIELD(arg0, u16 *, 0xCC) | 1);
    if (var_r31 != NULL) {
        do {
            fn_8011727C(M2C_FIELD(var_r31, void **, 0));
            var_r31 = M2C_FIELD(var_r31, void **, 0xC);
        } while (var_r31 != NULL);
    }
}
