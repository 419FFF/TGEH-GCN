#include "common.h"

extern int lbl_802156E4[];
extern int lbl_8026C000;
extern void fn_801568E8(int);
extern void fn_80125820(int);
void fn_800BB900(void) {
    fn_801568E8(lbl_802156E4[0]);
    fn_801568E8(lbl_802156E4[1]);
    fn_801568E8(lbl_802156E4[2]);
    fn_80125820(lbl_8026C000);
}
extern float fn_800A56C4(float);
extern void fn_80186980(float *);
extern void fn_801878C8(float *, float, float, float);
extern void fn_80186A68(float *, float *, float *);
