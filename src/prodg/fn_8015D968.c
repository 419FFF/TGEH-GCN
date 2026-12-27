#include "common.h"

typedef struct {
    u8 pad_0[0x20];
    f32 unk_20;
    u8 pad_24[0x34];
} Elem_8015D968;

typedef struct {
    u8 pad_0[0x4C];
    s32 unk_4C;
    u8 pad_50[0x10C];
    u32 count;
    Elem_8015D968 *elems;
} Obj_8015D968;

static inline Elem_8015D968 *getElem_8015D968(Obj_8015D968 *p, u32 i) {
    return &p->elems[i];
}

void fn_8015D968(Obj_8015D968 *p) {
    u32 i;

    p->unk_4C = 0;
    for (i = 0; i < p->count; i++) {
        getElem_8015D968(p, i)->unk_20 = 0.0f;
    }
}
