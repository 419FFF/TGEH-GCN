#include "common.h"

void fn_8009BCBC(f32 *pos) {
    typedef struct { s32 type; f32 x,y,z,unk10,unk14,unk18; } Entry;
    extern Entry lbl_80205320[];
    extern u32 lbl_8026BDA0;
    extern s32 fn_80185B68(void);
    extern f32 fn_80185B2C(void);
    if (lbl_8026BDA0 <= 32) {
        Entry *p = &lbl_80205320[lbl_8026BDA0];
        p->type = (fn_80185B68() & 1) ? 22 : 23;
        p->x = pos[0];
        p->y = pos[1];
        p->z = pos[2];
        p->unk10 = 0.0f;
        p->unk14 = fn_80185B2C() * 0.03f + 0.04f;
        p->unk18 = fn_80185B2C() * 2.0f + 2.5f;
        lbl_8026BDA0++;
    }
}
