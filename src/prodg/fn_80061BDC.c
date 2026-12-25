#include "common.h"

typedef struct { u8 pad0[0x34]; s32 unk34; } Cam61BDC;
typedef struct { s32 **p; u8 pad4[0x1F4]; } Ent61BDC;
extern s32 lbl_8026A464;
extern s32 lbl_8026A460;
extern Ent61BDC lbl_801F255C[];
extern u8 lbl_801FA35C[];
extern u8 lbl_801FA36C[];
extern void *lbl_8026C218;
void fn_80062384(void *, void *, void *);
void fn_8005B814(void *, void *, void *);
void fn_8016FB30(void *, void *, s32);
void fn_80065254(s32);
void fn_80062BE8(s32);

void fn_80061BDC(void) {
    f32 mtx[16];
    Cam61BDC *cam;

    if (lbl_8026A464 != -1) {
        lbl_8026A460 = lbl_8026A464;
        lbl_8026A464 = -1;
    }
    cam = (Cam61BDC *)lbl_801F255C[lbl_8026A460].p;
    if (cam->unk34 == 0) {
        fn_80062384(cam, lbl_801FA35C, lbl_801FA36C);
    }
    fn_8005B814(mtx, lbl_801FA36C, lbl_801FA35C);
    fn_8016FB30(lbl_8026C218, mtx, 1);
    fn_80065254(**lbl_801F255C[lbl_8026A460].p);
    fn_80062BE8(**lbl_801F255C[lbl_8026A460].p);
}
