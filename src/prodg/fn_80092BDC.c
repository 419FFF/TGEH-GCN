#include "common.h"

extern void *fn_800AE1D0(void *, const char *, int);
extern void fn_80083FB8(void *, float, float);
int fn_80092BDC(void *obj) {
    if (fn_800AE1D0(obj, "IsElectric", 0)) {
        float *on = (float *)fn_800AE1D0(obj, "ElectricTimeOn", 0);
        float *off = (float *)fn_800AE1D0(obj, "ElectricTimeOff", 0);
        fn_80083FB8(obj, *on, *off);
    }
    return 0;
}
