#include "common.h"

typedef struct Obj_80104B40 { char unk0[0x2c]; void *unk2c; } Obj_80104B40;
typedef struct { Obj_80104B40 *obj; char unk4[8]; float unkC; char unk10[0x54]; float unk64; char unk68[0xC]; } Ent_80104B40;
typedef struct { char unk0[0x2f0]; Ent_80104B40 ents[19]; char unkB8C[0x290]; void *unkE1C; } Cam_80104B40;
extern Cam_80104B40 *lbl_8026C438;
extern Obj_80104B40 *lbl_8026BEC0;
extern int lbl_8026AACC, lbl_8026AAD0, lbl_8026AAC4, lbl_8026AAC8;
extern int lbl_8026C42C, lbl_8026C420, lbl_8026C424, lbl_8026C428;
extern float lbl_8026C410, lbl_8026C40C, lbl_8026C41C;
extern int lbl_801E2B74[];
extern float lbl_801E2ADC[], lbl_801E2B28[];
extern const int lbl_801CE958[];
extern void fn_801034D0(int, int);
extern void fn_80128CEC(void *, int);

float fn_80104B40(float x)
{
    int i;
    float lo, hi;

    for (i = 0; i != 19; i++) {
        if (lbl_8026BEC0 == lbl_8026C438->ents[i].obj)
            lbl_8026AACC = i;
        if (lbl_8026BEC0 != 0 && **(void ***)((char *)lbl_8026BEC0->unk2c + 0x2c) == lbl_8026C438->ents[i].obj->unk2c)
            lbl_8026AACC = i;
    }
    lbl_8026C40C = lbl_8026C410;
    lbl_8026C410 = lbl_8026C438->ents[0].unkC;
    lbl_8026C42C++;
    if (lbl_8026C420) {
        lbl_8026C41C += lbl_8026C410 - lbl_8026C40C;
        if (lbl_8026AACC == lbl_801E2B74[lbl_8026AAD0]) {
            lbl_8026AAC4 = lbl_8026AACC;
            lbl_8026C420 = 0;
            if (lbl_8026AAD0 <= 2) {
                lbl_8026C42C = 0;
                lbl_8026C424 = 0;
                lbl_8026C428 = lbl_801CE958[lbl_8026AAD0];
            }
        }
    } else if (lbl_8026AAD0 <= 2 && lbl_8026C424 >= lbl_8026C428) {
        fn_801034D0(++lbl_8026AAD0, lbl_8026AACC);
        if (lbl_8026AAD0 > 3)
            lbl_8026AAD0 = 3;
        lbl_8026AAC8 = lbl_801E2B74[lbl_8026AAD0];
        lbl_8026C420 = 1;
        lbl_8026C41C = x;
        lbl_8026C42C = 0;
        if (lbl_8026AAD0 == 1)
            lbl_8026C438->ents[18].unk64 = 1000.0f;
        if (lbl_8026AAD0 == 2)
            lbl_8026C438->ents[18].unk64 = 1100.0f;
        if (lbl_8026AAD0 == 3)
            lbl_8026C438->ents[18].unk64 = 1200.0f;
        fn_80128CEC(lbl_8026C438->unkE1C, 0);
    }
    lo = lbl_8026C438->ents[lbl_8026AAC4].unkC - lbl_801E2B28[lbl_8026AAC4];
    hi = lbl_8026C438->ents[lbl_8026AAC8].unkC + lbl_801E2ADC[lbl_8026AAC8];
    if (x > lbl_8026C41C)
        lbl_8026C41C = x;
    if (lbl_8026C420)
        lo = lbl_8026C41C;
    if (x < lo)
        x = lo;
    if (x > hi)
        x = hi;
    return x;
}
