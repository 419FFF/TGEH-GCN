#include "common.h"

s32 fn_80120128(void *unused, void *args) {
    void fn_80155F28(void *, void *, void *);
    void fn_8016FFF0(s32, void *);
    u32 fn_80185C1C(f32);
    extern f32 lbl_801D049C[], lbl_801D04A0[];
    extern f32 lbl_8026CBF8;
    f32 matrix[16];
    void *effect;
    u32 i = 0;
    void *object;
    f32 previous;
    object = M2C_FIELD(M2C_FIELD(args, void **, 0), void **, 0x2C);
    effect = M2C_FIELD(object, void **, 0x150);
    fn_8016FFF0((s32)object, matrix);
    previous = lbl_8026CBF8;
    while (i < fn_80185C1C(*M2C_FIELD(args, f32 **, 0xC))) {
        ++i;
        fn_80155F28(effect, object, matrix);
        lbl_8026CBF8 += lbl_801D049C[0];
    }
    M2C_FIELD(M2C_FIELD(object, void **, 0x150), f32 *, 0x168) = lbl_801D04A0[0];
    lbl_8026CBF8 = previous;
    return 1;
}
