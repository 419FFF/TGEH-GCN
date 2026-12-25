#include "common.h"

void fn_8016F5D4(int p, int value)
{
    extern void fn_80168888(void *, int, int);
    extern void fn_801688B0(void *);
    extern void fn_80169C38(void *);
    extern int fn_80169720(int, int, int);
    extern int *lbl_8023D828[];
    int *obj = *(int **)(p + 0x2c);

    if (obj) {
        if (obj[4] != 0) {
            obj[4] = value;
            if (value == 0) {
                int *it;
                for (it = lbl_8023D828[0]; it; it = (int *)it[0]) {
                    if (it[2] == p) {
                        fn_801688B0(it);
                        fn_80169C38(it);
                        break;
                    }
                }
            }
        } else {
            obj[4] = value;
            fn_80168888(lbl_8023D828, fn_80169720(0xc, 1, 1), p);
        }
    }
}
