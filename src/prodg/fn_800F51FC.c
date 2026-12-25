#include "common.h"

typedef struct { s32 used; s32 val; f32 t; } E_800F51FC;
typedef struct { char pad0[0xD804]; s32 d804; char padD808[0xEF98 - 0xD808]; E_800F51FC e[10]; char pad[0xF0B8 - 0xF010]; s32 snd; } G_800F51FC;
extern G_800F51FC *lbl_8026C3D0;
extern f32 lbl_8026BE94;
extern s32 lbl_8026AA50;
extern s32 *fn_800F420C(s32 *, s32 *, s32, s32);
extern void fn_800F47C4(s32 *, s32);
extern void fn_800F5C50(const char *);
extern s32 fn_80129604(s32, const char *);
extern void fn_80128CEC(s32, s32);

void fn_800F51FC(s32 *arg)
{
    G_800F51FC *g = lbl_8026C3D0;
    E_800F51FC *e = 0;
    s8 i, x, y;
    for (i = 0; i < 10; i++) {
        if (g->e[i].used == 0) {
            e = &g->e[i];
            break;
        }
    }
    if (e != 0) {
        s32 saved;
        e->used = 1;
        e->t = lbl_8026BE94;
        e->val = *arg;
        saved = g->d804;
        for (y = -1; y <= 1; y++) {
            for (x = -1; x <= 1; x++) {
                if (x | y) {
                    s32 pos;
                    s32 *r = fn_800F420C(arg, &pos, x, y);
                    if (r[1] == 0x14 && lbl_8026AA50 == 0) {
                        r[1] = lbl_8026AA50;
                        fn_800F47C4(&pos, 1);
                        g->d804 = saved;
                    } else if (r[0] == 3) {
                        fn_800F5C50("playerdie");
                    }
                }
            }
        }
        fn_80128CEC(fn_80129604(g->snd, "bombexplode"), 0);
    }
}
