#include "common.h"

int fn_800AEBD8(u8 *obj, u8 *node) {
    f32 *fn_800AE1D0(u8 *, const char *, int);
    void fn_80186980(u8 *);
    void fn_801878C8(u8 *, f32, f32, f32);
    extern const char lbl_801C67A8[];
    extern const char lbl_801C67B8[];
    extern const f32 lbl_801C6810[];
    f32 *v;
    fn_80186980(node);
    v = fn_800AE1D0(obj, lbl_801C67B8, 0);
    if (v) {
        fn_801878C8(node, v[0] / lbl_801C6810[0], v[1] / lbl_801C6810[0], v[2] / lbl_801C6810[0]);
        v = fn_800AE1D0(obj, lbl_801C67A8, 0);
        if (v) {
            *(f32 *)(node + 0x30) = v[0];
            *(f32 *)(node + 0x34) = v[1];
            *(f32 *)(node + 0x38) = v[2];
            return 1;
        }
    }
    return 0;
}
