#include "common.h"

void fn_80104A00(void) {
    void fn_80068114(void);
    void *fn_800AE5E0(u8 *);
    void fn_800B4A8C(s32, s32, s32, s32);
    void fn_800B73EC(void);
    void fn_800B76DC(s32);
    void fn_801006F8(s32, s32);
    void fn_80128E50(s32);
    s32 fn_80129684(u8 *);
    extern u8 lbl_801CE434[];
    extern u8 lbl_801CE5D4[];
    void *scene;
    void *state;

    fn_80128E50(fn_80129684(lbl_801CE5D4));
    fn_80068114();
    scene = fn_800AE5E0(lbl_801CE434);
    state = M2C_FIELD(scene, void **, 0x100);
    fn_80128E50(M2C_FIELD(state, s32 *, 0xE18));
    M2C_FIELD(state, s32 *, 0x40) = 0;
    fn_801006F8(M2C_FIELD(scene, s32 *, 0x2C), 1);
    M2C_FIELD(state, s32 *, 0x40) = 0;
    fn_800B4A8C(0x32, 0, 0, 0);
    fn_800B76DC(0);
    fn_800B73EC();
}
