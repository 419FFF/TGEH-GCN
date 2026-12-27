#include "common.h"

typedef struct {
    u8 side;
    u8 col;
    signed char x;
    signed char y;
    u8 pad4[4];
    s32 active;
    u8 padC[0x20 - 0xC];
} T800F3AE4;
typedef struct {
    u8 pad0[0xD804];
    u8 side;
    u8 col;
    signed char x;
    signed char y;
    u8 padD808[0xE958 - 0xD808];
    T800F3AE4 tiles[50];
    u8 padEF98[0xF0B8 - 0xEF98];
    s32 sound;
} G800F3AE4;
extern G800F3AE4 *lbl_8026C3D0;
s32 *fn_800F420C(T800F3AE4 *, void *, s32, s32);
s32 fn_80129604(s32, const char *);
void fn_801295E8(s32, f32);

void fn_800F3AE4(void) {
    s32 order[4] = { 2, 3, 1, 0 };
    G800F3AE4 *g = lbl_8026C3D0;
    f32 volume = 0.0f;
    s32 pos[2];
    s32 i;

    for (i = 0; i < 50; i++) {
        T800F3AE4 *t = &g->tiles[i];

        if (t->active && *fn_800F420C(t, pos, 0, 0) == 2) {
            if (g->side == t->side) {
                if (g->col == t->col) {
                    volume += 1.0f / (__builtin_fabsf((f32)(g->x - t->x)) + __builtin_fabsf((f32)(g->y - t->y)));
                }
            }
        }
    }
    if (volume > 1.0f) {
        volume = 1.0f;
    }
    fn_801295E8(fn_80129604(g->sound, "SFX_Fire"), volume);
}
