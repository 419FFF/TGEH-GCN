#include "common.h"

typedef struct { char unk0[0xBC]; float unkBC[4]; } Obj800BFCA8;
extern signed char lbl_8026C0C4;
extern float lbl_8026BE94;
extern float lbl_8026C0C8;
extern unsigned char lbl_8026C0C0[8];
extern Obj800BFCA8 **lbl_80215A50[8];
extern float lbl_80215A70[8][16];
extern void fn_8016FFF0(Obj800BFCA8 *, float *);
extern void fn_80187170(float *, Obj800BFCA8 *, float *);

int fn_800BFCA8(int mode)
{
    float values[4];
    unsigned int i;
    unsigned int j;
    unsigned int k;
    int n;

    if (lbl_8026C0C4 != -1) {
        return 0;
    }
    lbl_8026C0C8 = lbl_8026BE94 + 1.0f;
    lbl_8026C0C4 = mode;
    n = 0;
    for (i = 0; i < 8; i++) {
        fn_8016FFF0(*lbl_80215A50[i], lbl_80215A70[i]);
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
            }
        }
        fn_80187170(values, *lbl_80215A50[i], lbl_80215A70[i]);
        if (values[lbl_8026C0C4] > (*lbl_80215A50[i])->unkBC[lbl_8026C0C4]) {
            if (mode == 2) {
                continue;
            }
        } else if (mode == 0 || mode == 1) {
            continue;
        }
        {
            unsigned char *out = lbl_8026C0C0;
            out[n++] = i;
        }
    }
    return 1;
}
