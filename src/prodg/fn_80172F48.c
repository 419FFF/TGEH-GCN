#include "common.h"

typedef struct { char unk0[0x13]; unsigned char unk13; char unk14[0x20]; float unk34; } Geo_80172F48;
typedef struct { char unk0[0xdc]; int unkDC; } Src_80172F48;
typedef struct { char unk0[0xdc]; float unkDC; float unkE0; } Cam_80172F48;
typedef struct {
    Src_80172F48 *unk0; int unk4; int unk8; int unkC;
    float unk10[16];
    float unk50; Geo_80172F48 *unk54; float unk58; float unk5C; float unk60; char unk64[8];
    char unk6C; char unk6D;
} Obj_80172F48;
extern Cam_80172F48 *lbl_8026CBC8, *lbl_8026CBD0, *lbl_8026CB90;
extern int lbl_8026CBD8;
extern char lbl_8023E6F0[];
extern void fn_801687E4(void);
extern void fn_801700B4(void *, float **);
extern void fn_80172E98(int);
extern void fn_80181D88(float *, int);
extern void fn_8018223C(void);
extern void fn_80182450(void *, float *);
extern void fn_80182A44(float, float, float, float);
extern void fn_8018548C(void);
extern void fn_801928D8(int);
extern void fn_80193334(void *);

void fn_80172F48(Obj_80172F48 *obj)
{
    float loc[4];
    float *m;
    Geo_80172F48 *g;
    int flag;
    inline void copyMtx(float *d, const float *s)
    {
        d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
        d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
        d[8] = s[8]; d[9] = s[9]; d[10] = s[10]; d[11] = s[11];
        d[12] = s[12]; d[13] = s[13]; d[14] = s[14]; d[15] = s[15];
    }

    g = obj->unk54;
    obj->unk50 = g->unk34 * 2.3f;
    loc[0] = 0.0f;
    loc[1] = 0.0f;
    loc[2] = 0.0f;
    loc[3] = 0.0f;
    fn_801700B4(obj->unk0, &m);
    if (obj->unk0->unkDC == 1 || obj->unk0->unkDC == 5 || obj->unk0->unkDC == 6) {
        lbl_8026CBD0 = lbl_8026CBC8;
        lbl_8026CBD0->unkDC = 2.0f / obj->unk50;
        lbl_8026CBD0->unkE0 = 2.0f / obj->unk50;
        copyMtx(obj->unk10, m);
        obj->unk10[12] = obj->unk58 - 2.0f * (m[8] * g->unk34);
        obj->unk10[13] = obj->unk5C - 2.0f * (m[9] * g->unk34);
        obj->unk10[14] = obj->unk60 - 2.0f * (m[10] * g->unk34);
    }
    lbl_8026CBD8 = 0;
    obj->unk6C = 0;
    flag = g->unk13 & 1;
    if (flag) {
        obj->unk6D = 0;
    } else {
        fn_80181D88(loc, obj->unkC);
        fn_801928D8(0);
        fn_801687E4();
        fn_8018548C();
        lbl_8026CB90 = lbl_8026CBD0;
        fn_80182450(lbl_8026CBD0, obj->unk10);
        fn_80182A44(-1.0f, 1.0f, -1.0f, 1.0f);
        fn_80193334(lbl_8023E6F0);
        fn_80172E98(obj->unk4);
        fn_801928D8(1);
        fn_8018223C();
        if (lbl_8026CBD8 == 0)
            obj->unk6C = 1;
        else
            obj->unk6D = 0;
    }
}
