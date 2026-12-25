#include "common.h"

extern s32 lbl_8026C660;
extern s32 lbl_8026C658;
extern s32 lbl_8026C64C;
extern s32 lbl_8026C650;
extern s32 lbl_8026C65C;
extern s32 lbl_8026C648;
extern s32 lbl_8026C644;
extern s32 fn_8015F140(s32, s32);
extern void fn_8015F78C(s32);
extern void fn_8016EDA8(s32);
extern void fn_8018F81C(s32);
extern void fn_801918F4(s32);
extern void fn_801917DC(s32);

void fn_80129B7C(void) {
    s32 *p = &lbl_8026C644;
    if (*p != 0) {
        fn_801917DC(*p);
        *p = 0;
    }
}
