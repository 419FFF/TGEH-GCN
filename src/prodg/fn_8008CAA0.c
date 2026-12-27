#include "common.h"

typedef struct {
    u8 pad0[0x2C];
    s32 *unk2C;
} Obj_8008CAA0;

typedef struct {
    Obj_8008CAA0 *obj;
    s32 sound;
    u32 age;
    s32 active;
} Slot_8008CAA0;

extern Slot_8008CAA0 lbl_801FE80C[5];
extern u32 lbl_8026A5F8;
extern void fn_8016EFA4(s32, Obj_8008CAA0 *);
extern void fn_80186980(f32 *);
extern void fn_8016FB30(Obj_8008CAA0 *, f32 *, s32);
extern void fn_8016FEC0(Obj_8008CAA0 *);
extern void fn_8016F438(s32, Obj_8008CAA0 *, s32);
extern void fn_8015D940(s32);
extern void fn_8008C41C(Obj_8008CAA0 *);

Slot_8008CAA0 *fn_8008CAA0(s32 parent, f32 *pos)
{
    f32 mtx[16];
    u32 oldest = 0xFFFFFFFF;
    u32 slot = 0;
    u32 i;

    for (i = 0; i < 5; i++) {
        if (lbl_801FE80C[i].age <= oldest) {
            oldest = lbl_801FE80C[i].age;
            slot = i;
        }
    }
    fn_8016EFA4(*lbl_801FE80C[slot].obj->unk2C, lbl_801FE80C[slot].obj);
    lbl_801FE80C[slot].active = 0;
    fn_80186980(mtx);
    mtx[12] = pos[0];
    mtx[13] = pos[1];
    mtx[14] = pos[2];
    fn_8016FB30(lbl_801FE80C[slot].obj, mtx, 0);
    fn_8016FEC0(lbl_801FE80C[slot].obj);
    fn_8016F438(parent, lbl_801FE80C[slot].obj, 8);
    lbl_801FE80C[slot].active = 1;
    fn_8015D940(lbl_801FE80C[slot].sound);
    lbl_801FE80C[slot].age = lbl_8026A5F8;
    lbl_8026A5F8 += 1;
    fn_8008C41C(lbl_801FE80C[slot].obj);
    return &lbl_801FE80C[slot];
}
