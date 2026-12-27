#include "common.h"

extern volatile s32 lbl_8026B040;
extern void fn_80184750(s32 *);
extern int fn_801BA5FC(s32);
extern int fn_801BA5F4(s32);
extern void fn_801BA47C(s32, s32, s32);
s32 fn_80184494(s32 *file, s32 offset, u32 origin) {
    while (lbl_8026B040) {}
    if (file[15]) {
        fn_801BA47C(file[15], offset, origin);
    } else {
        switch (origin) {
        case 0: file[17] = offset; break;
        case 1: file[17] += offset; break;
        case 2: file[17] = file[21] - offset; break;
        }
    }
    return 0;
}
