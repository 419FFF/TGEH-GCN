#include "common.h"

typedef struct {
    u8 pad0[0x44]; s32 type; u8 pos[0xC]; f32 size[3];
} Desc8012F8AC;
typedef struct {
    u16 active; u16 id; void *obj; s32 key; u8 padC[8]; Desc8012F8AC *desc;
} Entry8012F8AC;
typedef struct { u8 pad0[0x2C]; void *unk2C; } Obj8012F8AC;
extern u32 lbl_8026C6AC;
extern Entry8012F8AC **lbl_8026C6B0;
extern s32 lbl_8026C6C8;
extern s32 lbl_8026C75C;
extern void fn_801700B4(void *, u8 **);
extern void fn_80185E34(f32 *, void *, void *);
extern f32 fn_801860E4(f32 *);
extern f32 fn_8018566C(f32);
extern void fn_8012F85C(Entry8012F8AC *, s32);

void fn_8012F8AC(s32 id, Obj8012F8AC *obj, s32 key)
{
    u32 i;
    u8 *mtx;
    f32 d[4];

    for (i = 0; i < lbl_8026C6AC; i++) {
        if (lbl_8026C6B0[i]->active != 0 && lbl_8026C6B0[i]->obj == obj && lbl_8026C6B0[i]->id == id
            && (lbl_8026C6B0[i]->key == 0 || lbl_8026C6B0[i]->key == key)) {
            if (id != lbl_8026C6C8 && id != lbl_8026C75C) {
                fn_8012F85C(lbl_8026C6B0[i], key);
                continue;
            }
            fn_801700B4(obj->unk2C, &mtx);
            fn_80185E34(d, mtx + 0x30, lbl_8026C6B0[i]->desc->pos);
            if (lbl_8026C6B0[i]->desc->type == 2) {
                if (fn_801860E4(d) < lbl_8026C6B0[i]->desc->size[0] * lbl_8026C6B0[i]->desc->size[0]) {
                    fn_8012F85C(lbl_8026C6B0[i], key);
                }
            } else if (lbl_8026C6B0[i]->desc->type == 3) {
                if (fn_8018566C(d[0]) < lbl_8026C6B0[i]->desc->size[0]
                    && fn_8018566C(d[1]) < lbl_8026C6B0[i]->desc->size[1]
                    && fn_8018566C(d[2]) < lbl_8026C6B0[i]->desc->size[2]) {
                    fn_8012F85C(lbl_8026C6B0[i], key);
                }
            }
        }
    }
}
