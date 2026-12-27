#include "common.h"

typedef struct Vec332B4 {
    f32 x, y, z;
} Vec332B4;

typedef struct Move332B4 {
    s32 flags;
    Vec332B4 delta;
    u8 pad10[0x24];
    u32 result;
    u8 pad38[0x40];
    f32 stepHeight;
    f32 wallHeight;
    u8 pad80[4];
    Vec332B4 normal;
    u8 pad90[0xA0];
    void *list;
    u8 pad134[4];
} Move332B4;

typedef struct Hero332B4 {
    u8 pad0[0x34];
    f32 height;
} Hero332B4;

typedef struct State332B4 {
    s32 state;
    f32 mtx[4][4];
    u8 pad44[0x48];
    Vec332B4 vel;
    u8 pad98[0x144];
    s32 landed;
    u8 pad1E0[0x23C];
    s32 side;
    f32 wallHeight;
} State332B4;

extern f32 lbl_8026A710;
extern s32 lbl_8026C228;
extern u8 lbl_801F1094[];
extern int fn_800251E0(Hero332B4 *, State332B4 *);
extern void *fn_80133F68(void *, int, u32);
extern void fn_8006E56C(Hero332B4 *, f32 (*)[4], Move332B4 *);
extern void fn_80186174(Vec332B4 *);
extern void fn_80096F98(s32);
extern s32 fn_80003E3C(Hero332B4 *);
extern s32 fn_80129684(const char *);
extern void fn_80128CB0(s32, Hero332B4 *, s32);

static inline void Vec332B4Set(Vec332B4 *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

void fn_800332B4(Hero332B4 *hero, State332B4 *state)
{
    Move332B4 move;

    if (state->vel.y > 0.0f)
        state->vel.y += lbl_8026A710 * -4000.0f;
    else
        state->vel.y += lbl_8026A710 * -4000.0f;
    if (state->vel.y < -3000.0f)
        state->vel.y = -3000.0f;
    fn_800251E0(hero, state);
    fn_80133F68(&move, 0, sizeof(move));
    move.flags = 0x15B;
    move.delta.x = state->vel.x * lbl_8026A710;
    move.delta.z = state->vel.z * lbl_8026A710;
    move.delta.y = state->vel.y * lbl_8026A710;
    move.list = lbl_801F1094;
    fn_8006E56C(hero, state->mtx, &move);
    if (move.result & 0x102)
        goto fall;
    if ((move.result & 0x40) && move.normal.y != 0.0f) {
        fn_80186174(&move.normal);
        if (move.normal.y > 0.9f) {
            state->vel.y = 0.0f;
            state->state = 2;
            fn_80096F98(2);
            return;
        }
    }
    if (move.result & 0x20) {
    fall:
        state->state = 2;
        state->vel.y = 0.0f;
        fn_80096F98(2);
        return;
    }
    if ((move.result & 0x480) && (lbl_8026C228 != 5 || !fn_80003E3C(hero))) {
        state->state = 0x4C;
        state->wallHeight = move.wallHeight;
        state->side = (move.result >> 10) & 1;
        fn_80096F98(2);
        return;
    }
    if ((move.result & 0x10) && state->vel.y < 0.0f && move.stepHeight > hero->height * 1.5f) {
        state->state = 0x10;
        state->vel.x = 0.0f;
        state->vel.z = 0.0f;
        return;
    }
    if ((move.result & 0x200) && move.wallHeight - state->mtx[3][1] > 0.0f) {
        if (!state->landed) {
            fn_80128CB0(fn_80129684("plopintoswamp"), hero, 0);
            Vec332B4Set(&state->vel, 0.0f, 0.0f, 0.0f);
        }
        state->landed = 1;
        if (state->vel.y < 0.0f)
            state->state = 2;
        return;
    }
    state->landed = 0;
}
