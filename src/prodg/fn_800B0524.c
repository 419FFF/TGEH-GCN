#include "common.h"

typedef struct {
    f32 x, y, z, w;
} AimVec;

typedef struct {
    f32 m[4][4];
} AimMtx;

typedef struct {
    s32 type;
    u8 pad4[0x330 - 4];
    s32 state;
} AimObj;

typedef struct {
    u8 pad0[0x100];
    AimObj *obj;
} AimPlayer;

typedef struct {
    f32 value;
    u8 pad4[0x14];
} AimKey;

typedef struct {
    u8 pad0[0x10];
    AimKey *keys;
} AimPad;

s32 fn_800B01EC(void);
s32 fn_8008BD68(s32);
void fn_800B04EC(void);
void fn_8016FFF0(s32, AimMtx *);
void fn_800616B8(f32 *);
void fn_800B0378(AimVec *, f32, f32);
void fn_801863D0(AimVec *, f32);
void fn_80187210(AimVec *, AimMtx *);
void fn_800B2730(s32);
void fn_800B0420(AimVec *, AimVec *, AimMtx *, s32);
extern s32 lbl_8026A34C;
extern u32 lbl_8026A70C;
extern s32 lbl_8026A74C;
extern f32 lbl_8026A754;
extern f32 lbl_8026A758;
extern f32 lbl_8026A75C;
extern s32 lbl_8026B968;
extern s32 lbl_8026BA00;
extern s32 lbl_8026BA08;
extern f32 lbl_8026BE94;
extern AimPlayer *lbl_8026BE9C;
extern AimPad *lbl_8026BEAC;
extern s32 lbl_8026BF3C;
extern s32 lbl_8026BF40;
extern f32 lbl_8026BF48;
extern s32 lbl_8026BF50;
extern f32 lbl_8026BF6C;
extern s32 lbl_8026BF70;
extern f32 lbl_8026BF74;
extern f32 lbl_8026BF78;
extern f32 lbl_8026BF7C;
extern f32 lbl_8026BF80;
extern s32 lbl_8026C1A4;
extern s32 lbl_8026C218;
extern AimVec lbl_801F24E4;

static inline void mtxCopy(AimMtx *out, AimMtx *in)
{
    out->m[0][0] = in->m[0][0];
    out->m[0][1] = in->m[0][1];
    out->m[0][2] = in->m[0][2];
    out->m[0][3] = in->m[0][3];
    out->m[1][0] = in->m[1][0];
    out->m[1][1] = in->m[1][1];
    out->m[1][2] = in->m[1][2];
    out->m[1][3] = in->m[1][3];
    out->m[2][0] = in->m[2][0];
    out->m[2][1] = in->m[2][1];
    out->m[2][2] = in->m[2][2];
    out->m[2][3] = in->m[2][3];
    out->m[3][0] = in->m[3][0];
    out->m[3][1] = in->m[3][1];
    out->m[3][2] = in->m[3][2];
    out->m[3][3] = in->m[3][3];
}

void fn_800B0524(void)
{
    AimMtx view;
    AimVec pos;
    AimVec dir;
    AimMtx mtx;
    f32 screen[2];
    AimObj *obj;

    lbl_8026BF3C = 0;
    if (!(fn_800B01EC() & 0x40)) {
        fn_800B04EC();
        return;
    }
    obj = lbl_8026BE9C->obj;
    if (obj->type != 0x58) {
        if (fn_8008BD68(lbl_8026BF40) == 0 || lbl_8026B968 != 4 || lbl_8026BA00 != 1) {
            fn_800B04EC();
            return;
        }
    } else if (obj->state != 1) {
        fn_800B04EC();
        return;
    }
    fn_8016FFF0(lbl_8026C218, &view);
    mtxCopy(&mtx, &view);
    mtx.m[3][0] += mtx.m[0][0] * lbl_8026A754;
    mtx.m[3][1] += mtx.m[0][1] * lbl_8026A754;
    mtx.m[3][2] += mtx.m[0][2] * lbl_8026A754;
    mtx.m[3][0] += mtx.m[1][0] * lbl_8026A758;
    mtx.m[3][1] += mtx.m[1][1] * lbl_8026A758;
    mtx.m[3][2] += mtx.m[1][2] * lbl_8026A758;
    mtx.m[3][0] += mtx.m[2][0] * lbl_8026A75C;
    mtx.m[3][1] += mtx.m[2][1] * lbl_8026A75C;
    mtx.m[3][2] += mtx.m[2][2] * lbl_8026A75C;
    pos.x = mtx.m[3][0];
    pos.y = mtx.m[3][1];
    pos.z = mtx.m[3][2];
    pos.w = 1.0f;
    if (lbl_8026BA08 != 0) {
        dir.x = lbl_801F24E4.x;
        dir.y = lbl_801F24E4.y;
        dir.z = lbl_801F24E4.z;
    } else {
        fn_800616B8(screen);
        fn_800B0378(&dir, screen[0] + 320.0f, screen[1] + 240.0f);
        fn_801863D0(&dir, 5000.0f);
        fn_80187210(&dir, &view);
    }
    fn_800B2730(lbl_8026BEAC->keys[lbl_8026C1A4].value != 0.0f && lbl_8026A74C != 0);
    if (lbl_8026BEAC->keys[lbl_8026C1A4].value != 0.0f && lbl_8026A74C != 0) {
        f32 step = 1.0f / (f32)lbl_8026A70C;
        f32 twice = step * 2.0f;

        lbl_8026BF7C = lbl_8026BF74;
        lbl_8026BF80 = lbl_8026BF78;
        lbl_8026BF74 -= twice;
        lbl_8026BF78 -= step;
        if (lbl_8026BF7C < -1.0f) {
            lbl_8026BF7C = 0.0f;
            lbl_8026BF74 = -twice;
        }
        if (lbl_8026BF80 < -1.0f) {
            lbl_8026BF80 = 0.0f;
            lbl_8026BF78 = -step;
        }
        if (lbl_8026A34C != 0 || lbl_8026BF50 <= 0x2C) {
            lbl_8026BF70 = 5;
        } else {
            lbl_8026BF70--;
        }
        if (lbl_8026BF70 > 0) {
            lbl_8026BF6C += 1.0f / (f32)lbl_8026A70C * 2.0f;
            if (lbl_8026BF6C > 1.0f) {
                lbl_8026BF6C = 1.0f;
            }
        } else {
            lbl_8026BF6C -= 1.0f / (f32)lbl_8026A70C * 2.0f;
            if (lbl_8026BF6C < 0.0f) {
                lbl_8026BF6C = 0.0f;
            }
        }
        if (lbl_8026BF50 > 0x28) {
            fn_800B0420(&pos, &dir, &mtx, obj->type == 0x58 ? 0 : 1);
            lbl_8026BF50--;
        } else if (lbl_8026BF50 > 0x2C) {
            if (lbl_8026BF50 & 1) {
                fn_800B0420(&pos, &dir, &mtx, obj->type == 0x58 ? 0 : 1);
            }
            lbl_8026BF50--;
        } else if (lbl_8026BF50 > 0) {
            if ((lbl_8026BF50 & 3) == 3) {
                fn_800B0420(&pos, &dir, &mtx, obj->type == 0x58 ? 0 : 1);
            }
            lbl_8026BF50--;
        }
    } else {
        lbl_8026BF70 = 0;
        lbl_8026BF6C = 0.0f;
        fn_800B04EC();
    }
    if (lbl_8026BF48 < lbl_8026BE94) {
        lbl_8026BF3C = 0;
    }
}
