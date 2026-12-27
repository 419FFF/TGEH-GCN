#include "common.h"

void fn_800AAD88(void) {
    extern int lbl_8026C218;
    extern unsigned lbl_8026BF24;
    extern int *lbl_8020AC70[];
    void fn_801700B4(int, void **);
    void fn_80170440(int, int);
    void *matrix;
    unsigned i;
    fn_801700B4(lbl_8026C218, &matrix);
    for (i = 0; i < lbl_8026BF24; i++)
        fn_80170440(lbl_8020AC70[i][11], 1);
}
