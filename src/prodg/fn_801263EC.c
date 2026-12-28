#include "common.h"

void fn_801263EC(void) {
    M2C_UNK fn_80068064();
    M2C_UNK fn_80125854(s32);
    M2C_UNK fn_80125868(s32);
    M2C_UNK fn_8012587C(s32);
    M2C_UNK fn_801258A4(M2C_UNK);
    M2C_UNK fn_80125AC0(s32);
    M2C_UNK fn_80125AC8(s32);
    M2C_UNK fn_80125C88(f32);
    M2C_UNK fn_80125CA8(f32);
    M2C_UNK fn_80125CCC(f32);
    s32 fn_80125E94();
    M2C_UNK fn_801261BC();
    M2C_UNK fn_801269B0();
    M2C_UNK fn_801693D0(s32);
    M2C_UNK fn_80169414();
    extern f32 lbl_801D1A04[];
    extern f32 lbl_801D1A08[];
    extern s32 lbl_8026A47C;
    extern s32 lbl_8026AC20;
    extern s32 lbl_8026B974;
    extern s32 lbl_8026BE9C;
    extern s32 lbl_8026BEC8;
    extern s32 lbl_8026BEDC;
    extern s32 lbl_8026C104;
    extern f32 lbl_8026C10C;
    extern s32 lbl_8026C218;
    M2C_UNK var_r3;

    if (fn_80125E94() != 0) {
        fn_801693D0(lbl_8026BEDC);
        if (((s32) lbl_8026BEC8 == 5) && ((s32) lbl_8026C104 == 4) && (lbl_8026C10C > lbl_801D1A04[0])) {
            fn_80125C88(lbl_801D1A08[0]);
            fn_80125CA8(lbl_801D1A08[0]);
            fn_80125CCC(lbl_801D1A08[0]);
        }
        fn_80125868(lbl_8026BE9C);
        fn_80125854(lbl_8026B974);
        fn_8012587C(lbl_8026C218);
        var_r3 = 1;
        if ((s32) lbl_8026BEC8 == 0) {
            var_r3 = 0;
        }
        fn_801258A4(var_r3);
        fn_80125AC8(lbl_8026A47C);
        fn_80125AC0(lbl_8026AC20);
        fn_801261BC();
        fn_801269B0();
        fn_80068064();
        fn_80169414();
    }
}
