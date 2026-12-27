#include "common.h"

extern void fn_8001BF2C(void *, void *);
extern int fn_800AE1D0(int, int, int);
extern int lbl_8026A380, lbl_8026BF2C, lbl_801E0F10[], lbl_801F067C[];
void fn_8001C45C(int *obj) {
    unsigned i;
    obj[65] = 0xffff;
    if (!lbl_8026A380) {
        for (i = 0; i < 22; i++)
            lbl_801F067C[i] = fn_800AE1D0(lbl_8026BF2C, lbl_801E0F10[i], 0);
    }
    lbl_8026A380++;
}
extern void fn_8012F85C(void *, int);
