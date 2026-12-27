#include "common.h"

typedef struct { float m[4][4]; } Mtx_8010D1D8;
typedef struct { char unk0[0x2c]; void *unk2c; } Obj_8010D1D8;
extern Obj_8010D1D8 *lbl_80225EAC[];
extern void *lbl_8026C4AC;
extern int lbl_8026C4B8, lbl_8026C4BC, lbl_8026C4C0;
extern float lbl_801CF5D0[], lbl_801CF5D4[], lbl_801CF5D8[], lbl_801CF5DC[], lbl_801CF5E0[], lbl_801CF5E4[];
extern void fn_800AEEA8(void *);
extern void fn_800AED80(void *);
extern void fn_8016EFA4(void *, void *);
extern void fn_8016F350(void *, void *, int);
extern void fn_8016FB30(void *, void *, int);
extern void fn_8016FEC0(void *);
extern void fn_80186980(void *);
extern void fn_80185DC8(float *, float *);
extern void fn_80185D18(float *, float *);
extern void fn_80186A68(void *, void *, void *);
extern void fn_801878C8(void *, float, float, float);

void fn_8010D1D8(int show)
{
    if (show == 0) {
        fn_800AEEA8(lbl_80225EAC[6]);
        fn_800AEEA8(lbl_80225EAC[7]);
        fn_8016EFA4(lbl_8026C4AC, lbl_80225EAC[6]->unk2c);
        fn_8016EFA4(lbl_8026C4AC, lbl_80225EAC[7]->unk2c);
        fn_800AEEA8(lbl_80225EAC[lbl_8026C4B8]);
        fn_800AEEA8(lbl_80225EAC[lbl_8026C4C0]);
        fn_8016EFA4(lbl_8026C4AC, lbl_80225EAC[lbl_8026C4B8]->unk2c);
        fn_8016EFA4(lbl_8026C4AC, lbl_80225EAC[lbl_8026C4C0]->unk2c);
    } else {
        Mtx_8010D1D8 mb;
        Mtx_8010D1D8 ma;
        Mtx_8010D1D8 mc;
        float v[3];

        v[0] = lbl_801CF5D0[0];
        v[1] = lbl_801CF5D4[0];
        v[2] = lbl_801CF5D0[0];
        fn_80186980(&ma);
        fn_80185DC8(ma.m[3], v);
        if (lbl_8026C4BC != 0)
            lbl_8026C4B8 = lbl_8026C4BC - 1;
        else
            lbl_8026C4B8 = 5;
        if ((unsigned int)lbl_8026C4BC <= 4)
            lbl_8026C4C0 = lbl_8026C4BC + 1;
        else
            lbl_8026C4C0 = 0;
        fn_800AED80(lbl_80225EAC[lbl_8026C4BC]);
        fn_8016F350(lbl_8026C4AC, lbl_80225EAC[lbl_8026C4B8]->unk2c, 8);
        fn_8016F350(lbl_8026C4AC, lbl_80225EAC[lbl_8026C4BC]->unk2c, 8);
        fn_8016F350(lbl_8026C4AC, lbl_80225EAC[lbl_8026C4C0]->unk2c, 8);
        fn_80186980(&mb);
        if (lbl_8026C4BC == 6) {
            fn_801878C8(&mb, lbl_801CF5D8[0], lbl_801CF5D0[0], lbl_801CF5D0[0]);
        } else {
            fn_801878C8(&mb, lbl_801CF5DC[0], lbl_801CF5D0[0], lbl_801CF5D0[0]);
            ma.m[3][1] = -ma.m[3][1];
        }
        fn_80186A68(&mc, &ma, &mb);
        fn_80185D18(mc.m[3], v);
        fn_8016FB30(lbl_80225EAC[lbl_8026C4BC]->unk2c, &mc, 0);
        fn_801878C8(&mb, lbl_801CF5D0[0], lbl_801CF5E0[0], lbl_801CF5D0[0]);
        fn_8016FB30(lbl_80225EAC[lbl_8026C4B8]->unk2c, &mb, 0);
        fn_801878C8(&mb, lbl_801CF5D0[0], lbl_801CF5E4[0], lbl_801CF5D0[0]);
        fn_8016FB30(lbl_80225EAC[lbl_8026C4C0]->unk2c, &mb, 0);
        fn_8016FEC0(lbl_80225EAC[lbl_8026C4B8]->unk2c);
        fn_8016FEC0(lbl_80225EAC[lbl_8026C4BC]->unk2c);
        fn_8016FEC0(lbl_80225EAC[lbl_8026C4C0]->unk2c);
    }
}
