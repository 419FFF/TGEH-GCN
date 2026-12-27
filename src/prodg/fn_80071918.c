#include "common.h"

typedef struct { char pad0[0x20]; unsigned short flags; } P80071918;
typedef struct { char pad0[0x230]; P80071918 *p; } Q80071918;
typedef struct { char pad0[0x100]; Q80071918 *q; } G80071918;
typedef struct { char pad0[0x2A]; unsigned short count; } Z80071918;
typedef struct { Z80071918 *z; char pad4[0xC]; int unk10[2]; int unk18; } Y80071918;
typedef struct { char pad0[0x28]; Y80071918 *y; void *unk2C; } X80071918;
typedef struct { char pad0[8]; X80071918 *x; } A80071918;
typedef struct { char pad0[0x58]; A80071918 *a; } H80071918;
typedef struct { char pad0[0x30C]; H80071918 *h; } E80071918;
typedef struct { E80071918 *e; int pad; } Ent80071918;
typedef struct { char pad0[0xDC]; unsigned int count; Ent80071918 list[1]; } L80071918;
typedef struct { float m[4][4]; } M80071918;

extern G80071918 *lbl_8026BE9C;
extern int lbl_8026BB40;
extern int lbl_8026A508;
extern int lbl_8026BB24;
extern void *lbl_8026BB28;
extern void *lbl_8026BB30;
extern void *lbl_8026BB34;
extern void *lbl_8026BB38;
extern float lbl_801FCF84[3];
extern void *lbl_8026C218;
extern L80071918 *lbl_8026C5E4;
extern void fn_80071BA8(int, float);
extern void fn_8018359C(void);
extern void fn_80170440(void *, int);
extern void fn_80186980(M80071918 *);
extern void fn_801878C8(M80071918 *, float, float, float);
extern void fn_8016FB30(void *, M80071918 *, int);
extern void fn_8016FEC0(void *);
extern void fn_80172834(void *, int);
extern void fn_80171A7C(void *, M80071918 *);
extern void fn_80182450(void *, M80071918 *);
extern void fn_80182A44(float, float, float, float);
extern void fn_801827CC(M80071918 *);
extern void fn_8018548C(void);
extern void fn_80183860(int);
extern void fn_801838F4(void);
extern int fn_8015FC90(Z80071918 *, int);
extern void fn_80193334(void *);
extern void fn_8018AACC(void *, int);

static inline void copy80071918(float *d, float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline int isOff80071918(P80071918 *p)
{
    return !(p->flags & 1);
}

static inline int isOn80071918(P80071918 *p)
{
    return p->flags & 1;
}

void fn_80071918(void)
{
    M80071918 view;
    M80071918 mtx;
    unsigned int i;
    P80071918 *p = lbl_8026BE9C->q->p;

    if (!p)
        return;
    if (lbl_8026BB40 && isOn80071918(p)) {
        if (lbl_8026A508 != 2)
            fn_80071BA8(2, 0.15f);
    } else if (!lbl_8026BB40 && isOff80071918(p)) {
        if (lbl_8026A508 != 1)
            fn_80071BA8(1, 0.15f);
    } else if (!lbl_8026BB40 && isOn80071918(p))
        return;
    fn_8018359C();
    if (lbl_8026BB24) {
        fn_80170440(lbl_8026BB30, 0);
        fn_80170440(lbl_8026BB34, 0);
        fn_80170440(lbl_8026BB38, 1);
        fn_80186980(&mtx);
        fn_801878C8(&mtx, 0.0f, 3.14159f, 0.0f);
        copy80071918(mtx.m[3], lbl_801FCF84);
        fn_8016FB30(lbl_8026BB28, &mtx, 0);
        fn_8016FEC0(lbl_8026BB28);
        fn_80172834(lbl_8026BB28, 0);
    }
    fn_8018359C();
    fn_80171A7C(lbl_8026C218, &view);
    fn_80182450(lbl_8026C218, &view);
    fn_80182A44(-1.0f, 1.0f, -1.0f, 1.0f);
    fn_80186980(&view);
    fn_801827CC(&view);
    fn_8018548C();
    fn_80183860(1);
    for (i = 0; i < lbl_8026C5E4->count; i++) {
        H80071918 *h = lbl_8026C5E4->list[i].e->h;

        if (h) {
            A80071918 *a = h->a;

            if (a) {
                a->x->y->unk18 = fn_8015FC90(a->x->y->z, 1);
                fn_80193334(a->x->y->unk10);
                a->x->y->z->count--;
                fn_8018AACC(a->x->unk2C, 0xFFFF);
            }
        }
    }
    fn_801838F4();
    if (lbl_8026BB24) {
        fn_80170440(lbl_8026BB30, 1);
        fn_80170440(lbl_8026BB34, 1);
        fn_80170440(lbl_8026BB38, 0);
        fn_8016FB30(lbl_8026BB28, &mtx, 0);
        fn_80172834(lbl_8026BB28, 0);
    }
}
