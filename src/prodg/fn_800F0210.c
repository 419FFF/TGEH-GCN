#include "common.h"

s32 fn_800F0210(void) {
    void fn_800F0988(void *, s32);
    void fn_80170440(void *, s32);
    void fn_801878C8(void *, f32, f32, f32);
    extern const f32 lbl_801CC8FC[], lbl_801CC900[], lbl_801CC904[], lbl_801CC908[];
    extern u8 lbl_8021CB14[];
    f32 speed;
    f32 position;
    s32 done = 0;
    u8 *matrix = lbl_8021CB14;
    u8 *state = (u8 *)((u32)matrix - 0x60);
    M2C_FIELD(state, s32 *, 0xEC) = 0;
    fn_80170440(M2C_FIELD(state, void **, 0x1BC), 0);
    speed = M2C_FIELD(state, f32 *, 0x12C) + lbl_801CC8FC[0];
    position = M2C_FIELD(state, f32 *, 0x128) + speed;
    M2C_FIELD(state, f32 *, 0x12C) = speed;
    M2C_FIELD(state, f32 *, 0x128) = position;
    if (position > lbl_801CC900[0]) {
        M2C_FIELD(state, f32 *, 0x128) = lbl_801CC900[0];
        done = 1;
    }
    fn_801878C8(matrix, M2C_FIELD(state, f32 *, 0x128) + lbl_801CC904[0], lbl_801CC904[0], lbl_801CC908[0]);
    fn_800F0988(matrix, M2C_FIELD(state, s32 *, 0x58));
    return done;
}
