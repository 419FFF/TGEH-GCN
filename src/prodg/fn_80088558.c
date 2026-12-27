#include "common.h"

typedef struct { f32 x, y, z; u8 r, g, b, a; f32 t0, t1, t2, t3; f32 u, v; u8 pad28[8]; } Vtx_88558;
extern s32 lbl_8026BCEC;
extern Vtx_88558 *lbl_8026BCE0;
extern s32 lbl_8026BCE4;
extern void *fn_80169720(s32, s32, s32);
extern void *fn_80169B28(void *, s32, s32, s32);
extern u8 fn_80185C1C(f32);

void fn_80088558(f32 *pos, f32 *uv, f32 *col) {
    if (lbl_8026BCEC == 1) {
        if (lbl_8026BCE0 == 0) {
            lbl_8026BCE0 = fn_80169720(0x30, 1, 1);
        } else {
            lbl_8026BCE0 = fn_80169B28(lbl_8026BCE0, (lbl_8026BCE4 + 1) * 0x30, 1, 1);
        }
        lbl_8026BCE0[lbl_8026BCE4].x = pos[0];
        lbl_8026BCE0[lbl_8026BCE4].y = pos[1];
        lbl_8026BCE0[lbl_8026BCE4].z = pos[2];
        lbl_8026BCE0[lbl_8026BCE4].u = uv[0];
        lbl_8026BCE0[lbl_8026BCE4].v = uv[1];
        lbl_8026BCE0[lbl_8026BCE4].r = fn_80185C1C(col[2] * 255.0f);
        lbl_8026BCE0[lbl_8026BCE4].g = fn_80185C1C(col[1] * 255.0f);
        lbl_8026BCE0[lbl_8026BCE4].b = fn_80185C1C(col[0] * 255.0f);
        lbl_8026BCE0[lbl_8026BCE4].a = fn_80185C1C(col[3] * 255.0f);
        lbl_8026BCE0[lbl_8026BCE4].t0 = 0.0f;
        lbl_8026BCE0[lbl_8026BCE4].t1 = 0.0f;
        lbl_8026BCE0[lbl_8026BCE4].t2 = 1.0f;
        lbl_8026BCE0[lbl_8026BCE4].t3 = 1.0f;
        lbl_8026BCE4++;
    }
}
