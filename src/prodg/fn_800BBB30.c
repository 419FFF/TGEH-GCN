#include "common.h"

extern unsigned int lbl_8026BFF8;
extern void *lbl_802156E4[3];
extern void fn_801569A0(void *);
extern void fn_801569F0(void *, float);

void fn_800BBB30(unsigned int v)
{
    float f[3];

    lbl_8026BFF8 = v;
    f[0] = (float)((v / 100) % 10) * 0.1f - 0.3f;
    f[1] = (float)((v / 10) % 10) * 0.1f;
    f[2] = (float)(v % 10) * 0.1f;
    fn_801569A0(lbl_802156E4[0]);
    fn_801569A0(lbl_802156E4[1]);
    fn_801569A0(lbl_802156E4[2]);
    fn_801569F0(lbl_802156E4[0], f[0] * 100.0f);
    fn_801569F0(lbl_802156E4[1], f[1] * 100.0f);
    fn_801569F0(lbl_802156E4[2], f[2] * 100.0f);
}
