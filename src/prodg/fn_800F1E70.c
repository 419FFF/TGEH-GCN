#include "common.h"

typedef struct { char pad0[0x10]; short step; char pad12[6]; } E1E70;
typedef struct { char pad0[0x100]; short max; char pad102[0x16]; unsigned short used; } T1E70;
typedef struct { char pad0[0x10]; T1E70 *table; } L1E70;
typedef struct {
    int unk0; void *bank; char pad8[0x2a4]; signed char digits[4];
    char pad2B0[0x25f4]; signed char current;
} G1E70;
extern G1E70 lbl_8021D720;
extern L1E70 *lbl_8026BEAC;
extern int lbl_8026C14C;
extern int fn_80129604(void *, const char *);
extern void fn_80128CEC(int, int);

void fn_800F1E70(void)
{
    G1E70 *g = &lbl_8021D720;

    if (g->current <= 2) {
        T1E70 *t = lbl_8026BEAC->table;
        short step = ((E1E70 *)t)[lbl_8026C14C].step;
        if (step == 0) {
            step = t->max;
            step -= t->used;
        }
        if (step > 0)
            fn_80128CEC(fn_80129604(g->bank, "bombup"), 0);
        if (step < 0)
            fn_80128CEC(fn_80129604(g->bank, "bombdown"), 0);
        g->digits[g->current] = (g->digits[g->current] + step + 10) % 10;
    }
}
