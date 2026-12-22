#include "common.h"

void fn_8006F0A4(void) {
    M2C_UNK fn_80169C38(void *);
    extern void *lbl_8026BAE8;
    extern s32 lbl_8026BAEC;
    void *temp_r30;
    void *var_r30;

    var_r30 = lbl_8026BAE8;
    if (var_r30 != NULL) {
        do {
            temp_r30 = M2C_FIELD(var_r30, void **, 0x10);
            fn_80169C38(var_r30);
            var_r30 = temp_r30;
        } while (var_r30 != NULL);
    }
    lbl_8026BAEC = 0;
    lbl_8026BAE8 = NULL;
}
