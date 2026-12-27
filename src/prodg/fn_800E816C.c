#include "common.h"

typedef struct {
    char *unk0;
    char *unk4;
    char pad8[4];
    int unkC;
    char pad10[0x118 - 0x10];
    int unk118;
    char pad11C[0x1A6C - 0x11C];
    int unk1A6C;
    char pad1A70[0x1A84 - 0x1A70];
    int unk1A84;
    int unk1A88;
    int unk1A8C;
    char pad1A90[4];
    float unk1A94;
    char pad1A98[4];
    int unk1A9C;
} S_800E816C;
extern S_800E816C lbl_80218E2C;
extern float lbl_8026A9A0;
extern float lbl_8026A33C;
extern float lbl_8026A9C8;
extern int lbl_8026BF2C;
extern char *lbl_8026BE9C;
extern void fn_800E7388(void);
extern float *fn_800AE1D0(int, const char *, int);
extern void fn_800E4864(void);
extern void fn_80170440(int, int);
extern void fn_80169C38(int);
extern void fn_8005B068(int);
extern void fn_80023B28(char *);
extern void fn_800E801C(void);
extern void fn_800AED80(char *);
extern void fn_80129848(int);
extern void fn_80125CE0(float);
extern int fn_80129684(const char *);
extern void fn_80128CEC(int, int);

void fn_800E816C(void)
{
    float *p;

    lbl_8026A9A0 = 0.0f;
    fn_800E7388();
    p = fn_800AE1D0(lbl_8026BF2C, "cubepuzzles", 0);
    if (p) {
        unsigned int f = (unsigned int)*p;
        if (lbl_80218E2C.unkC)
            f |= 1;
        if (lbl_80218E2C.unk118)
            f |= 2;
        if (lbl_80218E2C.unk1A6C)
            f |= 4;
        if (lbl_80218E2C.unk1A9C)
            f |= 8;
        *p = (float)f;
    }
    fn_800E4864();
    fn_80170440(*(int *)(lbl_80218E2C.unk4 + 0x2C), 1);
    fn_80170440(*(int *)(lbl_80218E2C.unk0 + 0x2C), 0);
    lbl_8026A9C8 = lbl_8026A33C;
    if (lbl_80218E2C.unk1A88)
        fn_80169C38(lbl_80218E2C.unk1A88);
    lbl_80218E2C.unk1A94 = 0.0f;
    lbl_80218E2C.unk1A88 = 0;
    lbl_80218E2C.unk1A8C = 0;
    lbl_80218E2C.unk1A84 = 0;
    fn_8005B068(1);
    fn_80023B28(lbl_8026BE9C);
    fn_800E801C();
    fn_800AED80(lbl_8026BE9C);
    fn_80170440(*(int *)(lbl_8026BE9C + 0x2C), 1);
    fn_80129848(0);
    fn_80125CE0(1.0f);
    fn_80128CEC(fn_80129684("SFX_HellCubeIdle"), 1);
}
