#include "common.h"

typedef struct {
    u8 pad0[0x2C];
    s32 *unk2C;
} Obj_800857CC;

typedef struct {
    Obj_800857CC *obj;
    s32 sound;
    u32 age;
    s32 active;
} Slot_800857CC;

extern Slot_800857CC lbl_801FDB24[5];
extern u32 lbl_8026A5A0;
extern void fn_8016EFA4(s32, Obj_800857CC *);
extern void fn_80186980(f32 *);
extern void fn_8016FB30(Obj_800857CC *, f32 *, s32);
extern void fn_8016FEC0(Obj_800857CC *);
extern void fn_8016F438(s32, Obj_800857CC *, s32);
extern void fn_8015D940(s32);
extern void fn_800854BC(Obj_800857CC *);

Slot_800857CC *fn_800857CC(s32 parent, f32 *pos)
{
    f32 mtx[16];
    u32 oldest = 0xFFFFFFFF;
    u32 slot = 0;
    u32 i;

    for (i = 0; i < 5; i++) {
        if (lbl_801FDB24[i].age <= oldest) {
            oldest = lbl_801FDB24[i].age;
            slot = i;
        }
    }
    fn_8016EFA4(*lbl_801FDB24[slot].obj->unk2C, lbl_801FDB24[slot].obj);
    lbl_801FDB24[slot].active = 0;
    fn_80186980(mtx);
    mtx[12] = pos[0];
    mtx[13] = pos[1];
    mtx[14] = pos[2];
    fn_8016FB30(lbl_801FDB24[slot].obj, mtx, 0);
    fn_8016FEC0(lbl_801FDB24[slot].obj);
    fn_8016F438(parent, lbl_801FDB24[slot].obj, 8);
    lbl_801FDB24[slot].active = 1;
    fn_8015D940(lbl_801FDB24[slot].sound);
    lbl_801FDB24[slot].age = lbl_8026A5A0;
    lbl_8026A5A0 += 1;
    fn_800854BC(lbl_801FDB24[slot].obj);
    return &lbl_801FDB24[slot];
}
