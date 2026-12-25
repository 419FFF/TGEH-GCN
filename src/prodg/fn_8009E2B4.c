#include "common.h"

extern int lbl_8026BDC4;
extern int lbl_802067B0[];
extern unsigned char lbl_8026BDB8[8];
extern float fn_80185710(float);
extern int fn_80185C1C(float);

static inline void step_8009E2B4(int i) {
    lbl_8026BDB8[i] = (unsigned int)(fn_80185C1C(fn_80185710((float)lbl_802067B0[i] / 40.0f * 6.28318f) * 5.0f) + 6.0f);
    lbl_802067B0[i]++;
    if (lbl_802067B0[i] > 40) {
        lbl_802067B0[i] = 0;
    }
}

void fn_8009E2B4(void) {
    int i;

    if (lbl_8026BDC4) {
        for (i = 0; i < 8; i++) {
            step_8009E2B4(i);
        }
    }
    lbl_8026BDC4 = 0;
}