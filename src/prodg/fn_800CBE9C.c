#include "common.h"

extern int lbl_8026A85C;
extern int lbl_8026A860;
extern int lbl_8026A878;
extern float lbl_8026A87C;
extern float lbl_8026A880;
extern float lbl_8026A884;
extern float lbl_8026A888;
extern float lbl_8026A88C;
extern int lbl_8026A890;
extern void fn_800CAF38(int, int);
extern void fn_800CBE74(int);
extern void fn_800CCFD4(void);
extern int fn_800CCCA4(int);
extern void fn_800B7A70(int);

void fn_800CBE9C(int a, int b)
{
    lbl_8026A878 = 0;
    lbl_8026A87C = 0.0f;
    lbl_8026A880 = 0.0f;
    lbl_8026A884 = 3.0f;
    lbl_8026A888 = 2.5f;
    lbl_8026A88C = 2.0f;
    lbl_8026A85C = a;
    lbl_8026A860 = b;
    lbl_8026A890 = 0;
    fn_800CAF38(a, 1);
    fn_800CBE74(a);
    fn_800CCFD4();
    if (!fn_800CCCA4(1) && !fn_800CCCA4(3) && !fn_800CCCA4(6) && !fn_800CCCA4(10) && !fn_800CCCA4(13) && !fn_800CCCA4(8) && !fn_800CCCA4(18) && !fn_800CCCA4(20) && !fn_800CCCA4(19) && !fn_800CCCA4(21) && !fn_800CCCA4(16)) {
        fn_800B7A70(1);
    }
}
