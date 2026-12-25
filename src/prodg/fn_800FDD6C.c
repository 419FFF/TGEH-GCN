#include "common.h"

typedef struct {
    float mtx[16];
    void *star; int unk44; int unk48; int unk4C; int unk50;
    void *acme[4];
    float unk64; float unk68;
    char pad6C[0x20]; int unk8C;
    char pad90[0xc]; int sfx9C; int sfxA0; int sfxA4; int sfxA8; int sfxAC;
} GFDD6C;
typedef struct { char pad0[0x2c]; void *obj; } PFDD6C;
typedef struct { char pad0[0x1066]; unsigned short flags; } QFDD6C;
extern GFDD6C lbl_8022175C;
extern PFDD6C *lbl_8026BF2C;
extern QFDD6C lbl_80213140;
extern void *fn_80170404(void *, const char *, int);
extern void fn_8016FFF0(void *, void *);
extern int fn_80129684(const char *);
extern int fn_800AE5E0(const char *);
extern void fn_80170440(void *, int);

void fn_800FDD6C(void)
{
    void *obj;

    lbl_8022175C.star = fn_80170404(lbl_8026BF2C->obj, "starbevel", 0);
    if (lbl_8022175C.star) {
        fn_8016FFF0(lbl_8022175C.star, &lbl_8022175C);
        lbl_8022175C.unk44 = 0;
        lbl_8022175C.unk64 = 0.0f;
        lbl_8022175C.unk68 = 0.0f;
        lbl_8022175C.unk4C = 0;
        lbl_8022175C.unk8C = 0;
        lbl_8022175C.sfxA4 = fn_80129684("stargategrind");
        lbl_8022175C.sfx9C = fn_80129684("stargatelock");
        lbl_8022175C.sfxA0 = fn_80129684("stargatebutton");
        lbl_8022175C.sfxA8 = fn_80129684("stargatewrong");
        lbl_8022175C.sfxAC = fn_800AE5E0("starsounddummy");
        lbl_80213140.flags |= 0x100;
        obj = lbl_8026BF2C->obj;
        lbl_8022175C.acme[0] = fn_80170404(obj, "acmea", 0);
        lbl_8022175C.acme[1] = fn_80170404(obj, "acmec", 0);
        lbl_8022175C.acme[2] = fn_80170404(obj, "acmem", 0);
        lbl_8022175C.acme[3] = fn_80170404(obj, "acmee", 0);
        fn_80170440(lbl_8022175C.acme[0], 1);
        fn_80170440(lbl_8022175C.acme[1], 1);
        fn_80170440(lbl_8022175C.acme[2], 1);
        fn_80170440(lbl_8022175C.acme[3], 1);
    }
}
