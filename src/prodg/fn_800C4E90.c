#include "common.h"

typedef struct Node {
    char pad0[0x2c];
    void *unk2C;
} Node;

typedef struct Vec4 {
    float x, y, z, w;
} Vec4;

extern void fn_80169334(int);
extern void fn_80169E14(void);
extern void fn_80169CAC(int);
extern void fn_80119794(void);
extern int fn_8012AF88(int);
extern int fn_80132F1C(char *, const char *, ...);
extern void fn_800ADD84(const char *);
extern void *fn_8015FE28(const char *);
extern void fn_800628A4(void *, float, float);
extern void fn_8016F350(void *, void *, int);
extern void *fn_80170404(void *, const char *, int);
extern void fn_8016E410(void *, int);
extern void fn_80169C38(void *);
extern void fn_8015FEF8(void *, float, float);
extern void fn_8016FB30(void *, Vec4 *, int);
extern void fn_8016FEC0(void *);
extern int fn_80193C98(void);
extern void fn_80193CE0(int, int);
extern unsigned int fn_80193E58(int);
extern int fn_80193974(void (*)(void), int, int);
extern void fn_80193AEC(int, int);
extern void fn_80119834(void);
extern void fn_80169E54(void);
extern void fn_80169388(void);
extern void fn_800C4C48(void);
extern const char lbl_801C87F4[], lbl_801C8804[], lbl_801C8818[], lbl_801C8828[], lbl_801C8834[], lbl_801C8840[], lbl_801C8850[], lbl_801C885C[];
extern Node *lbl_8020AE00[];
extern void *lbl_8020EC80[];
extern int lbl_8023EBB0[];
extern int lbl_8026C138;
extern int lbl_8026C228;
extern int lbl_8026C12C;
extern int lbl_8026BEBC;
extern int lbl_8026AB1C;
extern void *lbl_8026C118;
extern void *lbl_8026C11C;
extern void *lbl_8026C120;
extern Node *lbl_8026C13C;
extern Node *lbl_8026C140;
extern Node *lbl_8026C144;
extern int lbl_8026A738;
extern int lbl_8026BF2C;
extern unsigned int lbl_8026BF38;
extern int lbl_8026C124;
extern int lbl_8026C128;
extern int lbl_8026C214;
extern unsigned int lbl_8026A824;
extern unsigned char lbl_8026C130;
extern float lbl_8026C134;
extern int lbl_8026A818;

static inline void SetVec4(Vec4 *v, float x, float y, float z, float w)
{
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

void fn_800C4E90(void)
{
    Vec4 mtx[4];
    char name[0x40];
    int old;
    unsigned int i;

    fn_80169334(2);
    fn_80169E14();
    fn_80169CAC(1);
    fn_80119794();

    old = lbl_8023EBB0[6];
    lbl_8023EBB0[6] = 1;
    lbl_8026C138 = old;

    lbl_8026BEBC = lbl_8026C12C = fn_8012AF88(0x800);

    lbl_8026AB1C = lbl_8026C228 - 3;
    fn_80132F1C(name, lbl_801C87F4, lbl_8026AB1C);
    fn_800ADD84(lbl_801C8804);
    lbl_8026AB1C = -1;

    lbl_8026C118 = fn_8015FE28(lbl_801C8818);
    fn_800628A4(lbl_8026C118, 1.944472f, 2.591981f);
    fn_8016F350(lbl_8020AE00[0]->unk2C, lbl_8026C118, 8);
    lbl_8026C120 = lbl_8020AE00[1]->unk2C;
    lbl_8026C11C = fn_80170404(lbl_8020AE00[0]->unk2C, lbl_801C8828, 0x18);

    if (lbl_8026C228 != 9) {
        fn_8016E410(fn_80170404(lbl_8020AE00[0]->unk2C, lbl_801C8834, 0x18), 1);
        fn_8016E410(fn_80170404(lbl_8020AE00[0]->unk2C, lbl_801C8840, 0x18), 1);
        fn_8016E410(fn_80170404(lbl_8020AE00[0]->unk2C, lbl_801C8850, 0x18), 1);
        fn_8016E410(fn_80170404(lbl_8020AE00[0]->unk2C, lbl_801C885C, 0x18), 1);
        fn_8016E410(fn_80170404(lbl_8020AE00[0]->unk2C, name, 0x18), 2);
    }

    lbl_8026C13C = lbl_8020AE00[0];
    lbl_8026C140 = lbl_8020AE00[1];
    lbl_8026C144 = lbl_8020AE00[2];
    lbl_8026A738 = 0;
    lbl_8026BF2C = 0;

    for (i = 0; i < lbl_8026BF38; i++) {
        fn_80169C38(lbl_8020EC80[i]);
    }

    SetVec4(&mtx[0], -0.960294f, 0.0f, 0.278991f, 0.0f);
    SetVec4(&mtx[1], -0.013329f, 0.998858f, -0.045878f, 0.0f);
    SetVec4(&mtx[2], -0.278673f, -0.047775f, -0.959197f, 0.0f);
    SetVec4(&mtx[3], 399.37512f, 124.085846f, 1275.2297f, 1.0f);
    lbl_8026BF38 = 0;

    fn_8015FEF8(lbl_8026C118, 1.944444f, 2.591944f);
    fn_8016FB30(lbl_8026C118, mtx, 0);
    fn_8016FEC0(lbl_8026C118);
    lbl_8026C124 = 0;

    lbl_8026C128 = fn_80193C98();
    fn_80193CE0(lbl_8026C128, 0);
    lbl_8026C134 = (float)fn_80193E58(lbl_8026C214) / (float)lbl_8026A824;
    lbl_8026C130 = 0;
    lbl_8026A818 = fn_80193974(fn_800C4C48, 0, 0x2800);
    fn_80193AEC(lbl_8026A818, -1);

    fn_80119834();
    fn_80169E54();
    fn_80169388();
    fn_80169CAC(1);
}
