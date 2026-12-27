#include "common.h"

int fn_8011E2E8(void *ctx, float **args)
{
    extern const float lbl_801D03E8[];
    extern int fn_801728F4(float,float,float);
    fn_801728F4(*args[1]/lbl_801D03E8[0], *args[3]/lbl_801D03E8[0], *args[5]/lbl_801D03E8[0]);
    return 1;
}
