#include "common.h"

typedef struct { char pad[0x14]; } F5CFCItem;

typedef struct {
    int unk0;
    char pad4[0xD80C - 4];
    F5CFCItem groups[4][8];
    char padDA8C[0xDAA8 - 0xD80C - 4 * 8 * 0x14];
    F5CFCItem a[5];
    F5CFCItem b[14];
    char padDC24[0xDCC4 - 0xDC24];
    F5CFCItem c;
    F5CFCItem d;
    char padDCEC[0xE8A4 - 0xDCEC];
    F5CFCItem e;
    F5CFCItem f[8];
    char padE958[0xF010 - 0xE958];
    F5CFCItem g[8];
    char padF0B0[8];
    int snd;
} F5CFCWork;

extern F5CFCWork *lbl_8026C3D0;
extern int lbl_8026BE9C;
extern int lbl_8026B96C;
extern int lbl_8026BF2C;
extern int lbl_8026C6FC;
extern int fn_80129684(const char *name);
extern void fn_801295E8(int a, float vol);
extern void fn_80129848(int a);
extern int fn_80129604(int a, const char *name);
extern void fn_80128E50(int a);
extern void fn_80182430(void);
extern void fn_800F64BC(F5CFCItem *p);
extern void fn_800AEEA8(int a);
extern void fn_800AF118(int a);
extern void fn_80023B28(int a);
extern void fn_8012F8AC(int a, int b, int c);
extern void fn_80169C38(F5CFCWork *w);
extern void fn_8016EE5C(void);
extern void fn_8015FD18(void);
extern void fn_8011ADAC(int a, int b);
extern void fn_800B7AC8(int a);

void fn_800F5CFC(void)
{
    F5CFCWork *w = lbl_8026C3D0;
    unsigned int i;
    unsigned int j;
    unsigned int k;

    fn_801295E8(fn_80129684("CagePatB.SFX_Squeak"), 0.6f);
    fn_801295E8(fn_80129684("CagePatB.SFX_SqueakDistant"), 0.4f);
    fn_80129848(0);
    fn_80128E50(fn_80129604(w->snd, "SFX_Fire"));
    fn_80182430();
    for (i = 0; i < 5; i++)
        fn_800F64BC(&w->a[i]);
    for (i = 0; i < 14; i++)
        fn_800F64BC(&w->b[i]);
    fn_800F64BC(&w->groups[1][0]);
    for (k = 0; k < 4; k++)
        for (j = 1; j < 8; j++)
            fn_800F64BC(&w->groups[k][j]);
    for (k = 0; k < 8; k++)
        fn_800F64BC(&w->g[k]);
    fn_800F64BC(&w->c);
    fn_800F64BC(&w->e);
    fn_800F64BC(&w->d);
    for (i = 0; i < 8; i++)
        fn_800F64BC(&w->f[i]);
    fn_800AEEA8(w->snd);
    fn_800AF118(w->snd);
    fn_80023B28(lbl_8026BE9C);
    lbl_8026B96C = 1;
    if (w->unk0)
        fn_8012F8AC(lbl_8026C6FC, lbl_8026BF2C, lbl_8026BF2C);
    fn_80169C38(w);
    fn_8016EE5C();
    fn_8016EE5C();
    fn_8016EE5C();
    fn_8015FD18();
    fn_8015FD18();
    fn_8015FD18();
    fn_8011ADAC(1, 0);
    fn_800B7AC8(0);
}
