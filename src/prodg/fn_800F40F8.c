#include "common.h"

typedef struct { u8 c[4]; } Id800F40F8;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } Ent800F40F8;
extern Ent800F40F8 *fn_800F420C(Id800F40F8 *, s32 *, s32, s32);
extern s32 fn_800F5554(Ent800F40F8 *);
extern Ent800F40F8 *fn_800F42C0(Id800F40F8 *);
extern void fn_800F3844(Ent800F40F8 *);

s32 fn_800F40F8(Id800F40F8 *arg0, s32 arg1) {
    Id800F40F8 a;
    s32 out;
    Ent800F40F8 *e;
    Ent800F40F8 *r;

    a.c[0] = arg0->c[0];
    a.c[1] = arg0->c[1];
    a.c[2] = arg0->c[2];
    a.c[3] = arg0->c[3];
    if (arg1 == 2) {
        e = fn_800F420C(&a, &out, -1, 0);
        if (e->unk4 != 0x14 && fn_800F5554(e) == 0 && e->unk0 == 0) {
            r = fn_800F42C0(&a);
            if (r != 0) {
                r->unk8 = 4;
                fn_800F3844(r);
                return 1;
            }
        }
    } else if (arg1 == 3) {
        e = fn_800F420C(&a, &out, 1, 0);
        if (e->unk4 != 0x14 && fn_800F5554(e) == 0 && e->unk0 == 0) {
            r = fn_800F42C0(&a);
            if (r != 0) {
                r->unk8 = 5;
                fn_800F3844(r);
                return 1;
            }
        }
    }
    return 0;
}
