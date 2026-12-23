#include "common.h"

typedef struct { f32 x, y, z; } Vec80008054;
typedef struct { f32 m[3][4]; } Mtx34_80008054;
typedef struct { f32 m[4][4]; } Mtx44_80008054;
typedef struct { u32 start, end; f32 time; } Anim80008054;
typedef struct { s32 id; void *obj; Vec80008054 pos; Vec80008054 vel; } Msg80008054;
typedef struct {
    Vec80008054 pos;
    u8 padC[4];
    s32 id;
    u8 pad14[0x10];
    u8 flag;
} Sub80008054;
typedef struct { s32 unk0; f32 y; s32 unk8, unkC; } Point80008054;
typedef struct { s32 unk0; Point80008054 *points; } PathData80008054;
typedef struct { PathData80008054 *data; u8 pad4[0x4C]; s32 index; u8 pad54[0x18]; f32 speed; } Path80008054;
typedef struct {
    s32 state;
    s32 *count;
    s32 unk8;
    u8 padC[0x68];
    u8 unk74[0x1C];
    f32 unk90;
    u8 pad94[4];
    f32 unk98;
    u8 pad9C[0x1D0];
    Path80008054 path;
    f32 angle;
    Vec80008054 target;
} State80008054;

extern void fn_8004AA00(void *, void *);
extern void fn_80050318(void *, void *);
extern s32 fn_80050114(void *, void *);
extern void fn_80041FB8(void *, void *, s32, s32, f32, f32);
extern void fn_800044D4(void *, s32, s32, f32);
extern void *fn_800AE1D0(void *, const char *, s32);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
extern s32 fn_800B3AC8(void *);
extern void fn_80158B90(void *, s32, void *);
extern void fn_80185E34(void *, void *, void *);
extern void fn_8016FFF0(void *, void *);
extern void fn_8018702C(void *, void *);
extern void fn_80185D18(void *, void *);
extern void fn_8016FB30(void *, void *, s32);
extern void fn_8016FEC0(void *);
extern f32 fn_800419FC(f32, f32);
extern void fn_80042414(void *, s32 *, s32, f32, void *, f32);
extern s32 fn_80041BFC(void *, void *, void *);
extern void fn_80041B04(void *, void *, void *, void *, f32);
extern f32 fn_80003E54(void *);
extern void *fn_80133F68();
extern s32 (*lbl_8026B8CC)(Msg80008054 *);
extern f32 lbl_8026A710;

