#include "common.h"

typedef struct { char pad[0xC]; char *unkC; } S_8011E580_b;
typedef struct { char pad[0xC]; S_8011E580_b *unkC; } S_8011E580_a;
typedef struct {
    int unk0; char **unk4; int unk8; float *unkC; int unk10; float *unk14; int unk18; float *unk1C; int unk20; float *unk24;
} S_8011E580_args;
typedef struct { char pad[0x2C]; void *unk2C; } S_8011E580_mgr;
extern const char lbl_801D03F8[];
extern S_8011E580_mgr *lbl_8026BF2C;
extern int fn_8013424C(const char *);
extern char *fn_801341C8(char *, const char *);
extern char *fn_80134090(char *, const char *);
extern char *fn_80134454(const char *, const char *);
extern S_8011E580_mgr *fn_800ADFD8(char *);
extern void **fn_8011B760(char *);
extern void *fn_80125208(void *, void *, float *, float, unsigned char);
extern void *fn_80170404(void *, char *, int);

static inline char *makepath_8011E580(char *d, S_8011E580_a *a, S_8011E580_args *b)
{
    if (fn_8013424C(a->unkC->unkC)) {
        fn_801341C8(d, a->unkC->unkC);
        fn_80134090(d, lbl_801D03F8);
        fn_80134090(d, *b->unk4);
    } else {
        fn_801341C8(d, *b->unk4);
    }
    return d;
}

int fn_8011E580(S_8011E580_a *arg0, S_8011E580_args *arg1)
{
    float pos[3];
    char buf[0x80];
    char *name;
    char *p;
    char *base;
    S_8011E580_mgr *mgr;
    int flag = 0;

    base = makepath_8011E580(buf, arg0, arg1);
    for (p = base; p; p++) {
        name = p;
        p = fn_80134454(p, lbl_801D03F8);
        if (!p) break;
    }
    if (name != base) {
        name[-1] = 0;
        mgr = fn_800ADFD8(base);
    } else {
        mgr = lbl_8026BF2C;
    }
    pos[0] = *arg1->unkC;
    pos[1] = *arg1->unk14;
    pos[2] = *arg1->unk1C;
    if (mgr == lbl_8026BF2C) {
        void **res = fn_8011B760(name);
        fn_80125208(*res, res, pos, *arg1->unk24, flag);
    } else {
        fn_80125208(fn_80170404(mgr->unk2C, name, 8), 0, pos, *arg1->unk24, flag);
    }
    return 1;
}
