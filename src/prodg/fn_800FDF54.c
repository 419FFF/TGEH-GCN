#include "common.h"

void fn_800FDF54(void) {
    typedef struct { f32 x, y, z; } Vec3;
    extern const Vec3 lbl_801CDF14;
    extern const char lbl_801CDF20[];
    extern u8 lbl_802141A4[];
    void *fn_800ADFD8(const char *);
    void fn_8003DE8C(void *, void *);
    void fn_800B6FDC(u8);
    void fn_8005D96C(s32);
    Vec3 pos = lbl_801CDF14;
    u8 b = lbl_802141A4[0];
    fn_8003DE8C(fn_800ADFD8(lbl_801CDF20), &pos);
    fn_800B6FDC(b);
    fn_8005D96C(0);
}
