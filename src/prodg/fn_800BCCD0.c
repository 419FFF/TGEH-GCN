#include "common.h"

typedef struct {
    f32 m[4][4];
} ClockMtx;

extern s32 lbl_8026C040;
extern s32 lbl_8026BEC8;
extern f32 lbl_8026C038;
extern f32 lbl_8026C03C;
extern u8 *lbl_8026C030;
extern u8 *lbl_8026C034;
extern f32 lbl_802156F0[4];
extern f32 lbl_80215700[4];
extern s32 fn_80185C1C(f32 x);
extern void fn_80186980(ClockMtx *mtx);
extern void fn_8018782C(ClockMtx *mtx, f32 angle);
extern void fn_80185DC8(f32 *dst, void *src);
extern void fn_80186B1C(ClockMtx *dst, ClockMtx *src);
extern void fn_80185D18(f32 *dst, void *src);
extern void fn_8016FB30(void *model, ClockMtx *mtx, s32 flag);

void fn_800BCCD0(void) {
    ClockMtx rot;
    ClockMtx hand;
    f32 minutes;
    f32 hours;

    if (lbl_8026C040 != 0 && lbl_8026BEC8 == 1) {
        lbl_8026C038 += lbl_8026C03C / 25.0f;
        minutes = (f32)fn_80185C1C(lbl_8026C038 / 60.0f);
        minutes = lbl_8026C038 - minutes * 60.0f;
        hours = (f32)fn_80185C1C(lbl_8026C038 / 720.0f);
        hours = lbl_8026C038 / 60.0f - hours * 12.0f;

        fn_80186980(&rot);
        fn_8018782C(&rot, (minutes + 30.0f) * 3.1415927f * 2.0f / 60.0f);
        fn_80186980(&hand);
        fn_80185DC8(hand.m[3], lbl_8026C030 + 0xBC);
        fn_80186B1C(&hand, &rot);
        fn_80185D18(hand.m[3], lbl_8026C030 + 0xBC);
        fn_80185D18(hand.m[3], lbl_802156F0);
        fn_8016FB30(lbl_8026C030, &hand, 0);

        fn_80186980(&rot);
        fn_8018782C(&rot, (hours + 6.0f) * 3.1415927f * 2.0f / 12.0f);
        fn_80186980(&hand);
        fn_80185DC8(hand.m[3], lbl_8026C034 + 0xBC);
        fn_80186B1C(&hand, &rot);
        fn_80185D18(hand.m[3], lbl_8026C034 + 0xBC);
        fn_80185D18(hand.m[3], lbl_80215700);
        fn_8016FB30(lbl_8026C034, &hand, 0);
    }
}
