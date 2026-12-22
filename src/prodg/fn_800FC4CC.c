#include "common.h"

void fn_800FC4CC(s32 arg0) {
    M2C_UNK fn_800FC430(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    switch (arg0) {                                 /* irregular */
    case 0:
        fn_800FC430(0, 0, 3, 9);
        /* fallthrough */
    case 1:
        fn_800FC430(1, 1, 4, 0xA);
        /* fallthrough */
    case 2:
        fn_800FC430(2, 5, 2, 0xB);
        /* fallthrough */
    case 3:
        fn_800FC430(3, 6, 9, 0);
        /* fallthrough */
    case 4:
        fn_800FC430(4, 7, 0xA, 1);
        /* fallthrough */
    case 5:
        fn_800FC430(5, 0xB, 8, 2);
        return;
    }
}
