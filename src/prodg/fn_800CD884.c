#include "common.h"

void fn_800CD884(void) {
    s32 fn_8003C830(void);
    void fn_800CC7A8(void), fn_800CD248(void), fn_800CD3E8(void), fn_800CD54C(void), fn_800CD710(void), fn_800CD918(void), fn_800CE21C(void), fn_800CFF98(void);
    void fn_800CD044(void), fn_800CD048(void);
    extern void (*lbl_8026A3C4)(void), (*lbl_8026A3C8)(void);
    extern s32 *lbl_8026C2BC;
    extern s32 lbl_8026C2E8;
    s32 *temp_r31;

    temp_r31 = lbl_8026C2BC;
    fn_800CD3E8();
    if (((s32) lbl_8026C2E8 != 0) && ((s32) lbl_8026C2E8 != 3) && ((s32) lbl_8026C2E8 != 6)) {
        fn_800CE21C();
        fn_800CD918();
    }
    fn_800CD54C();
    fn_800CD710();
    fn_800CFF98();
    if ((s32) *temp_r31 != 0) {
        fn_800CD248();
    }
    lbl_8026A3C4 = &fn_800CD044;
    lbl_8026A3C8 = &fn_800CD048;
    if (fn_8003C830() != 0) {
        fn_800CC7A8();
    }
}
