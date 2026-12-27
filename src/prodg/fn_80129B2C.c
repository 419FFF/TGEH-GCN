#include "common.h"

extern void *lbl_8026C640[1];
extern int fn_80191DF8(void *);
extern void fn_80191AA4(void *);
extern void fn_801918F4(void *);

void fn_80129B2C(void)
{
    if (lbl_8026C640[0]) {
        if (!fn_80191DF8(lbl_8026C640[0]))
            fn_80191AA4(lbl_8026C640[0]);
        fn_801918F4(lbl_8026C640[0]);
    }
}
