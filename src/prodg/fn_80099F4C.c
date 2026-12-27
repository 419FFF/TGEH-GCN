#include "common.h"

void fn_80099F4C(void)
{
    extern int lbl_8020520C[][6];
    extern void fn_8009AF68(void);
    int i;
    for (i = 0; i != 8; ++i) {
        lbl_8020520C[i][0] = lbl_8020520C[i][1] = lbl_8020520C[i][2] = 0;
        lbl_8020520C[i][5] = -1;
    }
    fn_8009AF68();
}
