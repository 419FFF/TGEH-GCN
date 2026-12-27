#include "common.h"

typedef struct { f32 m[4][4]; } Mtx44_;
typedef struct { u8 pad0[0x10]; s32 unk10; u8 pad14[0x158]; s32 unk16C; } Glb;
void fn_800EF2E8(s32 arg0) {
    void fn_8016FFF0(s32, Mtx44_ *), fn_8018702C(f32 *, Mtx44_ *), fn_80185D60(s32, void *, f32 *);
    extern Glb lbl_8021CAB4;
    extern Mtx44_ lbl_8021D5F0;
    extern const f32 lbl_801CC7C4[], lbl_801CC7C8[], lbl_801CC7CC[];
    Mtx44_ mtx;
    f32 v[4];
    Glb *g = &lbl_8021CAB4;
    f32 *p = v;
    Mtx44_ *m = &lbl_8021D5F0;
    fn_8016FFF0(g->unk10, &mtx);
    p[0] = lbl_801CC7C4[0];
    p[1] = lbl_801CC7C8[0];
    p[2] = lbl_801CC7CC[0];
    fn_8018702C(p, m);
    fn_80185D60(arg0, &g->unk16C, p);
}
