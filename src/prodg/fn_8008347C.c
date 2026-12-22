#include "common.h"

void fn_8008347C(void) {
    void fn_8016FFF0(s32, void *);
    void fn_8016FB30(s32, void *, s32);
    void fn_8016FEC0(s32);
    void fn_80056DF4(void);
    extern u8 *lbl_8026BE9C;
    extern const f32 lbl_801C3F9C[];
    extern s32 lbl_8026A71C, lbl_8026A584, lbl_8026A580;
    f32 matrix[16];
    s32 canReset;
    s32 object = M2C_FIELD(lbl_8026BE9C, s32 *, 0x2C);

    fn_8016FFF0(object, matrix);
    matrix[13] -= lbl_801C3F9C[0];
    fn_8016FB30(object, matrix, 0);
    fn_8016FEC0(object);
    canReset = lbl_8026A71C;
    lbl_8026A584 = 0;
    lbl_8026A580 = 0;
    if (canReset == 0) {
        fn_80056DF4();
    }
}
