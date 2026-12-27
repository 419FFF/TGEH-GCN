#include "common.h"

extern void *fn_8016EBC8(void *, void *, s32);
extern s32 fn_8015F140(void *, s32);
extern s32 fn_8018FE68(u32);
extern void fn_80176274(void *);
extern void fn_80133DD8(void *, void *, s32);
extern void *lbl_8026CBE8;

void *fn_801758E4(void *heap, void *in) {
    struct Blk { s32 w[0x19]; };
    struct Src { char name[0x80]; struct Blk blk; u32 count; u8 *data; s32 size; s32 unkF0; };
    struct Obj { u8 pad[0xD8]; s32 unkD8; struct Blk blk; u32 count; u8 *buf; s32 size; s32 unk14C; u8 pad2[4]; };
    struct Src *s = (struct Src *) in;
    struct Obj *o;
    u32 i;

    o = (struct Obj *) fn_8016EBC8(heap, lbl_8026CBE8, sizeof(struct Obj));
    o->blk = s->blk;
    if (s->name[0] != 0) {
        o->blk.w[0] = fn_8015F140(s, 0);
    } else {
        o->blk.w[0] = 0;
    }
    o->count = s->count;
    o->unk14C = s->unkF0;
    o->unkD8 = fn_8018FE68(o->count);
    o->size = s->size != 0 ? s->size : 0x30;
    fn_80176274(o);
    if (s->data != 0 && o->buf != 0) {
        for (i = 0; i < o->count; i++) {
            fn_80133DD8(o->buf + o->size * i, s->data + i * 0x30, 0x30);
        }
    }
    return o;
}
