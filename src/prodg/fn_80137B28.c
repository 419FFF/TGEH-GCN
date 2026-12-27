#include "common.h"

void fn_80137B28(void)
{
    extern int lbl_80230050[4];
    extern void fn_80137A98(void);
    if (!lbl_80230050[0]) {
        lbl_80230050[0] = 1;
        fn_80137A98();
    }
}
