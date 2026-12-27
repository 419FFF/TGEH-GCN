#include "common.h"

s32 fn_80121DEC(void) {
    void fn_800CBE9C(s32, s32);
    typedef struct { f32 x, y, z; } Vec3;
    extern const Vec3 lbl_801D05E4;
    extern const char lbl_801D05F0[];
    void *fn_800ADFD8(const char *);
    void fn_8003DE8C(void *, void *);
    Vec3 pos = lbl_801D05E4;
    fn_8003DE8C(fn_800ADFD8(lbl_801D05F0), &pos);
    fn_800CBE9C(8, 0);
    return 1;
}
