#include "common.h"

extern volatile s32 lbl_8026B040;
extern void fn_80184750(s32 *);
extern int fn_801BA5FC(s32);
extern int fn_801BA5F4(s32);
extern void fn_801BA47C(s32, s32, s32);
s32 fn_801846E8(s32 *file) {
    while (lbl_8026B040) {}
    if (file[15]) {
        return fn_801BA5FC(file[15]);
    } else {
        fn_80184750(file);
        return file[17] >= file[21];
    }
}
