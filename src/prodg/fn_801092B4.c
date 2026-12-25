#include "common.h"

typedef struct {
    f32 m[4][4];
} Mtx92B4;

typedef struct {
    f32 x, y, z;
} Vec92B4;

typedef struct {
    f32 x, y, z, w;
} Vec492B4;

typedef struct {
    s32 start;
    s32 end;
    f32 time;
} Anim92B4;

typedef struct {
    s32 state;
    u8 pad4[4];
    u8 unk8[0x268];
    f32 timer;
    s32 unk274;
    u8 pad278[8];
    Mtx92B4 mtx;
    s32 unk2C0;
    u8 pad2C4[0x2EC];
    s32 thrown;
    f32 throwFrame;
    s32 bone0;
    s32 bone1;
} Witch92B4;

extern Witch92B4 lbl_8022569C;
extern Mtx92B4 lbl_80225CA4;
extern Mtx92B4 lbl_80225CE4;
extern u8 *lbl_8026BE9C;
extern f32 lbl_8026A710;
extern f32 lbl_8026AB0C;
extern f32 lbl_8026AB10;
extern f32 lbl_8026AB14;
extern f32 lbl_8026AB18;
void fn_80050114(void *, void *);
u8 *fn_800ADFD8(const char *);
void *fn_800AE1D0(void *, const char *, int);
void fn_800B39CC(void *, int, s32, s32, f32, f32);
f32 fn_800B3A64(void *);
s32 fn_800B3AC8(void *);
void fn_80108828(void *);
void fn_80128CEC(s32, int);
s32 fn_80129604(void *, const char *);
void fn_80158B90(void *, s32, Mtx92B4 *);
void fn_8016FFF0(void *, Mtx92B4 *);
f32 fn_80185674(f32);
f32 fn_8018597C(f32, f32);
void fn_80185D60(Vec92B4 *, void *, void *);
void fn_801863D0(Vec92B4 *, f32);
void fn_80187210(void *, Mtx92B4 *);

static inline void CopyVec92B4(Vec92B4 *dst, Vec92B4 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void CopyVec492B4(Vec492B4 *dst, Vec492B4 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = src->w;
}

static inline void CopyMtx92B4(Mtx92B4 *dst, Mtx92B4 *src)
{
    dst->m[0][0] = src->m[0][0];
    dst->m[0][1] = src->m[0][1];
    dst->m[0][2] = src->m[0][2];
    dst->m[0][3] = src->m[0][3];
    dst->m[1][0] = src->m[1][0];
    dst->m[1][1] = src->m[1][1];
    dst->m[1][2] = src->m[1][2];
    dst->m[1][3] = src->m[1][3];
    dst->m[2][0] = src->m[2][0];
    dst->m[2][1] = src->m[2][1];
    dst->m[2][2] = src->m[2][2];
    dst->m[2][3] = src->m[2][3];
    dst->m[3][0] = src->m[3][0];
    dst->m[3][1] = src->m[3][1];
    dst->m[3][2] = src->m[3][2];
    dst->m[3][3] = src->m[3][3];
}

void fn_801092B4(void)
{
    u8 *witch = fn_800ADFD8("witch");
    Witch92B4 *w = &lbl_8022569C;
    Mtx92B4 bone;
    Vec492B4 pos;
    Mtx92B4 world;
    f32 dx;
    f32 dz;

    fn_8016FFF0(*(void **)(lbl_8026BE9C + 0x2C), &lbl_80225CA4);
    fn_8016FFF0(*(void **)(witch + 0x2C), &lbl_80225CE4);
    fn_80158B90(*(void **)(witch + 0x98), w->bone1, &bone);
    CopyVec492B4(&pos, (Vec492B4 *)bone.m[3]);
    fn_8016FFF0(*(void **)(witch + 0x2C), &world);
    fn_80187210(&pos, &world);
    lbl_8026AB10 = fn_8018597C(lbl_80225CE4.m[2][0], lbl_80225CE4.m[2][2]);
    lbl_8026AB14 = fn_8018597C(lbl_80225CA4.m[3][0] - pos.x, lbl_80225CA4.m[3][2] - pos.z);
    dx = lbl_80225CA4.m[3][0] - lbl_80225CE4.m[3][0];
    dz = lbl_80225CA4.m[3][2] - lbl_80225CE4.m[3][2];
    lbl_8026AB18 = fn_80185674(dx * dx + dz * dz);

    switch (w->state) {
    case 0:
        fn_80050114(witch, w->unk8);
        break;
    case 1: {
        Anim92B4 *anim;

        w->state = 2;
        anim = fn_800AE1D0(witch, "AnimationFramesStand", 0);
        fn_800B39CC(witch + 0x64, 2, anim->start, anim->end, anim->time, 0.2f);
        w->timer = 0.0f;
        lbl_8026AB0C = 0.0f;
        break;
    }
    case 2:
        if (!w->unk274) {
            fn_80108828(witch);
        }
        w->timer += lbl_8026A710;
        if (w->timer > 0.0f && !w->unk274 && lbl_8026AB18 > 200.0f
            && lbl_8026AB18 < 1500.0f && lbl_8026AB14 > -0.8f && lbl_8026AB14 < 2.0f
            && lbl_8026AB0C > 0.5f) {
            lbl_8026AB0C = 0.0f;
            w->state = 3;
        }
        break;
    case 3: {
        Anim92B4 *anim = fn_800AE1D0(witch, "AnimationFramesAttackThrow", 0);
        f32 frame;

        fn_800B39CC(witch + 0x64, 1, anim->start, anim->end, anim->time, 0.2f);
        frame = *(f32 *)fn_800AE1D0(witch, "ThrowFrame", 0);
        w->thrown = 0;
        w->state = 4;
        w->throwFrame = frame;
        break;
    }
    case 4: {
        f32 time;

        lbl_8026AB0C = 0.0f;
        time = fn_800B3A64(witch + 0x64);
        if (!w->thrown && time >= w->throwFrame) {
            Mtx92B4 mtx0;
            Mtx92B4 mtx1;
            Vec92B4 vec;
            Mtx92B4 mtx;

            w->unk2C0 = 0;
            w->unk274 = 1;
            fn_80158B90(*(void **)(witch + 0x98), w->bone0, &mtx0);
            fn_80158B90(*(void **)(witch + 0x98), w->bone1, &mtx1);
            fn_80185D60(&vec, mtx1.m[3], mtx1.m[3]);
            fn_801863D0(&vec, 0.5f);
            fn_8016FFF0(*(void **)(witch + 0x2C), &mtx);
            CopyMtx92B4(&w->mtx, &mtx);
            fn_80187210(&vec, &mtx);
            CopyVec92B4((Vec92B4 *)w->mtx.m[3], &vec);
            w->thrown = 1;
            fn_80128CEC(fn_80129604(witch, "attack2"), 0);
        }
        if (!fn_800B3AC8(witch + 0x64)) {
            Anim92B4 *anim = fn_800AE1D0(witch, "AnimationFramesStand", 0);

            fn_800B39CC(witch + 0x64, 2, anim->start, anim->end, anim->time, 0.2f);
            w->state = 2;
            w->timer = 0.0f;
        }
        break;
    }
    }
}
