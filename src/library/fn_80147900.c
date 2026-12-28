#include "common.h"

void fn_80147900(void)
{
    extern void *lbl_80231ED8[4][2];
    int i;
    for (i = 0; i < 4; i++) {
        void **q = lbl_80231ED8[i];
        q[1] = q[0] = q;
    }
}
