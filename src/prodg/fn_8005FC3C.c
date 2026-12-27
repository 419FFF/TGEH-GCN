#include "common.h"

void fn_8005FC3C(f32 x, f32 y, f32 z) {
    typedef struct {
        u8 unk0[0x20];
        f32 a;
        f32 b;
        f32 c;
        f32 d;
        u8 unk30[4];
    } Entry;
    extern u32 lbl_8026B9F0;
    extern Entry lbl_801F2084[20];
    extern f32 lbl_8026BE94;
    u32 i;

    lbl_801F2084[0].a = x;
    lbl_801F2084[0].c = lbl_8026BE94;
    lbl_801F2084[0].d = z;
    lbl_801F2084[0].b = y;
    for (i = 1; i < lbl_8026B9F0; i++) {
        lbl_801F2084[i].a = y;
        lbl_801F2084[i].b = y;
    }
}
