#include "common.h"

int fn_8005FCE4(void)
{
    extern int lbl_8026B968;
    extern int lbl_8026B96C;
    extern unsigned int lbl_8026B9F0;
    extern float lbl_8026BE94;
    typedef struct { char pad[8]; float start; float len; char pad10[0x400]; } Timer;
    extern Timer lbl_801F2084;
    if (lbl_8026B968 == 6 || lbl_8026B96C == 6) {
        if (lbl_8026B9F0 > 1) {
            return 1;
        }
        if (lbl_8026BE94 <= lbl_801F2084.start + lbl_801F2084.len) {
            return 1;
        }
    }
    return 0;
}
