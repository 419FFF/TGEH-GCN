#include "common.h"

void fn_801268E8(void)
{
    extern s32 lbl_8026BEA8;
    extern s32 lbl_8026AC28, lbl_8026AC2C, lbl_8026AC30;
    void fn_80128E50(int);
    s32 fn_80129604(s32, s32);
    extern char lbl_801D1AFC[];
    extern char lbl_801D1B08[];
    extern char lbl_801D1B14[];
    extern char lbl_801D1B20[];
    extern char lbl_801D1B2C[];
    extern char lbl_801D1B38[];
    extern char lbl_801D1B44[];
    s32 object = lbl_8026BEA8;

    lbl_8026AC2C = 0;
    lbl_8026AC28 = 0;
    if (object != 0) {
        fn_80128E50(fn_80129604(object, (s32)lbl_801D1AFC));
        fn_80128E50(fn_80129604(lbl_8026BEA8, (s32)lbl_801D1B08));
        fn_80128E50(fn_80129604(lbl_8026BEA8, (s32)lbl_801D1B14));
        fn_80128E50(fn_80129604(lbl_8026BEA8, (s32)lbl_801D1B20));
        fn_80128E50(fn_80129604(lbl_8026BEA8, (s32)lbl_801D1B2C));
        fn_80128E50(fn_80129604(lbl_8026BEA8, (s32)lbl_801D1B38));
        fn_80128E50(fn_80129604(lbl_8026BEA8, (s32)lbl_801D1B44));
    }
    lbl_8026AC30 = 0;
}
