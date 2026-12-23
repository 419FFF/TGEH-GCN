#include "common.h"

extern int lbl_8026C100;
extern int lbl_8026C104;
extern void fn_800732E4(int a);
extern void fn_800AA71C(int a);

void fn_800C1070(int kind, int flag)
{
    if (kind == 0xB) {
        lbl_8026C100 = 2;
    } else {
        lbl_8026C100 = kind;
    }
    if (flag) {
        lbl_8026C104 = 0;
    } else {
        lbl_8026C104 = 2;
    }
    if (kind == 0xB) {
        fn_800732E4(3);
        lbl_8026C104 = 3;
    }
    fn_800AA71C(5);
}
