#include "common.h"

void fn_800EF704(s32 arg0)
{
    typedef struct {
        f32 x, y, z;
    } Vec;
    typedef struct {
        u8 pad0[0x2C];
        s32 model;
    } Actor;
    typedef struct {
        u8 pad0[0xC];
        f32 unkC;
        s32 unk10;
        s32 unk14;
        u8 pad18[0x40];
        s32 unk58;
        u8 pad5C[4];
        f32 cam[4][4];
        u8 padA0[0x30];
        f32 unkD0[7];
        s32 flag;
        f32 velX;
        f32 velY;
        u8 padF8[4];
        f32 unkFC[3];
        s8 unk108;
        u8 pad109[3];
        s32 mode;
        u8 pad110[0xC];
        s32 unk11C;
        f32 unk120;
        f32 unk124;
        u8 pad128[0x10];
        s32 unk138;
        f32 look[4][4];
        u8 pad17C[0x40];
        s32 unk1BC;
        f32 unk1C0[0x1C];
        f32 unk230[(0xAC4 - 0x230) / 4];
        Actor *actor;
        u8 padAC8[0x30];
        f32 unkAF8[3];
    } Camera;
    typedef struct {
        f32 x;
        u8 pad4[0x14];
    } Pad;
    typedef struct {
        u8 pad0[0x10];
        Pad *pads;
    } Input;
    void fn_8016FFF0(s32, f32 (*)[4]);
    void fn_80170440(s32, s32);
    s32 fn_800AE0D8(s32, const char *);
    f32 fn_8018566C(f32);
    void fn_801295E8(s32, f32);
    void fn_8010B408(s32, f32, f32);
    void fn_801863D0(f32 *, f32);
    void fn_80185D18(f32 *, f32 *);
    void fn_800EFF98(f32 (*)[4], f32 (*)[4], f32 (*)[4]);
    void fn_800F0988(f32 (*)[4], s32);
    void fn_80185E34(f32 *, f32 *, f32 *);
    void fn_80185D60(f32 *, f32 *, f32 *);
    void fn_8016FB30(s32, f32 (*)[4], s32);
    void fn_800F0BAC(s32, f32 *);
    void fn_800EF5C0(f32 (*)[4], f32);
    extern Camera lbl_8021CAB4;
    extern Vec lbl_8021D674[];
    extern f32 lbl_8021CBA8[];
    extern Input *lbl_8026BEAC;
    extern s32 lbl_8026C168;
    inline void MtxCopy(f32 (*dst)[4], f32 (*src)[4])
    {
        dst[0][0] = src[0][0];
        dst[0][1] = src[0][1];
        dst[0][2] = src[0][2];
        dst[0][3] = src[0][3];
        dst[1][0] = src[1][0];
        dst[1][1] = src[1][1];
        dst[1][2] = src[1][2];
        dst[1][3] = src[1][3];
        dst[2][0] = src[2][0];
        dst[2][1] = src[2][1];
        dst[2][2] = src[2][2];
        dst[2][3] = src[2][3];
        dst[3][0] = src[3][0];
        dst[3][1] = src[3][1];
        dst[3][2] = src[3][2];
        dst[3][3] = src[3][3];
    }
    inline void VecCopy(Vec *dst, Vec *src)
    {
        dst->x = src->x;
        dst->y = src->y;
        dst->z = src->z;
    }
    f32 mtx[4][4];
    f32 local[4][4];
    f32 (*cam)[4];
    f32 (*look)[4];
    f32 minX, maxX, minY, maxY, midY;
    f32 stick;
    f32 value;
    s32 handle;

    stick = 0.0f;
    lbl_8021CAB4.mode = arg0;
    cam = lbl_8021CAB4.cam;
    look = lbl_8021CAB4.look;
    fn_8016FFF0(lbl_8021CAB4.unk10, mtx);
    MtxCopy(local, cam);
    minX = mtx[3][0] + -380.0f;
    maxX = mtx[3][0] + 380.0f;
    minY = mtx[3][1] + 160.0f;
    maxY = mtx[3][1] + 610.0f;
    midY = mtx[3][1] + 200.0f;
    lbl_8021CAB4.flag = lbl_8026BEAC->pads[lbl_8026C168].x > stick && cam[3][1] >= midY && lbl_8021CAB4.unk108 <= 4;
    fn_80170440(lbl_8021CAB4.unk1BC, lbl_8021CAB4.flag);

    switch (arg0) {
    case 0:
        stick = lbl_8026BEAC->pads[0].x;
        lbl_8021CAB4.velX += stick * 4.5f;
        lbl_8021CAB4.velY += lbl_8026BEAC->pads[1].x * 4.5f;
        break;
    case 3:
        fn_80185D18(cam[3], lbl_8021CAB4.unkFC);
        fn_801863D0(lbl_8021CAB4.unkFC, -0.7f);
        fn_8010B408(lbl_8021CAB4.unk11C, lbl_8021CAB4.unk120, lbl_8021CAB4.unk124);
        lbl_8021CAB4.unkC = lbl_8021CAB4.unk124;
        break;
    case 2:
        lbl_8021CAB4.velX += 4.5f;
        break;
    }

    handle = fn_800AE0D8(lbl_8021CAB4.unk14, "shoepulley");
    value = fn_8018566C(lbl_8021CAB4.velY * 0.1f) - 0.1f;
    if (value < 0.0f) {
        value = 0.0f;
    }
    if (value > 1.0f) {
        value = 1.0f;
    }
    fn_801295E8(handle, value);

    lbl_8021CAB4.velX *= 0.75f;
    lbl_8021CAB4.velY *= 0.75f;
    if (__builtin_fabsf(lbl_8021CAB4.velX) < 0.01f) {
        lbl_8021CAB4.velX = 0.0f;
    }
    if (__builtin_fabsf(lbl_8021CAB4.velY) < 0.01f) {
        lbl_8021CAB4.velY = 0.0f;
    }

    cam[3][0] -= lbl_8021CAB4.velX;
    cam[3][1] += lbl_8021CAB4.velY;
    if (cam[3][0] < minX) {
        lbl_8021CAB4.velX = 0.0f;
        cam[3][0] = minX;
        VecCopy(lbl_8021D674, lbl_8021D674 - 7);
    } else if (cam[3][0] > maxX) {
        lbl_8021CAB4.velX = 0.0f;
        cam[3][0] = maxX;
        VecCopy(lbl_8021D674, lbl_8021D674 - 7);
    }
    look[3][0] = cam[3][0];
    if (cam[3][1] < minY) {
        lbl_8021CBA8[0] = 0.0f;
        cam[3][1] = minY;
        VecCopy(lbl_8021D674, lbl_8021D674 - 7);
    } else if (cam[3][1] < midY) {
        lbl_8021CBA8[0] = 0.0f;
        cam[3][1] = midY;
        VecCopy(lbl_8021D674, lbl_8021D674 - 7);
    } else if (cam[3][1] > maxY) {
        lbl_8021CBA8[0] = 0.0f;
        cam[3][1] = maxY;
        VecCopy(lbl_8021D674, lbl_8021D674 - 7);
    }

    fn_800EFF98(cam, look, local);
    {
        f32 view[4][4];
        f32 world[4][4];
        f32 offset[4];

        fn_800F0988(lbl_8021CAB4.cam, lbl_8021CAB4.unk58);
        fn_800F0988(lbl_8021CAB4.look, lbl_8021CAB4.unk138);
        fn_8016FFF0(lbl_8021CAB4.unk58, world);
        fn_8016FFF0(lbl_8021CAB4.unk1BC, view);
        fn_80185E34(offset, world[3], lbl_8021CAB4.unkD0);
        fn_80185D60(view[3], offset, lbl_8021CAB4.unk230);
        fn_8016FB30(lbl_8021CAB4.unk1BC, view, 0);
        fn_800F0BAC(lbl_8021CAB4.unk1BC, lbl_8021CAB4.unk1C0);
        if (arg0 != 1) {
            fn_800EF5C0(local, midY);
        }
        fn_8016FFF0(lbl_8021CAB4.actor->model, world);
        fn_80185D60(world[3], lbl_8021CAB4.unkAF8, offset);
        fn_8016FB30(lbl_8021CAB4.actor->model, world, 0);
    }
}
