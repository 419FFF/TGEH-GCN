#include "common.h"

typedef struct {
    f32 m[16];
} SpinMtx;

extern f32 lbl_802159D8[10];
extern f32 lbl_80215A00[10];
extern f32 lbl_80215A28[10];
extern u8 *lbl_80215730[10];
extern SpinMtx lbl_80215758[10];
extern void fn_80186980(SpinMtx *mtx);
extern void fn_801878C8(SpinMtx *mtx, f32 x, f32 y, f32 z);
extern void fn_80185DC8(f32 *dst, void *src);
extern void fn_80186B1C(SpinMtx *dst, SpinMtx *src);
extern void fn_80185D18(f32 *dst, void *src);
extern void fn_8016FB30(void *model, SpinMtx *mtx, s32 flag);

static inline void spinMtxCopy(f32 *dst, f32 *src) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    dst[6] = src[6];
    dst[7] = src[7];
    dst[8] = src[8];
    dst[9] = src[9];
    dst[10] = src[10];
    dst[11] = src[11];
    dst[12] = src[12];
    dst[13] = src[13];
    dst[14] = src[14];
    dst[15] = src[15];
}

void fn_800BCFD0(void) {
    u32 i;
    u8 *model;
    SpinMtx hand;
    SpinMtx rot;

    lbl_80215A28[0] += 0.04f;
    lbl_80215A00[1] += 0.04f;
    lbl_80215A28[2] += 0.04f;
    lbl_80215A28[3] += 0.04f;
    lbl_802159D8[4] += 0.04f;
    lbl_802159D8[5] += 0.04f;
    lbl_80215A28[6] += 0.04f;
    lbl_80215A28[7] += 0.04f;
    lbl_802159D8[8] -= 0.08f;
    lbl_80215A28[9] += 0.04f;

    for (i = 0; i < 10; i++) {
        model = lbl_80215730[i];
        if (lbl_802159D8[i] > 3.1415927f) {
            lbl_802159D8[i] -= 6.2831855f;
        }
        if (lbl_802159D8[i] < -3.1415927f) {
            lbl_802159D8[i] += 6.2831855f;
        }
        if (lbl_80215A00[i] > 3.1415927f) {
            lbl_80215A00[i] -= 6.2831855f;
        }
        if (lbl_80215A00[i] < -3.1415927f) {
            lbl_80215A00[i] += 6.2831855f;
        }
        if (lbl_80215A28[i] > 3.1415927f) {
            lbl_80215A28[i] -= 6.2831855f;
        }
        if (lbl_80215A28[i] < -3.1415927f) {
            lbl_80215A28[i] += 6.2831855f;
        }
        fn_80186980(&rot);
        fn_801878C8(&rot, lbl_802159D8[i], lbl_80215A00[i], lbl_80215A28[i]);
        spinMtxCopy(hand.m, lbl_80215758[i].m);
        fn_80185DC8(&hand.m[12], model + 0xBC);
        fn_80186B1C(&hand, &rot);
        fn_80185D18(&hand.m[12], model + 0xBC);
        fn_8016FB30(model, &hand, 0);
    }
}
