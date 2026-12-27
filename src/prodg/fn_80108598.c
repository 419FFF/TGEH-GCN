#include "common.h"

typedef struct { float x, y, z; } Vec108598;
typedef struct { int unk0; } State108598;
typedef struct {
    char unk0[0x2c];
    void *unk2C;
    char unk30[0xb4];
    Vec108598 pos;
    char unkF0[0x4];
    float unkF4;
    char unkF8[0x8];
    State108598 *unk100;
} Obj108598;
typedef struct {
    char unk0[0x274];
    int unk274;
    Obj108598 *unk278;
    Obj108598 *unk27C;
    char unk280[0x48];
    int unk2C8;
    char unk2CC[0xc];
    float unk2D8;
    char unk2DC[0x32c];
} Work108598;
extern Work108598 lbl_8022569C;
extern Obj108598 *lbl_8026BE9C;
extern char lbl_801CEFA8[];
extern char lbl_801CEFB0[];
extern void fn_8003A6E0(Obj108598 *, State108598 *);
extern void fn_800AED80(Obj108598 *);
extern void fn_800AEEA8(Obj108598 *);
extern void fn_80128CEC(void *, int);
extern void *fn_80129604(int, char *);
extern void fn_8016FB30(void *, float (*)[4], int);
extern void fn_8016FEC0(void *);
extern void fn_8016FFF0(void *, float (*)[4]);
extern void *fn_80170404(void *, char *, int);
extern void fn_80170440(void *, int);
extern void fn_80187210(Vec108598 *, float (*)[4]);

static inline void copy108598(Vec108598 *d, const float *s)
{
    d->x = s[0];
    d->y = s[1];
    d->z = s[2];
}

static inline void set108598(Work108598 *w, int mode)
{
    w->unk2D8 = 0.0f;
    w->unk2C8 = 0;
    w->unk274 = mode;
}

void fn_80108598(int arg0)
{
    Work108598 *w = &lbl_8022569C;
    State108598 *state = lbl_8026BE9C->unk100;
    float mtx[4][4];
    Vec108598 v;

    fn_8003A6E0(lbl_8026BE9C, state);
    state->unk0 = 1;
    fn_800AEEA8(lbl_8026BE9C);
    fn_800AED80(w->unk278);
    fn_80170440(fn_80170404(w->unk278->unk2C, lbl_801CEFA8, 0x18), 0);
    fn_80170440(lbl_8026BE9C->unk2C, 0);
    fn_80170440(w->unk278->unk2C, 1);
    fn_80170440(w->unk27C->unk2C, 0);
    fn_8016FFF0(lbl_8026BE9C->unk2C, mtx);
    copy108598(&v, &lbl_8026BE9C->pos.x);
    v.y -= lbl_8026BE9C->unkF4;
    fn_80187210(&v, mtx);
    mtx[3][0] = v.x;
    mtx[3][1] = v.y;
    mtx[3][2] = v.z;
    fn_8016FB30(w->unk278->unk2C, mtx, 0);
    fn_8016FEC0(w->unk278->unk2C);
    set108598(w, 5);
    fn_80128CEC(fn_80129604(arg0, lbl_801CEFB0), 0);
}
