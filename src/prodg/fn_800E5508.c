#include "common.h"

typedef struct Mtx800E5508 {
    f32 m[4][4];
} Mtx800E5508;

typedef struct Obj800E5508 {
    u8 pad0[0x2C];
    s32 unk2C;
} Obj800E5508;

typedef struct State800E5508 {
    Obj800E5508 *actor;
    s32 sound;
    u8 pad8[0x19F4 - 0x8];
    s32 unk19F4;
    u8 pad19F8[0x1A10 - 0x19F8];
    s32 handles[7];
    u8 pad1A2C[0x1A48 - 0x1A2C];
    s32 visible[7];
    s32 state;
    f32 timer;
    s32 done;
    u8 pad1A70[4];
    s32 frames;
    s32 selected;
    u8 pad1A7C[0x1ABC - 0x1A7C];
    s32 unk1ABC;
    s32 unk1AC0;
    u8 pad1AC4[4];
    s32 moving;
    f32 moveX;
    f32 moveY;
    s32 moveIndex;
} State800E5508;

typedef struct Input800E5508 {
    f32 value;
    u8 pad4[0xC];
    s16 pressed;
    u8 pad12[6];
} Input800E5508;

typedef struct Pad800E5508 {
    u8 pad0[0x10];
    Input800E5508 *inputs;
} Pad800E5508;

extern State800E5508 lbl_80218E2C;
extern Mtx800E5508 lbl_8021A97C[];
extern f32 lbl_8026A710;
extern s32 lbl_801E1FA4[][11];
extern f32 lbl_801E1F18[];
extern f32 lbl_801E1F34[];
extern s32 lbl_801E1F50[];
extern s32 lbl_801E1F6C[];
extern s32 lbl_801E1F88[];
extern Pad800E5508 *lbl_8026BEAC;
extern s32 lbl_8026C148;
extern s32 lbl_8026C14C;
extern s32 lbl_8026C168;
extern s32 lbl_8026C16C;
extern f32 lbl_8026A9C0;
extern f32 lbl_8026A9C4;
extern s32 lbl_8026A984;
extern f32 lbl_8026C3BC;
extern f32 lbl_8026C3C0;
extern f32 lbl_8026C3C4;

extern s32 fn_800E7B48(s32);
extern s32 fn_800E5050(s32, s32);
extern s32 fn_80129604(s32, const char *);
extern void fn_80128CEC(s32, s32);
extern void fn_800E5218(s32);
extern void fn_800E4CC8(s32, s32, s32);
extern void fn_800E4E24(s32, s32, s32);
extern void fn_8016FFF0(s32, Mtx800E5508 *);
extern void fn_80186A68(Mtx800E5508 *, Mtx800E5508 *, Mtx800E5508 *);
extern void fn_8016FB30(s32, Mtx800E5508 *, s32);

