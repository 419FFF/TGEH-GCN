#include "common.h"

extern int lbl_8023EE5C[];
extern float lbl_8023EEAC[];
extern const float lbl_801DE9C0[];
extern unsigned char lbl_8026B02B;
extern int lbl_8026B028;
void fn_80151DFC(int, int);
void fn_80151D2C(int, int *);
void fn_8017C870(void) {
    int color;
    lbl_8026B02B = (int)(lbl_8023EEAC[0] * lbl_801DE9C0[0]);
    fn_80151DFC(0, 28);
    color = lbl_8026B028;
    fn_80151D2C(0, &color);
}
void fn_801524FC(int, int, int, int);
