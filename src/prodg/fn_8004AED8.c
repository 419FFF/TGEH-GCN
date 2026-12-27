#include "common.h"

typedef struct { char pad0[0x2C]; int unk2C; char pad30[0xB4]; float pos[3]; } Player_8004AED8;
extern Player_8004AED8 *lbl_8026BE9C;
extern const float lbl_801C0A80[];
extern void fn_801700B4(int, int *);
extern void fn_80187210(float *, int);

void fn_8004AED8(float *dst) {
    float *src = lbl_8026BE9C->pos;
    int sp8;

    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[1] = lbl_801C0A80[0];
    fn_801700B4(lbl_8026BE9C->unk2C, &sp8);
    fn_80187210(dst, sp8);
}
