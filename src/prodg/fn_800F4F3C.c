#include "common.h"

typedef struct { u8 a, b; s16 x, y; s8 z; } E_800F4F3C;
typedef struct { char pad0[0xD804]; u8 d804, d805; char padD806[0xE8A4 - 0xD806]; char obj[0xF0B8 - 0xE8A4]; s32 snd; } G_800F4F3C;
typedef struct { f32 x, y; } V2_800F4F3C;
extern G_800F4F3C *lbl_8026C3D0;
extern E_800F4F3C lbl_801E2868[];
extern s32 fn_80129604(s32, const char *);
extern void fn_8018359C(void);
extern void fn_800F6284(void *, V2_800F4F3C *, V2_800F4F3C *, s32, s32, s32);
extern s32 fn_80129570(s32);
extern void fn_80128CEC(s32, s32);
extern void fn_80128E50(s32);

void fn_800F4F3C(void)
{
    G_800F4F3C *g = lbl_8026C3D0;
    E_800F4F3C *e = lbl_801E2868;
    s32 done = 0;
    s32 h = fn_80129604(g->snd, "atearthcore");
    V2_800F4F3C size, pos;
    fn_8018359C();
    for (; (s8)e->a != -1; e++) {
        if (g->d804 == e->a) {
            if (g->d805 == e->b) {
                size.x = 320.0f;
                size.y = 320.0f;
                pos.x = e->x;
                pos.y = e->y;
                fn_800F6284(g->obj, &pos, &size, 4, 5, e->z);
                if (fn_80129570(h)) {
                    fn_80128CEC(h, 1);
                }
                done = 1;
            }
        }
    }
    if (!done) {
        fn_80128E50(h);
    }
}
