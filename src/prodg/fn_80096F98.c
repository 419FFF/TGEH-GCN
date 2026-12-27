#include "common.h"

typedef struct { u8 pad0[0x20]; f32 unk20; u8 pad24[0x34]; } Part96F98;
typedef struct { u8 pad0[0x2C]; s32 unk2C; } Owner96F98;
typedef struct { u8 pad0[0x50]; Owner96F98 *unk50; u8 unk54[0x108]; u32 count; Part96F98 *parts; } Mesh96F98;
typedef struct { s32 unk0; Mesh96F98 *mesh; } Slot96F98;
extern Owner96F98 *lbl_8026BE9C;
extern s32 lbl_8026BEE8;
extern Slot96F98 lbl_80200974[];
extern Slot96F98 lbl_80200980[];
extern s32 lbl_8020097C[];
extern s32 lbl_80200988[];
extern void fn_8016EFA4(s32, s32);
extern void fn_8016F350(s32, s32, s32);
extern void fn_8015D95C(Mesh96F98 *);
extern void fn_8015CB00(Part96F98 *, s32, void *);

static inline void reset96F98(Mesh96F98 *mesh) {
    u32 i;
    for (i = 0; i < mesh->count; i++) {
        fn_8015CB00(&mesh->parts[i], mesh->unk50->unk2C, mesh->unk54);
        mesh->parts[i].unk20 = 0.0f;
    }
}

static inline void load96F98(Slot96F98 *slot) {
    fn_8016EFA4(lbl_8026BE9C->unk2C, slot->unk0);
    fn_8016F350(lbl_8026BEE8, slot->unk0, 8);
    fn_8015D95C(slot->mesh);
    reset96F98(slot->mesh);
}

void fn_80096F98(s32 state) {
    switch (state) {
    case 0:
    case 1:
        load96F98(lbl_80200974);
        lbl_8020097C[0] = 0;
        break;
    case 2:
        load96F98(lbl_80200980);
        lbl_80200988[0] = 0;
        break;
    }
}
