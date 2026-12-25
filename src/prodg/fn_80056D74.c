#include "common.h"

extern int lbl_8026B950;
extern int lbl_8026B954;
extern int lbl_8026A714;
extern int lbl_8026B944;
extern int lbl_8026B948;
extern int lbl_8026A7B8;
extern void* lbl_8026B958;
extern void* lbl_8026B960;
extern int fn_800C6444(void);
extern void fn_800AA71C(int);
extern void fn_8015F78C(void*);

void fn_80056D74(void) {
    if (lbl_8026B950 == 1) {
        if (fn_800C6444() == -1) {
            if (lbl_8026B954 != 0) {
                fn_800AA71C(5);
            }
            lbl_8026A714 = 0xA;
        } else {
            lbl_8026B944 = 0x10;
            fn_800AA71C(6);
            lbl_8026B948 = 0;
        }
    }
    if (lbl_8026B950 != 0) {
        lbl_8026B950--;
    }
}
