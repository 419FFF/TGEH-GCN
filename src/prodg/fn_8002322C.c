#include "common.h"

typedef struct { u8 pad0[2]; u16 unk2; u8 pad4[0x10]; s32 unk14; } E_8002322C;
typedef struct { u8 pad[0x100]; s32 *unk100; } O_8002322C;
extern void fn_800B7694(s32);
extern s32 fn_8012E954(O_8002322C *, E_8002322C *);
extern void fn_8012F85C(E_8002322C *, s32);
extern void (*lbl_8026A3C8)(void);
extern s32 lbl_8026B8EC;
extern u32 lbl_8026C6AC;
extern E_8002322C **lbl_8026C6B0;
extern s32 lbl_8026C748;

void fn_8002322C(O_8002322C *p) {
    u32 i;

    *p->unk100 = 2;
    fn_800B7694(0);
    lbl_8026B8EC = 0;
    if (lbl_8026A3C8) {
        lbl_8026A3C8();
    }
    for (i = 0; i < lbl_8026C6AC; i++) {
        E_8002322C *e = lbl_8026C6B0[i];
        if (e->unk2 == lbl_8026C748) {
            if (e->unk14) {
                if (fn_8012E954(p, e)) {
                    fn_8012F85C(lbl_8026C6B0[i], 0);
                }
            } else {
                fn_8012F85C(e, 0);
            }
        }
    }
}
