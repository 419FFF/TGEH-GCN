#include "common.h"

void fn_80061614(void) {
    M2C_UNK fn_8012C714();
    M2C_UNK fn_8012C77C();
    s32 fn_8015F140(const char *, M2C_UNK);
    s32 fn_8015FC90(s32, M2C_UNK);
    s32 fn_8016EBC8(const char *, s32, M2C_UNK);
    M2C_UNK fn_80183C18(const char *);
    extern const char lbl_801C17E8[];
    extern const char lbl_801C17F0[];
    extern const char lbl_801C1804[];
    extern const char lbl_801C1814[];
    extern const char lbl_801C1824[];
    extern s32 lbl_8026BA08;
    extern s32 lbl_8026BA0C;
    extern s32 lbl_8026BA18;
    extern s32 lbl_8026BA1C;
    extern s32 lbl_8026BA20;
    extern s32 lbl_8026BA24;
    extern s32 lbl_8026CB74;
    lbl_8026BA0C = fn_8016EBC8(lbl_801C17E8, lbl_8026CB74, 0xD8);
    lbl_8026BA08 = 0;
    fn_8012C714();
    fn_80183C18(lbl_801C17F0);
    lbl_8026BA18 = fn_8015F140(lbl_801C1804, 0);
    lbl_8026BA20 = fn_8015F140(lbl_801C1814, 0);
    lbl_8026BA1C = fn_8015FC90(lbl_8026BA18, 0);
    lbl_8026BA24 = fn_8015FC90(lbl_8026BA20, 0);
    fn_80183C18(lbl_801C1824);
    fn_8012C77C();
}
