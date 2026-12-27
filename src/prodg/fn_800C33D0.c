#include "common.h"

typedef struct { s32 name; s16 state; s16 pad; s32 r[4]; } E24;
typedef struct { s32 a; u16 n; u16 b; E24 *list; } L218;
void fn_800C33D0(L218 *p, s32 *arg1) {
    int fn_80176368(s32, s32);
    u32 i = 0;
    while (1) {
        if (i >= p->n) {
            break;
        }
        if (fn_80176368(p->list[i].name, *arg1) == 0) {
            p->list[i].state = 3;
            break;
        }
        i++;
    }
}
