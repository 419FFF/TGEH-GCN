#include "common.h"

typedef struct {
    f32 x, y, z;
} PlayerVec;

typedef struct {
    f32 value;
    u8 unk4[0x14];
} PlayerAxis;

typedef struct {
    u8 unk0[4];
    s32 mode;
    u8 unk8[8];
    PlayerAxis *axes;
} PlayerInput;

typedef struct {
    u8 unk0[0x2C];
    s32 object;
} PlayerActor;

typedef struct {
    s32 unk0;
    f32 speed;
    u8 unk8[0xC];
    s32 unk14;
} PlayerSwim;

typedef struct {
    u8 unk0[4];
    f32 matrix[16];
    u8 unk44[0x60];
    PlayerVec velocity;
    u8 unkB0[0x280];
    PlayerSwim swim;
} PlayerState;

s32 fn_8002CACC(PlayerActor *actor, PlayerState *state) {
    f32 fn_8018566C(f32);
    f32 fn_8018597C(f32, f32);
    f32 fn_80186040(f32 *);
    s32 fn_800B01EC(void);
    s32 fn_80025080(PlayerActor *, PlayerState *, s32, f32);
    f32 *fn_800AE1D0(PlayerActor *, const char *, s32);
    void fn_8016FFF0(s32, f32 *);
    void fn_8016FB30(s32, f32 *, s32);
    void fn_80187790(f32 *, f32);
    void fn_8018702C(PlayerVec *, f32 *);
    void fn_80187090(PlayerVec *, PlayerVec *, f32 *);
    void fn_80186174(PlayerVec *);
    f32 fn_80186070(PlayerVec *);
    void fn_80186448(PlayerVec *, PlayerVec *, f32);
    void fn_80186980(f32 *);
    void fn_801878C8(f32 *, f32, f32, f32);
    extern PlayerInput *lbl_8026BEAC;
    extern s32 lbl_8026C14C;
    extern s32 lbl_8026C148;
    extern s32 lbl_8026BEB0;
    extern s32 lbl_8026C218;
    PlayerVec move;
    f32 matrix[16];
    f32 camera[16];
    PlayerVec forward;
    PlayerVec side;
    f32 turn[16];
    f32 stick[2];
    PlayerSwim *swim = &state->swim;
    f32 *dst;
    f32 amount;
    f32 angle;
    f32 sign;
    s32 type;

    if (lbl_8026BEAC->mode == 3) {
        amount = fn_8018566C(lbl_8026BEAC->axes[lbl_8026C14C].value);
    } else {
        stick[0] = lbl_8026BEAC->axes[lbl_8026C148].value;
        stick[1] = lbl_8026BEAC->axes[lbl_8026C14C].value;
        fn_8018597C(stick[0], stick[1]);
        amount = fn_80186040(stick);
    }
    if (state->swim.unk14 == 0 && !(fn_800B01EC() & 0x80)) {
        amount = 0.0f;
    }
    type = fn_80025080(actor, state, swim->unk0, amount);
    switch (type) {
    case 0:
        fn_800AE1D0(actor, "AnimationFramesTread", 0);
        swim->speed = 0.0f;
        break;
    case 1:
        swim->speed = *fn_800AE1D0(actor, "SpeedPaddle", 0);
        break;
    case 2:
        swim->speed = *fn_800AE1D0(actor, "SpeedSwim", 0);
        lbl_8026BEB0 = 1;
        break;
    case 3:
        swim->speed = *fn_800AE1D0(actor, "SpeedMotor", 0);
        lbl_8026BEB0 = 1;
        break;
    }
    move.x = 0.0f;
    move.y = 0.0f;
    move.z = swim->speed;
    if (lbl_8026BEAC->mode == 3) {
        if (lbl_8026BEAC->axes[lbl_8026C14C].value < 0.0f) {
            move.z = -move.z;
        }
        fn_8016FFF0(actor->object, matrix);
        fn_80187790(matrix, lbl_8026BEAC->axes[lbl_8026C148].value * 0.1f);
        fn_8016FB30(actor->object, matrix, 0);
        dst = state->matrix;
        dst[0] = matrix[0];
        dst[1] = matrix[1];
        dst[2] = matrix[2];
        dst[3] = matrix[3];
        dst[4] = matrix[4];
        dst[5] = matrix[5];
        dst[6] = matrix[6];
        dst[7] = matrix[7];
        dst[8] = matrix[8];
        dst[9] = matrix[9];
        dst[10] = matrix[10];
        dst[11] = matrix[11];
        dst[12] = matrix[12];
        dst[13] = matrix[13];
        dst[14] = matrix[14];
        dst[15] = matrix[15];
        fn_8018702C(&move, matrix);
        state->velocity.x = move.x;
        state->velocity.z = move.z;
        forward.x = matrix[8];
        forward.y = 0.0f;
        forward.z = matrix[10];
        fn_80186174(&forward);
        fn_80186448(&state->velocity, &forward, fn_80186070(&move));
    } else {
        fn_8016FFF0(actor->object, matrix);
        fn_8016FFF0(lbl_8026C218, camera);
        forward.x = stick[0];
        forward.z = stick[1];
        forward.y = 0.0f;
        fn_8018702C(&forward, camera);
        fn_80187090(&side, &forward, matrix);
        forward.y = 0.0f;
        side.y = 0.0f;
        fn_80186174(&forward);
        fn_80186174(&side);
        angle = fn_8018597C(side.x, side.z);
        if (angle < 0.0f) {
            sign = -1.0f;
        } else {
            sign = 1.0f;
        }
        angle = fn_8018566C(angle);
        switch (type) {
        case 0:
            if (angle > 0.1f) {
                angle = 0.1f;
                swim->speed = 0.0f;
            }
            break;
        case 1:
            if (angle > 0.2f) {
                angle = 0.2f;
                swim->speed = 0.0f;
            }
            break;
        case 2:
            if (angle > 0.3f) {
                angle = 0.3f;
                swim->speed = 0.0f;
            }
            break;
        case 3:
            if (angle > 0.3f) {
                angle = 0.3f;
                swim->speed *= 0.5f;
            }
            break;
        }
        angle *= sign * 0.75f;
        fn_80186980(turn);
        fn_801878C8(turn, 0.0f, angle + fn_8018597C(matrix[8], matrix[10]), 0.0f);
        state->velocity.x = forward.x * swim->speed;
        turn[12] = matrix[12];
        turn[13] = matrix[13];
        turn[14] = matrix[14];
        state->velocity.z = forward.z * swim->speed;
        if (amount != 0.0f) {
            fn_8016FB30(actor->object, turn, 0);
            dst = state->matrix;
            dst[0] = turn[0];
            dst[1] = turn[1];
            dst[2] = turn[2];
            dst[3] = turn[3];
            dst[4] = turn[4];
            dst[5] = turn[5];
            dst[6] = turn[6];
            dst[7] = turn[7];
            dst[8] = turn[8];
            dst[9] = turn[9];
            dst[10] = turn[10];
            dst[11] = turn[11];
            dst[12] = turn[12];
            dst[13] = turn[13];
            dst[14] = turn[14];
            dst[15] = turn[15];
        }
    }
    return type;
}
