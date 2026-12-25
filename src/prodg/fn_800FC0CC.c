#include "common.h"

typedef struct {
    float x, y, z;
} Vec3_800FC0CC;

typedef struct {
    float x, y;
} Vec2_800FC0CC;

typedef struct {
    float x, y, z, w;
} Vec4_800FC0CC;

typedef struct {
    char pad0[0x14];
    char *unk14;
    float mtx[16];
    char pad58[0xD0 - 0x58];
    char unkD0[0x13D0 - 0xD0];
    float angle;
    char pad13D4[0x13E0 - 0x13D4];
    int flag;
} Global_800FC0CC;

extern Global_800FC0CC lbl_80220184;
extern void *lbl_8026C218;
extern void fn_800F10DC(void *, Vec2_800FC0CC *);
extern void fn_80186980(float *);
extern void fn_80185EA8(Vec4_800FC0CC *);
extern void fn_80187210(Vec4_800FC0CC *, float *);
extern void fn_800041A4(float *, float *, Vec3_800FC0CC *);
extern void fn_8016FB30(void *, float *, int);
extern void fn_8016FEC0(void *);

static inline void mtxCopy_800FC0CC(float *dst, float *src) {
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

static inline float getY_800FC0CC(void *obj, Vec2_800FC0CC *v) {
    fn_800F10DC(obj, v);
    return v->y;
}

static inline void vecSet_800FC0CC(Vec3_800FC0CC *v, float x, float y, float z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

void fn_800FC0CC(void) {
    float view[16];
    float mtx[16];
    Vec3_800FC0CC angles;
    Vec4_800FC0CC pos;

    if (lbl_80220184.flag == 0) {
        Vec2_800FC0CC v;

        lbl_80220184.angle += (getY_800FC0CC(lbl_80220184.unkD0, &v) - 250.0f) / 3.0f;
    }
    fn_80186980(view);
    mtxCopy_800FC0CC(mtx, lbl_80220184.mtx);
    fn_80185EA8(&pos);
    pos.y = lbl_80220184.angle;
    fn_80187210(&pos, mtx);
    mtx[12] = pos.x;
    mtx[13] = pos.y;
    mtx[14] = pos.z;
    vecSet_800FC0CC(&angles, *(float *)(lbl_80220184.unk14 + 0x18) + 2000.0f, 1.2217305f, 1.5707964f);
    fn_800041A4(mtx, view, &angles);
    fn_8016FB30(lbl_8026C218, view, 1);
    if (lbl_80220184.flag != 0) {
        fn_8016FEC0(lbl_8026C218);
        lbl_80220184.flag = 0;
    }
}
