#include "common.h"

typedef struct {
    f32 current[16];
    f32 previous[16];
    u8 unk80[8];
} BodyPart;

typedef struct {
    BodyPart upper[7];
    BodyPart lower[7];
} BodyLimbs;

typedef struct {
    u8 unk0[0x94];
    BodyPart root[3];
    u8 unk22C[0xA8];
    BodyLimbs limbs[3];
    BodyPart head[3];
    BodyPart hands[3];
    BodyPart feet[3];
} BodyState;

static inline void bodyMtxCopy(f32 *dst, f32 *src) {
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

void fn_800F2B98(void) {
    extern f32 lbl_8021D630[];
    extern u8 lbl_8021D720[];
    BodyState *body = (BodyState *)lbl_8021D720;
    signed char i;
    signed char j;

    bodyMtxCopy(lbl_8021D630, lbl_8021D630 - 16);
    bodyMtxCopy(body->root[0].previous, body->root[0].current);
    bodyMtxCopy(body->root[1].previous, body->root[1].current);
    bodyMtxCopy(body->root[2].previous, body->root[2].current);
    for (i = 0; i < 3; i++) {
        bodyMtxCopy(body->head[i].previous, body->head[i].current);
        bodyMtxCopy(body->hands[i].previous, body->hands[i].current);
        bodyMtxCopy(body->feet[i].previous, body->feet[i].current);
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 7; j++) {
            bodyMtxCopy(body->limbs[i].lower[j].previous, body->limbs[i].lower[j].current);
            bodyMtxCopy(body->limbs[i].upper[j].previous, body->limbs[i].upper[j].current);
        }
    }
}
