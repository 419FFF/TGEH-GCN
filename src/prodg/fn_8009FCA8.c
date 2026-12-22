#include "common.h"

void fn_8009FCA8(void *arg0) {
    void *fn_8011B348(s32);
    M2C_UNK fn_8015C63C(s32, f32);
    M2C_UNK fn_8015D940(s32);
    M2C_UNK fn_8015DE54(s32, M2C_UNK);
    M2C_UNK fn_8016EFA4(void *, s32);
    M2C_UNK fn_8016F350(s32, void *, M2C_UNK);
    M2C_UNK fn_8016FB30(void *, M2C_UNK *, M2C_UNK);
    M2C_UNK fn_8016FEC0(void *);
    M2C_UNK fn_80186980(M2C_UNK *);
    extern const f32 lbl_801C5CBC[];
    extern u8 lbl_802093F0[];
    u8 *state = lbl_802093F0;
    extern s32 lbl_8026BDD4;
    f32 matrix[16];
    s32 *temp_r4;
    s32 temp_r27;
    void *temp_r3;

    temp_r27 = M2C_FIELD(state, s32 *, 4);
    fn_80186980((M2C_UNK *)matrix);
    temp_r4 = M2C_FIELD(M2C_FIELD(state, void **, 0), s32 **, 0x2C);
    if ((s32)temp_r4 != 0) {
        fn_8016EFA4(M2C_FIELD(state, void **, 0), *temp_r4);
    }
    fn_8016FB30(M2C_FIELD(state, void **, 0), (M2C_UNK *)matrix, 0);
    fn_8016FEC0(M2C_FIELD(state, void **, 0));
    temp_r3 = fn_8011B348(M2C_FIELD(arg0, s32 *, 0x2C));
    fn_8016F350(M2C_FIELD(temp_r3, s32 *, 0xD8), M2C_FIELD(state, void **, 0), 8);
    M2C_FIELD(state, void **, 8) = arg0;
    M2C_FIELD(state, void **, 0xC) = temp_r3;
    fn_8015DE54(M2C_FIELD(state, s32 *, 4), 0);
    fn_8015C63C(temp_r27 + 0x54, lbl_801C5CBC[0]);
    lbl_8026BDD4 = 0;
    fn_8015D940(M2C_FIELD(state, s32 *, 4));
}
