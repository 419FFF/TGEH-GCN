#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec251E0;

typedef struct {
    f32 value;
    u8 pad4[0x14];
} Axis251E0;

typedef struct {
    u8 pad0[4];
    s32 type;
    u8 pad8[8];
    Axis251E0 *axes;
} Pad251E0;

typedef struct {
    u8 pad0[4];
    s32 anim;
    f32 speed;
} Move251E0;

typedef struct {
    u8 pad0[4];
    f32 matrix[16];
    u8 pad44[0x60];
    Vec251E0 vel;
    u8 padB0[0xB4];
    Move251E0 move;
    u8 pad170[0x48];
    s32 changed;
    u8 pad1BC[0x20];
    s32 slowA;
    s32 slowB;
} State251E0;

s32 fn_800251E0(void *entity, State251E0 *state)
{
    s32 fn_800CCCA4(s32);
    s32 fn_80025080(void *, State251E0 *, s32, f32);
    f32 *fn_800AE1D0(void *, const char *, s32);
    void fn_8016FFF0(void *, f32 *);
    f32 fn_8018566C(f32);
    f32 fn_80185674(f32);
    f32 fn_80185710(f32);
    f32 fn_80185758(f32);
    f32 fn_8018597C(f32, f32);
    f32 fn_80186040(f32 *);
    void fn_80186174(Vec251E0 *);
    void fn_80186980(f32 *);
    void fn_8018702C(Vec251E0 *, f32 *);
    void fn_80187090(Vec251E0 *, Vec251E0 *, f32 *);
    void fn_80187790(f32 *, f32);
    void fn_801878C8(f32 *, f32, f32, f32);
    extern Pad251E0 *lbl_8026BEAC;
    extern s32 lbl_8026C148;
    extern s32 lbl_8026C14C;
    extern void *lbl_8026C218;
    Vec251E0 vel;
    f32 camera[16];
    Vec251E0 dir;
    Vec251E0 local;
    f32 facing[16];
    f32 stick[2];
    Move251E0 *move = &state->move;
    f32 *mtx;
    u32 pos;
    f32 angle;
    f32 turn;
    f32 sign;
    s32 mode;

    if (fn_800CCCA4(4)) {
        return 0;
    }
    if (lbl_8026BEAC->type == 3) {
        pos = lbl_8026C14C;
        angle = fn_8018566C(lbl_8026BEAC->axes[pos].value);
    } else {
        stick[0] = lbl_8026BEAC->axes[lbl_8026C148].value;
        stick[1] = lbl_8026BEAC->axes[lbl_8026C14C].value;
        if (fn_800CCCA4(5)) {
            if (__builtin_fabsf(stick[0] * 2.0f) < __builtin_fabsf(stick[1])) {
                stick[1] = stick[0] = 0.0f;
            } else {
                f32 len = fn_80185674(stick[0] * stick[0] + stick[1] * stick[1]);

                if (stick[0] < 0.0f) {
                    len = -len;
                    stick[0] = len * fn_80185758(0.34906587f);
                    len *= fn_80185710(0.34906587f);
                    stick[1] = len;
                } else {
                    stick[0] = len * fn_80185758(0.34906587f);
                    stick[1] = len * fn_80185710(0.34906587f);
                }
            }
        }
        fn_8018597C(stick[0], stick[1]);
        angle = fn_80186040(stick);
    }
    mode = fn_80025080(entity, state, move->anim, angle);
    if (state->changed) {
        state->changed = 0;
        if (mode) {
            mode = 2;
        }
    }
    switch (mode) {
    case 0:
        fn_800AE1D0(entity, "AnimationFramesStand", 0);
        move->speed = 0.0f;
        break;
    case 1:
        move->speed = *fn_800AE1D0(entity, "SpeedTipToe", 0);
        break;
    case 2:
        move->speed = *fn_800AE1D0(entity, "SpeedWalk", 0);
        break;
    case 3:
        move->speed = *fn_800AE1D0(entity, "SpeedRun", 0);
        break;
    default:
        move->speed = 0.0f;
        break;
    }
    vel.x = 0.0f;
    vel.y = 0.0f;
    vel.z = move->speed;
    if (lbl_8026BEAC->type == 3) {
        if (lbl_8026BEAC->axes[lbl_8026C14C].value < 0.0f) {
            vel.z = -vel.z;
        }
        fn_80187790(state->matrix, lbl_8026BEAC->axes[lbl_8026C148].value * 0.1f);
        fn_8018702C(&vel, state->matrix);
        state->vel.x = vel.x;
        state->vel.z = vel.z;
    } else if (move->speed != 0.0f) {
        fn_8016FFF0(lbl_8026C218, camera);
        dir.x = stick[0];
        dir.z = stick[1];
        dir.y = 0.0f;
        fn_8018702C(&dir, camera);
        fn_80187090(&local, &dir, state->matrix);
        dir.y = 0.0f;
        local.y = 0.0f;
        fn_80186174(&dir);
        fn_80186174(&local);
        turn = fn_8018597C(local.x, local.z);
        if (turn < 0.0f) {
            sign = -1.0f;
        } else {
            sign = 1.0f;
        }
        turn = fn_8018566C(turn);
        switch (mode) {
        case 0:
            if (turn > 0.1f) {
                turn = 0.1f;
                move->speed = 0.0f;
            }
            break;
        case 1:
            if (turn > 0.2f) {
                turn = 0.2f;
                move->speed = 0.0f;
            }
            break;
        case 2:
            if (turn > 0.6f) {
                turn = 0.6f;
                move->speed = 0.0f;
            }
            break;
        case 3:
            if (turn > 0.6f) {
                turn = 0.6f;
                move->speed *= 0.5f;
            }
            break;
        }
        if (state->slowA || state->slowB) {
            turn *= 0.5f;
        }
        turn *= sign;
        fn_80186980(facing);
        fn_801878C8(facing, 0.0f, turn + fn_8018597C(state->matrix[8], state->matrix[10]), 0.0f);
        pos = (u32)&state->matrix[12];
        facing[12] = ((f32 *)pos)[0];
        facing[13] = ((f32 *)pos)[1];
        facing[14] = ((f32 *)pos)[2];
        state->vel.x = dir.x * move->speed;
        state->vel.z = dir.z * move->speed;
        if (angle != 0.0f) {
            mtx = state->matrix;
            mtx[0] = facing[0];
            mtx[1] = facing[1];
            mtx[2] = facing[2];
            mtx[3] = facing[3];
            mtx[4] = facing[4];
            mtx[5] = facing[5];
            mtx[6] = facing[6];
            mtx[7] = facing[7];
            mtx[8] = facing[8];
            mtx[9] = facing[9];
            mtx[10] = facing[10];
            mtx[11] = facing[11];
            mtx[12] = facing[12];
            mtx[13] = facing[13];
            mtx[14] = facing[14];
            mtx[15] = facing[15];
        }
    }
    return mode;
}