void fn_800E5508(void)
{
    Mtx800E5508 m;
    Mtx800E5508 out;
    s32 i;
    s32 j;
    s32 next;
    s32 k;

    lbl_80218E2C.unk19F4 = 1;
    if (lbl_80218E2C.done)
        return;
    lbl_80218E2C.timer += lbl_8026A710;
    lbl_80218E2C.frames++;
    if (lbl_80218E2C.state == 2) {
        lbl_80218E2C.unk19F4 = 0;
    } else {
        lbl_80218E2C.unk19F4 = 1;
        lbl_80218E2C.done = 1;
        for (i = 3; i <= 7; i++) {
            for (j = 3; j < 8; j++) {
                if (lbl_801E1FA4[i][j] == 0)
                    lbl_80218E2C.done = 0;
            }
        }
        if (lbl_80218E2C.done)
            return;
    }

    switch (lbl_80218E2C.state) {
    case 0:
        if (lbl_80218E2C.selected != -1) {
            lbl_80218E2C.state = 1;
        } else {
            lbl_80218E2C.unk1ABC = 1;
            lbl_80218E2C.unk1AC0 = 0;
            for (i = 0; i < 7; i++) {
                if (fn_800E7B48(lbl_80218E2C.handles[i]))
                    lbl_80218E2C.unk1AC0 = 1;
            }
            if (lbl_8026BEAC->inputs[lbl_8026C168].pressed > 0) {
                for (i = 0; i < 7; i++) {
                    if (fn_800E7B48(lbl_80218E2C.handles[i]))
                        lbl_80218E2C.selected = i;
                }
                if (lbl_80218E2C.selected != -1) {
                    if (fn_800E5050(lbl_80218E2C.selected, 1))
                        fn_80128CEC(fn_80129604(lbl_80218E2C.sound, "SFX_Pickup"), 0);
                }
            }
        }
        break;
    case 1:
        lbl_80218E2C.unk1ABC = 0;
        if (lbl_80218E2C.moving) {
            f32 dx, dy;
            m = lbl_8021A97C[lbl_80218E2C.moveIndex];
            dx = lbl_80218E2C.moveX * 0.25f;
            dy = lbl_80218E2C.moveY * 0.25f;
            m.m[3][0] -= dx;
            m.m[3][1] -= dy;
            lbl_8026A9C0 += dx;
            lbl_8026A9C4 += dy;
            lbl_8021A97C[lbl_80218E2C.moveIndex] = m;
            lbl_80218E2C.moving--;
        }
        if (lbl_8026BEAC->inputs[lbl_8026C16C].pressed > 0.5f)
            fn_800E5218(lbl_80218E2C.selected);
        if (lbl_80218E2C.moving)
            break;
        if (lbl_8026BEAC->inputs[lbl_8026C168].pressed > 0) {
            if (fn_800E5050(lbl_80218E2C.selected, -1)) {
                lbl_80218E2C.selected = -1;
                fn_80128CEC(fn_80129604(lbl_80218E2C.sound, "SFX_Drop"), 0);
            } else {
                fn_80128CEC(fn_80129604(lbl_80218E2C.sound, "SFX_Error"), 0);
            }
        }
        if (lbl_80218E2C.moving)
            break;
        if (lbl_8026BEAC->inputs[lbl_8026C148].value > 0.5f)
            fn_800E4CC8(lbl_80218E2C.selected, -1, 0);
        else if (lbl_8026BEAC->inputs[lbl_8026C148].value < -0.5f)
            fn_800E4CC8(lbl_80218E2C.selected, 1, 0);
        else if (lbl_8026BEAC->inputs[lbl_8026C14C].value > 0.5f)
            fn_800E4CC8(lbl_80218E2C.selected, 0, -1);
        else if (lbl_8026BEAC->inputs[lbl_8026C14C].value < -0.5f)
            fn_800E4CC8(lbl_80218E2C.selected, 0, 1);
        break;
    case 2:
        m = lbl_8021A97C[0];
        lbl_8026C3BC = m.m[3][0];
        lbl_8026C3C4 = m.m[3][2];
        lbl_8026C3C0 = m.m[3][0];
        for (k = 0; k < 7; k = next) {
            fn_800E5050(k, 1);
            next = k + 1;
            for (j = 0; j < lbl_801E1F88[k]; j++)
                fn_800E5218(k);
            fn_800E4E24(k, lbl_801E1F50[k], lbl_801E1F6C[k]);
            fn_800E5050(k, -1);
        }
        lbl_80218E2C.state = 0;
        lbl_8026A984 = 1;
        lbl_80218E2C.moving = 0;
        break;
    }

    fn_8016FFF0(lbl_80218E2C.actor->unk2C, &m);
    for (i = 0; i < 7; i++) {
        fn_80186A68(&out, &lbl_8021A97C[i], &m);
        fn_8016FB30(lbl_80218E2C.handles[i], &out, 1);
        if (lbl_801E1F18[i] < -3.0f || lbl_801E1F18[i] > 3.0f || lbl_801E1F34[i] < -3.0f || lbl_801E1F34[i] > 3.0f)
            lbl_80218E2C.visible[i] = 0;
        else
            lbl_80218E2C.visible[i] = 1;
    }
}
