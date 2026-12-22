#include "common.h"

void fn_800B796C(s32 arg0) {
    M2C_UNK fn_800B7414(M2C_UNK);
    M2C_UNK fn_800B746C(M2C_UNK);
    M2C_UNK fn_800B74C4(M2C_UNK);
    M2C_UNK fn_800B751C(M2C_UNK);
    M2C_UNK fn_800B7574(M2C_UNK);
    M2C_UNK fn_800B75CC(M2C_UNK);
    extern s32 lbl_8026BF8C;
    if (arg0 != 0) {
        if ((s32) lbl_8026BF8C == 0) {
            fn_800B7414(1);
            fn_800B746C(1);
            fn_800B74C4(1);
            fn_800B751C(1);
            fn_800B7574(1);
            fn_800B75CC(1);
            lbl_8026BF8C = 1;
        }
    } else if ((s32) lbl_8026BF8C != 0) {
        fn_800B7414(0);
        fn_800B746C(0);
        fn_800B74C4(0);
        fn_800B751C(0);
        fn_800B7574(0);
        fn_800B75CC(0);
        lbl_8026BF8C = arg0;
    }
}
