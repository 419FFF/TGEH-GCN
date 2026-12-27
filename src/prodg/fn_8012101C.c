#include "common.h"

void fn_80185C1C(float);
void fn_80114D38(void);
void fn_800AA71C(int);
void fn_80133F68(void *, ...);
void fn_8003DE8C(void *, float *);
extern int lbl_80225F58[];
int fn_800ADFD8(int);
int fn_8012101C(int *ctx, int **args) {
    lbl_80225F58[0] = ctx[3];
    lbl_80225F58[1] = fn_800ADFD8(*args[1]);
    lbl_80225F58[2] = fn_800ADFD8(*args[3]);
    fn_800AA71C(4);
    return 1;
}
int fn_8012D32C(int);
void fn_800056D4(void *, int);
