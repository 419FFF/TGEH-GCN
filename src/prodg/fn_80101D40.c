#include "common.h"

typedef struct { char unk0[0x2c]; void *unk2C; } Model101D40;
typedef struct {
    char unk0[0xba8];
    Model101D40 *unkBA8;
    char unkBAC[0x14];
    Model101D40 *unkBC0;
    char unkBC4[0x308];
    float unkECC;
} Obj101D40;
extern int lbl_8026AAD8;
extern float lbl_802240D0[200][4];
extern void fn_8016FFF0(void *, float (*)[4]);
extern void fn_80186980(float (*)[4]);
extern void fn_801878C8(float (*)[4], float, float, float);
extern void fn_8016FB30(void *, float (*)[4], int);
extern void fn_8016FEC0(void *);

void fn_80101D40(Obj101D40 *obj)
{
    float src[4][4];
    float dst[4][4];
    float rot[4][4];

    fn_8016FFF0(obj->unkBA8->unk2C, src);
    obj->unkECC += 0.25f;
    fn_80186980(rot);
    fn_801878C8(rot, 0.0f, obj->unkECC, 0.0f);
    dst[0][0] = rot[0][0];
    dst[0][1] = rot[0][1];
    dst[0][2] = rot[0][2];
    dst[0][3] = rot[0][3];
    dst[1][0] = rot[1][0];
    dst[1][1] = rot[1][1];
    dst[1][2] = rot[1][2];
    dst[1][3] = rot[1][3];
    dst[2][0] = rot[2][0];
    dst[2][1] = rot[2][1];
    dst[2][2] = rot[2][2];
    dst[2][3] = rot[2][3];
    dst[3][3] = rot[3][3];
    dst[3][0] = src[3][0] + lbl_802240D0[lbl_8026AAD8 + 1][0];
    dst[3][1] = src[3][1] + lbl_802240D0[lbl_8026AAD8 + 1][1];
    dst[3][2] = src[3][2] + lbl_802240D0[lbl_8026AAD8 + 1][2];
    fn_8016FB30(obj->unkBC0->unk2C, dst, 0);
    if (lbl_8026AAD8 <= 1) {
        fn_8016FEC0(obj->unkBC0->unk2C);
    }
    lbl_8026AAD8++;
}