void fn_80008054(u8 *obj) {
    State80008054 *state = *(State80008054 **)(obj + 0x100);

    switch (state->state) {
    case 0:
        state->state = 1;
        fn_8004AA00(obj, &state->unk8);
        state->unk8 = 0;
        fn_80050318(obj, &state->unk8);
    case 1: {
        Sub80008054 *sub;

        fn_80050114(obj, &state->unk8);
        fn_80041FB8(obj, state->unk74, 0, 0, state->unk98, 0.0f);
        sub = (Sub80008054 *)(obj + 0x140);
        if (sub->flag) {
            state->state = 3;
            fn_800044D4(sub, 1, 1, 2.0f);
            sub->flag = 0;
            if (lbl_8026B8CC != NULL) {
                Msg80008054 msg;

                msg.vel.x = msg.vel.y = msg.vel.z = 0.0f;
                msg.pos.x = sub->pos.x;
                msg.pos.y = sub->pos.y;
                msg.pos.z = sub->pos.z;
                msg.id = *(s32 *)(obj + 0x150);
                msg.obj = obj;
                lbl_8026B8CC(&msg);
            }
        }
        break;
    }
    case 3: {
        Anim80008054 *anim = fn_800AE1D0(obj, "AnimationFramesTakeoff", 0);

        fn_800B39CC(obj + 0x64, 1, anim->start, anim->end, anim->time, 0.2f);
        state->state = 4;
    }
    case 4:
        if (fn_800B3AC8(obj + 0x64) == 0) {
            {
                Vec80008054 diff[2];
                Mtx34_80008054 m1;
                Vec80008054 from;
                Mtx34_80008054 m2;
                Vec80008054 to;
                Mtx34_80008054 mtx;
                Vec80008054 pos;
                Anim80008054 *anim = fn_800AE1D0(obj, "AnimationFramesTakeoff", 0);

                state->state = 5;
                fn_800B39CC(obj + 0x64, 1, anim->start, anim->start, anim->time, 0.0f);
                fn_80158B90(*(void **)(obj + 0x98), 0, &m1);
                fn_800B39CC(obj + 0x64, 1, anim->end, anim->end, anim->time, 0.0f);
                fn_80158B90(*(void **)(obj + 0x98), 0, &m2);
                fn_80185E34(diff, &to, &from);
                fn_8016FFF0(*(void **)(obj + 0x2C), &mtx);
                fn_8018702C(diff, &mtx);
                fn_80185D18(&pos, diff);
                fn_8016FB30(*(void **)(obj + 0x2C), &mtx, 0);
                fn_8016FEC0(*(void **)(obj + 0x2C));
                anim = fn_800AE1D0(obj, "AnimationFramesWalk", 0);
                fn_800B39CC(obj + 0x64, 2, anim->start, anim->end, anim->time, 0.0f);
                state->angle = fn_800419FC(mtx.m[2][0], mtx.m[2][2]);
                fn_80042414(&state->path, state->count, -2, state->unk90 * 1.5f, &pos,
                            *(f32 *)fn_800AE1D0(obj, "SpeedFly", 0));
                {
                    Vec80008054 *target = &state->target;

                    state->target.x = pos.x;
                    target->y = pos.y;
                    target->z = pos.z;
                }
            }
        }
        break;
    case 5: {
        Mtx44_80008054 mtx;
        Vec80008054 *target = &state->target;
        s32 index;
        f32 y, step;

        fn_80041BFC(&state->path, target, &state->angle);
        {
            Vec80008054 up = { 0.0f, 1.0f, 0.0f };
            Vec80008054 eye;

            fn_80133F68(&eye, 0, 0xC);
            fn_80041B04(&mtx, &eye, target, &up, state->angle);
        }
        index = state->path.index;
        if (index == *state->count) {
            index = 0;
        }
        y = state->path.data->points[index].y;
        step = lbl_8026A710 * state->path.speed * 0.25f;
        if (state->target.y > y) {
            if (state->target.y - step > y) {
                state->target.y = state->target.y - step;
            } else {
                state->target.y = y;
            }
        } else {
            if (state->target.y + step < y) {
                state->target.y = state->target.y + step;
            } else {
                state->target.y = y;
            }
        }
        mtx.m[3][1] = state->target.y;
        fn_8016FB30(*(void **)(obj + 0x2C), &mtx, 0);
        {
            Sub80008054 *sub = (Sub80008054 *)(obj + 0x140);

            if (sub->flag) {
                if (fn_80003E54(obj) != 0.0f) {
                    Anim80008054 *anim = fn_800AE1D0(obj, "AnimationFramesDeath", 0);

                    fn_800B39CC(obj + 0x64, 1, anim->start, anim->end, anim->time, 0.2f);
                    fn_800044D4(sub, 0, 0, (f32)(anim->end - anim->start) / anim->time);
                    state->state = 6;
                }
                if (lbl_8026B8CC != NULL) {
                    Msg80008054 msg;

                    msg.vel.x = msg.vel.y = msg.vel.z = 0.0f;
                    msg.pos.x = sub->pos.x;
                    msg.pos.y = sub->pos.y;
                    msg.pos.z = sub->pos.z;
                    msg.id = *(s32 *)(obj + 0x150);
                    msg.obj = obj;
                    lbl_8026B8CC(&msg);
                }
            }
        }
        break;
    }
    case 6:
        if (fn_800B3AC8(obj + 0x64) == 0) {
            state->state = 7;
        }
        break;
    }
}
