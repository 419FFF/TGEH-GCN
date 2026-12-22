#include "common.h"

void fn_80083270(u8 *arg0) {
    void fn_8015DE90(void);
    s32 fn_801075F8(void);
    void fn_8015C63C(u8 *, f32);
    extern const f32 lbl_801C3F64[];

    fn_8015DE90();
    switch (fn_801075F8()) {
    case -1:
    case 1:
    case 2:
        fn_8015C63C(arg0 + 0x54, lbl_801C3F64[0]);
        break;
    default:
        fn_8015C63C(arg0 + 0x54, lbl_801C3F64[0]);
        break;
    }
}
