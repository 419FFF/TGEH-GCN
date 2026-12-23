#include "common.h"

extern float *lbl_8026CC90;
extern int lbl_8026B060;
void *fn_80169720(int size, int align, int flag);
double fn_8019C8E0(double x);
void fn_80185BC8(int arg);

void fn_801855B8(void) {
    int i;

    lbl_8026CC90 = fn_80169720(0x4004, 0x20, 1);
    for (i = 0; i <= 0x1000; i++) {
        lbl_8026CC90[i] = fn_8019C8E0((float)i * (1.0f / 4096.0f));
    }
    fn_80185BC8(0);
    lbl_8026B060 = 1;
}
