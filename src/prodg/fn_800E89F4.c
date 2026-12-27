#include "common.h"

typedef struct { float m[4][4]; } Mtx800E89F4;
typedef struct Model800E89F4 Model800E89F4;
typedef struct { int anim; } Sub800E89F4;
struct Model800E89F4 { char pad[0x2c]; Sub800E89F4 *sub; };
typedef struct { char pad[0x2c]; Model800E89F4 *model; } Obj800E89F4;
typedef struct {
    Obj800E89F4 *a;
    Obj800E89F4 *b;
    char pad8[4];
    int flagC;
    char pad10[0x108];
    int flag118;
    char pad11c[0x18d8];
    int unk19F4;
    int unk19F8;
    char pad19fc[0x70];
    int flag1A6C;
    char pad1a70[0x24];
    float unk1A94;
    char pad1a98[4];
    int flag1A9C;
    char pad1aa0[4];
    int unk1AA4;
    char pad1aa8[8];
    float unk1AB0;
    char pad1ab4[8];
    int unk1ABC;
    int unk1AC0;
    int unk1AC4;
} State800E89F4;
typedef struct { char pad[0x1066]; unsigned short flags; } Game800E89F4;

extern State800E89F4 lbl_80218E2C;
extern int lbl_8026A740;
extern Model800E89F4 *lbl_8026C218;
extern void *lbl_8026BF2C;
extern Obj800E89F4 *lbl_8026BE9C;
extern Game800E89F4 lbl_80213140;
extern int fn_80129684(const char *);
extern void fn_80128E50(int);
extern void fn_8016EFA4(int, Model800E89F4 *);
extern void fn_8016F350(int, Model800E89F4 *, int);
extern void fn_80170440(Model800E89F4 *, int);
extern void fn_8016FFF0(Model800E89F4 *, Mtx800E89F4 *);
extern void fn_8016FB30(Model800E89F4 *, Mtx800E89F4 *, int);
extern void fn_8016FEC0(Model800E89F4 *);
extern void fn_800E7308(void);
extern void fn_800E5EFC(void);
extern void fn_800E4824(void);
extern void fn_800E4424(void);
extern void fn_800E7F00(void);
extern float *fn_800AE1D0(void *, const char *, int);
extern void fn_8005B068(int);
extern void fn_80023300(Obj800E89F4 *, int);
extern void fn_800AEEA8(Obj800E89F4 *);
extern void fn_800E831C(void);
extern void fn_80129848(void (*)(void));
extern void fn_80125CE0(float);

static inline void attach800E89F4(Model800E89F4 *model)
{
    if (model->sub->anim)
        fn_8016EFA4(model->sub->anim, model);
}

void fn_800E89F4(void)
{
    Mtx800E89F4 mtx;
    Mtx800E89F4 camMtx;
    Mtx800E89F4 playerMtx;
    float *prop;

    lbl_80218E2C.unk1ABC = 1;
    lbl_80218E2C.unk1AC4 = 0;
    lbl_80218E2C.unk1AC0 = 0;
    lbl_8026A740 |= 2;
    fn_80128E50(fn_80129684("SFX_HellCubeIdle"));
    attach800E89F4(lbl_8026C218);
    fn_8016F350(lbl_80218E2C.b->model->sub->anim, lbl_8026C218, 0);
    fn_80170440(lbl_80218E2C.b->model, 0);
    fn_80170440(lbl_80218E2C.a->model, 1);
    fn_8016FFF0(lbl_80218E2C.a->model, &mtx);
    mtx.m[3][0] = 0.0f;
    mtx.m[3][1] = 0.0f;
    mtx.m[3][2] = 0.0f;
    fn_8016FB30(lbl_80218E2C.a->model, &mtx, 1);
    fn_8016FEC0(lbl_80218E2C.a->model);
    attach800E89F4(lbl_80218E2C.a->model);
    fn_8016F350(lbl_80218E2C.b->model->sub->anim, lbl_80218E2C.a->model, 8);
    fn_800E7308();
    fn_800E5EFC();
    fn_800E4824();
    fn_800E4424();
    lbl_80218E2C.unk1AB0 = 1.25f;
    prop = fn_800AE1D0(lbl_8026BF2C, "cubepuzzles", 0);
    if (prop) {
        unsigned int flags = *prop;
        lbl_80218E2C.flagC = flags & 1;
        lbl_80218E2C.flag118 = (flags >> 1) & 1;
        lbl_80218E2C.flag1A6C = (flags >> 2) & 1;
        lbl_80218E2C.flag1A9C = (flags >> 3) & 1;
    }
    if (lbl_80218E2C.flag1A9C)
        lbl_80218E2C.unk1A94 = 0.99f;
    fn_8016FFF0(lbl_80218E2C.b->model, &playerMtx);
    fn_8016FFF0(lbl_80218E2C.a->model, &camMtx);
    camMtx.m[3][0] = playerMtx.m[3][0];
    camMtx.m[3][1] = playerMtx.m[3][1];
    camMtx.m[3][2] = playerMtx.m[3][2];
    fn_8016FB30(lbl_80218E2C.a->model, &camMtx, 1);
    fn_8016FEC0(lbl_80218E2C.a->model);
    fn_800E7F00();
    lbl_80218E2C.unk19F4 = 1;
    lbl_80218E2C.unk19F8 = 1;
    lbl_80218E2C.unk1AA4 = 0;
    fn_8005B068(8);
    fn_80023300(lbl_8026BE9C, 1);
    lbl_80213140.flags |= 8;
    fn_800AEEA8(lbl_8026BE9C);
    fn_80170440(lbl_8026BE9C->model, 0);
    fn_80129848(fn_800E831C);
    fn_80125CE0(0.5f);
}
