#include "common.h"

extern int lbl_8026C420;
extern int lbl_8026AAD0;
extern int lbl_8026AACC;
extern int lbl_801E2B74[];
extern int lbl_801CE964[][8];
extern unsigned int fn_80185B68(void);
extern void *fn_80100A68(int, int, int);
extern void fn_80101048(int, int, void *, int);

void fn_80101304(int a, int b)
{
    int row, n;
    unsigned int r;
    void *slot;

    if (!lbl_8026C420) {
        row = lbl_8026AAD0 * 2;
    } else if (lbl_8026AACC == lbl_801E2B74[lbl_8026AAD0] - 1) {
        row = lbl_8026AAD0 * 2;
    } else {
        row = lbl_8026AAD0 * 2 - 1;
    }
    do {
        r = fn_80185B68();
        r %= 100;
        for (n = 1; n < 8; n++) {
            r -= lbl_801CE964[row][n];
            if ((int)r <= 0) {
                break;
            }
        }
        if (n == 8) {
            n = 1;
        }
        slot = fn_80100A68(a, b, n);
    } while (!slot);
    fn_80101048(a, b, slot, n);
}
