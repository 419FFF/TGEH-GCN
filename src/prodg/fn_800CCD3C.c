#include "common.h"

typedef struct CamVec { f32 x, y, z, w; } CamVec;
typedef struct CamVec3 { f32 x, y, z; } CamVec3;
typedef struct CamPath { u8 pad0[0x8]; CamVec *points; } CamPath;
typedef struct CamTarget { u8 pad0[0x2c]; void *node; } CamTarget;
extern void *lbl_8026BF2C;
extern const f32 lbl_801C8FB0[];
extern const f32 lbl_801C8FB4[];
extern f32 lbl_8026B988;
extern CamPath *fn_800AE600(void *, char *);
extern CamTarget *fn_800ADFD8(char *);
extern void fn_8016FFF0(void *, f32 (*)[4]);
extern void fn_80186980(f32 (*)[4]);
extern void fn_80185E34(f32 *, CamVec *, CamVec *);
extern void fn_80186174(f32 *);
extern void fn_80186508(f32 *, CamVec *, f32 *);

static inline void CopyCamVec(CamVec *d, CamVec *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

static inline void CopyCamVec3(CamVec3 *d, CamVec3 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_800CCD3C(f32 (*m)[4], char *path, char *target, f32 time) {
    CamVec from;
    CamVec to;
    f32 mtx[4][4];
    CamVec up;
    CamVec *pUp;

    CopyCamVec(&from, fn_800AE600(lbl_8026BF2C, path)->points);
    fn_8016FFF0(fn_800ADFD8(target)->node, mtx);
    to.x = mtx[3][0];
    to.y = mtx[3][1];
    to.z = mtx[3][2];
    to.w = mtx[3][3];
    pUp = &up;
    up.x = lbl_801C8FB0[0];
    pUp->y = lbl_801C8FB4[0];
    pUp->z = lbl_801C8FB0[0];
    pUp->w = lbl_801C8FB0[0];
    fn_80186980(m);
    fn_80185E34(m[2], &to, &from);
    fn_80186174(m[2]);
    fn_80186508(m[0], pUp, m[2]);
    fn_80186174(m[0]);
    fn_80186508(m[1], (CamVec *)m[2], m[0]);
    fn_80186174(m[1]);
    CopyCamVec3((CamVec3 *)m[3], (CamVec3 *)&from);
    lbl_8026B988 = time;
}
