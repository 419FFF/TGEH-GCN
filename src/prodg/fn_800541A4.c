#include "common.h"

typedef struct { f32 x, y, z; } Vec800541A4;
typedef f32 Mtx800541A4[4][4];
typedef struct { u32 start, end; f32 time; } Anim800541A4;
typedef struct { s32 id; void *obj; Vec800541A4 pos; Vec800541A4 vel; } Msg800541A4;
typedef struct {
    s32 state;
    Anim800541A4 *anim;
    s32 sound8;
    s32 soundC;
    s32 sound10;
    s32 sound14;
    s32 *unk18;
    f32 *unk1C;
    u8 unk20[0xC];
    f32 timer;
} State800541A4;

extern void fn_800B31A8(s32, s32, s32, s32, f32, f32);
extern s32 fn_80041FB8(void *, void *, s32, s32, f32, f32);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
extern void fn_8016FFF0(void *, Mtx800541A4);
extern s32 fn_800049A8(void *, Mtx800541A4, s32, f32);
extern s32 fn_800B3AC8(void *);
extern s32 fn_800B3568(s32);
extern f32 fn_80003E54(void *);
extern void fn_800044D4(void *, s32, s32, f32);
extern s32 (*lbl_8026B8CC)(Msg800541A4 *);
extern f32 lbl_8026A710;

void fn_800541A4(u8 *obj) {
    State800541A4 *state = *(State800541A4 **)(obj + 0x100);
    union {
        Mtx800541A4 mtx;
        Msg800541A4 msg;
    } u;

    switch (state->state) {
    case 0:
        fn_800B31A8(state->sound8, 1, 0, 0, 24.0f, 0.0f);
        obj[0x14] = 0;
        *(u16 *)(obj + 0x10) |= 0x800;
        state->state = 1;
        break;
    case 1:
        fn_800B31A8(state->sound8, 1, 0, 0xFFFF, 24.0f, 0.0f);
        obj[0x14] = 2;
        state->state = 2;
        break;
    case 2:
        if (fn_800B3568(state->sound8) == 0) {
            state->state = 9;
        }
        break;
    case 4:
        fn_800B31A8(state->soundC, 2, 0, 0xFFFF, 24.0f, 0.2f);
        state->state = 5;
        break;
    case 5:
        if (fn_80041FB8(obj, state->unk20, 1, 0, 0.0f, 0.0f) & 2) {
            state->state = 9;
        }
        break;
    case 9: {
        Anim800541A4 *anim = state->anim;

        fn_800B39CC(obj + 0x64, 1, anim->start, anim->end, anim->time, 0.2f);
        state->state = 10;
        break;
    }
    case 10:
        fn_8016FFF0(*(void **)(obj + 0x2C), u.mtx);
        fn_800049A8(obj, u.mtx, *state->unk18, 15.0f);
        if (fn_800B3AC8(obj + 0x64) == 0) {
            if (fn_80041FB8(obj, state->unk20, 1, 0, 0.0f, 0.0f) & 2) {
                state->state = 9;
            } else {
                state->state = 4;
            }
        }
        break;
    case 6:
        if (fn_800B3568(state->sound10) == 0) {
            obj[0x164] = 0;
            *(s32 *)(obj + 0x150) = 0;
            obj[0x165] = 0;
            state->state = 7;
            state->timer = *state->unk1C;
            obj[0x14] = 0;
        }
        break;
    case 7:
        state->timer -= lbl_8026A710;
        if (state->timer <= 0.0f) {
            fn_800B31A8(state->sound14, 1, 2, 0xFFFF, 24.0f, 0.0f);
            state->state = 8;
            obj[0x14] = 2;
        }
        break;
    case 8:
        if (fn_800B3568(state->sound14) == 0) {
            state->state = 9;
        }
        break;
    }

    if (obj[0x164]) {
        obj[0x164] = 0;
        *(s32 *)(obj + 0x150) = 0;
        if (fn_80003E54(obj) > 0.000001f) {
            Vec800541A4 *sub = (Vec800541A4 *)(obj + 0x140);

            if (lbl_8026B8CC != NULL) {
                u.msg.vel.x = u.msg.vel.y = u.msg.vel.z = 0.0f;
                u.msg.pos.x = sub->x;
                u.msg.pos.y = sub->y;
                u.msg.pos.z = sub->z;
                u.msg.id = *(s32 *)(obj + 0x150);
                u.msg.obj = obj;
                lbl_8026B8CC(&u.msg);
            }
            fn_800B31A8(state->sound10, 1, 0, 0x14, 24.0f, 0.2f);
            state->state = 6;
            fn_800044D4(sub, 0, 0, -1.0f);
        }
    }
}
