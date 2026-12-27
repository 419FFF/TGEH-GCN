#include "common.h"

void *fn_80133F68(void *, ...);
void fn_8003DE8C(void *, float *);
int fn_80120FA8(void *ctx, void **args) {
    float data[3];
    float *v = data;
    fn_80133F68(v, 0, 12);
    fn_8003DE8C(args[0], v);
    return 1;
}
