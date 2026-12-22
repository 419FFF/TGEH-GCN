#include "common.h"

s32 *fn_800C5ACC(void) {
    s32 *fn_80167A14(M2C_UNK, M2C_UNK);
    M2C_UNK fn_80167ABC(s32 *);
    M2C_UNK fn_80169334(M2C_UNK);
    M2C_UNK fn_80169388();
    extern s32 lbl_8026A72C;
    extern s32 *lbl_8026C208;
    extern s32 *lbl_8026C20C;
    extern s32 *lbl_8026C240;
    fn_80169334(0);
    if ((s32 *) lbl_8026C240 == NULL) {
        lbl_8026C208 = fn_80167A14(3, 0);
        lbl_8026C20C = fn_80167A14(0, 0);
    }
    if (*lbl_8026C20C & 1) {
        lbl_8026C240 = lbl_8026C20C;
        lbl_8026A72C = 0;
    } else if (*lbl_8026C208 & 1) {
        lbl_8026C240 = lbl_8026C208;
    } else {
        lbl_8026C240 = lbl_8026C20C;
    }
    fn_80167ABC(lbl_8026C240);
    fn_80169388();
    return lbl_8026C240;
}
