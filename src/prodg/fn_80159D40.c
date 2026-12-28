#include "common.h"

void fn_80159D40(void) {
    M2C_UNK fn_80155D70(s32);
    M2C_UNK fn_8015ED14();
    M2C_UNK fn_8015EE38(M2C_UNK *);
    M2C_UNK fn_80164EB0(s32);
    M2C_UNK fn_801688B0(s32);
    M2C_UNK fn_80169C38(s32);
    M2C_UNK fn_8019388C(s32);
    extern M2C_UNK lbl_801DDCA8[];
    extern M2C_UNK lbl_801DDCF8[];
    extern void *lbl_80232E30[];
    extern M2C_UNK lbl_80232E3C[];
    extern s32 lbl_8026AEB8;
    extern s32 lbl_8026CAE0;
    extern s32 lbl_8026CAE4;
    extern s32 lbl_8026CAE8;
    extern s32 lbl_8026CAEC;
    extern s32 lbl_8026CAF0;
    extern s32 lbl_8026CAF4;
    s32 temp_r30;
    s32 temp_r9;

    temp_r9 = lbl_8026AEB8 - 1;
    lbl_8026AEB8 = temp_r9;
    if (temp_r9 == 0) {
        if ((void *) lbl_80232E30[0] != lbl_80232E3C) {
            do {
                temp_r30 = M2C_FIELD(lbl_80232E30[0], s32 *, 8);
                fn_801688B0(temp_r30);
                fn_80169C38(temp_r30);
            } while ((void *) lbl_80232E30[0] != lbl_80232E3C);
        }
        fn_80169C38(lbl_8026CAEC);
        fn_80164EB0(lbl_8026CAE0);
        fn_8015EE38(lbl_801DDCA8);
        fn_80164EB0(lbl_8026CAE4);
        fn_8015EE38(lbl_801DDCF8);
        fn_8015ED14();
        fn_80155D70(lbl_8026CAF0);
        fn_80155D70(lbl_8026CAF4);
        fn_8019388C(lbl_8026CAE8);
    }
}
