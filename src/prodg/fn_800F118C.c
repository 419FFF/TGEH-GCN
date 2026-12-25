#include "common.h"

typedef struct {
    f32 m[4][4];
} Mtx118C;
typedef struct {
    s32 unk0;
    void *obj;
    u8 pad8[0x90];
    s32 state;
} Chan118C;
typedef struct {
    s32 unk0;
    s32 snd;
    u8 pad8[0x84];
    s32 unk8C;
    u8 pad90[0x21C];
    u8 unk2AC[0x25F8];
    u8 unk28A4;
    u8 pad28A5[7];
    f32 unk28AC;
    f32 unk28B0;
    f32 unk28B4;
} Bomb118C;
typedef struct {
    u8 pad0[0x10];
    s16 unk10;
    u8 pad12[6];
} Level118C;
typedef struct {
    u8 pad0[0x10];
    Level118C *levels;
} Game118C;

extern Chan118C lbl_8021D5E8[2];
extern Bomb118C lbl_8021D720;
extern s32 lbl_8026AA48;
extern f32 lbl_8026BE94;
extern s32 lbl_8026A9EC;
extern Game118C *lbl_8026BEAC;
extern s32 lbl_8026C16C;

extern void fn_800F061C(const char *, s32);
extern void fn_800F08A8(Chan118C *, const char *, s32);
extern void fn_800F1F68(void *, s32, s32);
extern s32 fn_800F21AC(void);
extern s32 fn_80129604(s32, const char *);
extern void fn_80128CEC(s32, s32);
extern void fn_800F1CB8(void);
extern void fn_800F1E70(void);
extern void fn_800F2684(void);
extern s32 fn_800F2468(void);
extern s32 fn_800F23DC(s32);
extern void fn_8010B408(s32, f32, f32);
extern void fn_800F1BBC(void);
extern void fn_8016FFF0(void *, Mtx118C *);
extern void fn_8009F620(Mtx118C *);
extern void fn_8000EA38(s32, s32, s32);
extern void fn_8009E998(const char *, s32, Mtx118C *, s32, s32);
extern void fn_8009D064(f32 *, f32 *, u32, s32, f32, f32);
extern void fn_800F228C(void *);
extern void fn_800F332C(void);
extern s32 fn_800F0918(void);

void fn_800F118C(void) {
    Chan118C *chan = lbl_8021D5E8;
    Bomb118C *bomb = &lbl_8021D720;
    s32 check = 0;
    s32 done = 0;

    switch (chan[1].state) {
    case 0x11:
        lbl_8026AA48 = 0;
        chan[1].state = 0x12;
        break;
    case 0x12: {
        f32 t = lbl_8026AA48 * 0.05f;
        s8 count = 3 - (s32)t;

        if (count <= 0) {
            count = 1;
        }
        fn_800F061C("AnimationFramesPoint", 0x13);
        fn_800F08A8(&chan[0], "AnimationFramesStand", 2);
        fn_800F1F68(bomb->unk2AC, count, 1);
        fn_800F21AC();
        lbl_8026AA48++;
        if (!(lbl_8026AA48 & 1)) {
            fn_80128CEC(fn_80129604(bomb->snd, "SFX_bombleftright"), 0);
        }
        break;
    }
    case 0x13:
        fn_800F061C("AnimationFramesLeversStart", 0x14);
        break;
    case 0x14:
        chan[1].state = 0x15;
        bomb->unk28AC = lbl_8026BE94;
        fn_80128CEC(fn_80129604(bomb->snd, "bombfizz"), 1);
        break;
    case 0x15:
        fn_800F08A8(&chan[1], "AnimationFramesLeversLoop", 2);
        chan[0].state = 0x1B;
        fn_800F1CB8();
        fn_800F1E70();
        fn_800F2684();
        done = fn_800F2468();
        if (lbl_8026BEAC->levels[lbl_8026C16C].unk10 != 0 && bomb->unk28A4 == 3) {
            s32 result = fn_800F21AC();

            check = 1;
            if (result == 0) {
                fn_80128CEC(fn_80129604(bomb->snd, "bombnegative"), 0);
            } else if (result == 3) {
                fn_80128CEC(fn_80129604(bomb->snd, "bombpositive"), 0);
            } else {
                fn_80128CEC(fn_80129604(bomb->snd, "bombneutral"), 0);
            }
            if (result == 3) {
                lbl_8021D5E8[1].state = 0x16;
                lbl_8021D5E8[0].state = 0x1C;
                bomb->unk28B0 = lbl_8026BE94;
            }
        }
        if (fn_800F23DC(check)) {
            lbl_8021D5E8[1].state = 0x18;
            bomb->unk28B4 = lbl_8026BE94;
            fn_8010B408(0, 50.0f, 5.0f);
            fn_80128CEC(fn_80129604(lbl_8021D720.snd, "bombexplosion"), 0);
        }
        break;
    case 0x16:
        fn_800F2684();
        if (lbl_8026BE94 - bomb->unk28B0 >= 0.5f) {
            fn_80128CEC(fn_80129604(bomb->snd, "bombcartsqueak"), 0);
            bomb->unk28B0 = lbl_8026BE94;
        }
        break;
    case 0x17:
        lbl_8021D720.unk0 = 1;
    case 0x19:
        fn_800F1BBC();
        return;
    case 0x18:
        if (lbl_8026BE94 - bomb->unk28B4 < 5.0f) {
            if (lbl_8026A9EC == 0) {
                Mtx118C mtx;

                fn_8016FFF0(*(void **)((u8 *)chan[0].obj + 0x2C), &mtx);
                fn_8009F620(&mtx);
                mtx.m[3][0] += 250.0f;
                mtx.m[3][1] += 400.0f;
                fn_8000EA38(bomb->unk8C, 0xFF, 1);
                fn_8009E998("BombExplosion", bomb->unk8C, &mtx, 0, 0);
                fn_8009E998("BombExplosion2", bomb->unk8C, &mtx, 0, 0);
                fn_8009E998("BombExplosion3", bomb->unk8C, &mtx, 0, 0);
                {
                    f32 color[4] = { 0.0f, 0.0f, 1.0f, 1.0f };

                    fn_8009D064(color, mtx.m[3], 0xFF4080C0, 0, 500.0f, 1.0f);
                }
                mtx.m[3][2] += 200.0f;
                lbl_8026A9EC = 1;
            }
        } else {
            chan[1].state = 0x19;
        }
        return;
    }

    if (done) {
        fn_800F228C(NULL);
    } else {
        fn_800F228C(bomb->unk2AC);
    }
    fn_800F332C();
    if (fn_800F0918() != 0 || bomb->unk0 != 0) {
        bomb->unk0 = 1;
        fn_800F1BBC();
    }
}
