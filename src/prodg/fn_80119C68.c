#include "common.h"

typedef struct Obj80119C68 Obj80119C68;
typedef struct Node80119C68 {
    Obj80119C68 *obj; u16 unk4; u16 flags; s32 unk8; struct Node80119C68 *next;
} Node80119C68;
struct Obj80119C68 {
    u8 pad0[0x22]; u8 type; u8 pad23[5]; Node80119C68 *children; u8 pad2C[0xA8]; f32 radius;
};
typedef struct { Obj80119C68 *obj; f32 radiusSq; u8 data[0x10]; } Entry80119C68;
typedef struct { u8 pad0[0x278]; Entry80119C68 *entries; } Owner80119C68;
extern s32 lbl_8026CB4C;
extern void fn_801700B4(Obj80119C68 *, u8 **);
extern void fn_80187170(void *, Obj80119C68 *, u8 *);

s32 fn_80119C68(Obj80119C68 *obj, Owner80119C68 *owner, s32 count)
{
    u8 *mtx;
    Node80119C68 *node;

    if (obj->type == lbl_8026CB4C) {
        if (owner != 0) {
            fn_801700B4(obj, &mtx);
            owner->entries[count].obj = obj;
            fn_80187170(owner->entries[count].data, obj, mtx);
            owner->entries[count].radiusSq = obj->radius * obj->radius;
        }
        count++;
    }
    for (node = obj->children; node != 0; node = node->next) {
        if (!(node->flags & 8)) {
            count = fn_80119C68(node->obj, owner, count);
        }
    }
    return count;
}
