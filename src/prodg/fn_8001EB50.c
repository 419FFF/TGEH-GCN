#include "common.h"

extern void fn_8001BF2C(void *, void *);
extern int fn_800AE1D0(int, int, int);
extern int lbl_8026A380, lbl_8026BF2C, lbl_801E0F10[], lbl_801F067C[];
extern void fn_8012F85C(void *, int);
void fn_8001EB50(u8 *obj) {
    u8 *p = *(u8 **)(obj + 4);
    if (p[0x13] == 5) {
        int *state = *(int **)(p + 0x100);
        if (state[34] && (float)state[2] == *(float *)(obj + 0x20))
            fn_8012F85C(obj, 0);
    }
}
