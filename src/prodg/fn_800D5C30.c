#include "common.h"

void fn_800D5C30(void) {
    extern char lbl_801C9DE0[];
    extern int **lbl_8026C324;
    extern int lbl_8026BEC8;
    int fn_800ADFD8(char *);
    void fn_800B4A74(int, float, int);
    int value;
    fn_800ADFD8(lbl_801C9DE0);
    value = lbl_8026C324[64][63];
    if (lbl_8026BEC8 != 2)
        fn_800B4A74(51, 1.0f - value / 6.0f, 1);
}
