#include "common.h"

typedef struct {
    u16 id;
    char pad2[0x4A];
    s32 done;
} Unk150;

typedef struct {
    char pad0[0x22];
    u8 kind;
    char pad23[0x150 - 0x23];
    Unk150 *unk150;
} Unk2C;

typedef struct {
    char pad0[0x2C];
    Unk2C *unk2C;
} UnkOwner;

extern s32 lbl_8026CBE8;
extern s32 lbl_8026CB08;
extern void fn_8015D940(Unk150 *);

s32 fn_80120234(void *arg0, UnkOwner **arg1) {
    Unk2C *p = (*arg1)->unk2C;

    if (p->kind == lbl_8026CBE8) {
        Unk150 *q = p->unk150;

        if (q->id == lbl_8026CB08) {
            fn_8015D940(q);
        } else {
            q->done = 1;
        }
    }
    return 1;
}
