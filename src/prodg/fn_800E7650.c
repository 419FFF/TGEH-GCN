#include "common.h"

typedef struct { f32 x, y, z; } VE7650;
typedef struct { VE7650 pos; s32 flag; s32 parent; } CE7650;
typedef struct { char pad[0x28]; CE7650 c[9]; } GE7650;
extern GE7650 lbl_80218E2C;

static inline void setE7650(VE7650 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }

void fn_800E7650(void) {
    s32 i;
    s32 n;

    for (i = 0; i != 9; i++) {
        lbl_80218E2C.c[i].parent = -1;
    }
    for (i = 0; i != 9; i++) {
        if (lbl_80218E2C.c[i].flag == 0) {
            n = i % 3 - 1;
            if (n >= 0) {
                lbl_80218E2C.c[i - 1].parent = i;
                setE7650((VE7650 *)((char *)&lbl_80218E2C + i * 0x14 + 0x28), -10.0f, 0.0f, 0.0f);
            }
            n = i % 3 + 1;
            if (n < 3) {
                lbl_80218E2C.c[i + 1].parent = i;
                setE7650((VE7650 *)((char *)&lbl_80218E2C + i * 0x14 + 0x50), 10.0f, 0.0f, 0.0f);
            }
            n = i - 3;
            if (n >= 0) {
                lbl_80218E2C.c[n].parent = i;
                setE7650((VE7650 *)((char *)&lbl_80218E2C + i * 0x14), 0.0f, -10.0f, 0.0f);
            }
            n = i + 3;
            if (n < 9) {
                lbl_80218E2C.c[n].parent = i;
                setE7650((VE7650 *)((char *)&lbl_80218E2C + i * 0x14 + 0x78), 0.0f, 10.0f, 0.0f);
            }
        }
    }
}
