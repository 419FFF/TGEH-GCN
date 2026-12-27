#include "common.h"

void fn_80036058(void *obj, int *data)
{
    extern int fn_800B3824(int);
    extern int *fn_800AE1D0(void *, const char *, int);
    extern void fn_800B31A8(int, int, int, int, float, float);
    extern void *fn_800ADFD8(const char *);
    extern void fn_800AED80(void *);
    extern const char lbl_801BF4DC[];
    extern const char lbl_801BF51C[];
    extern const float lbl_801BF534[];
    extern const float lbl_801BF538[];

    if (fn_800B3824(data[0x2b8 / 4])) {
        int *anim = fn_800AE1D0(obj, lbl_801BF51C, 0);
        fn_800B31A8(data[0x2b8 / 4], 1, anim[0], anim[1], lbl_801BF534[0], lbl_801BF538[0]);
        data[0] = 0x36;
        fn_800AED80(fn_800ADFD8(lbl_801BF4DC));
    }
}
