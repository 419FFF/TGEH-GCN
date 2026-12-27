#include "common.h"

typedef struct { char pad0[0x28]; float value[4]; int order[4]; } S_800D0330;
extern S_800D0330 lbl_8021651C;
extern void fn_800D0090(int);

int fn_800D0330(void)
{
    int used[4];
    int i, k, best;
    float max;

    for (i = 0; i < 4; i++)
        fn_800D0090(i);
    for (k = 0; k < 4; k++)
        used[k] = 0;
    for (i = 0; i < 4; i++) {
        max = -1.0f;
        best = -1;
        for (k = 0; k < 4; k++) {
            if (!used[k] && lbl_8021651C.value[k] > max) {
                max = lbl_8021651C.value[k];
                best = k;
            }
        }
        lbl_8021651C.order[i] = best;
        used[best] = 1;
    }
    for (i = 0; i < 4; i++) {
        if (lbl_8021651C.value[i] >= 70.0f)
            return i;
    }
    return -1;
}
