#include "common.h"

typedef struct { f32 x, y, z, w; } VecC0E98;
typedef struct { char pad0[0x14]; f32 unk14; char pad18[0xB4]; u16 flags; } NodeC0E98;
typedef struct { NodeC0E98 *node; s32 unk4; f32 pos[3]; } EntC0E98;
extern f32 lbl_80215DD8[];
extern EntC0E98 *lbl_80215DC8[];
extern s32 lbl_8026A804;
extern s32 lbl_8026BE9C;
extern s32 lbl_8026C0F8;
extern f32 lbl_8026C0FC;
extern void fn_80128CB0(s32, s32, s32);
extern f32 fn_80185FA8(VecC0E98 *, VecC0E98 *);

void fn_800C0E98(VecC0E98 *pos) {
    VecC0E98 v;
    u32 i;
    inline void copy(f32 *d, f32 *s)
    {
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
    }

    for (i = 0; i < 4; i++) {
        if (lbl_80215DD8[i] == 0.0f) {
            copy(&v.x, lbl_80215DC8[i]->pos);
            v.y -= lbl_80215DC8[i]->node->unk14;
            if (fn_80185FA8(pos, &v) < 90000.0f) {
                if (lbl_8026A804 != 0) {
                    fn_80128CB0(lbl_8026A804, lbl_8026BE9C, 0);
                    lbl_8026C0F8 = 0;
                    lbl_8026C0FC = 0.0f;
                }
                lbl_80215DC8[i]->node->flags |= 4;
                lbl_80215DD8[i] = 0.001f;
            }
        }
    }
}
