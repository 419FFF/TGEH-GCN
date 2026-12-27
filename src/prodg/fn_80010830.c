#include "common.h"

typedef struct { char pad0[0x20]; f32 unk20; char pad24[0x34]; } Elem_80010830;
typedef struct { char pad0[0x2C]; s32 unk2C; } Res_80010830;
typedef struct { u16 tag; char pad2[0x4E]; Res_80010830 *res; char sub[0x108]; u32 count; Elem_80010830 *buf; } Inner_80010830;
typedef struct { char pad0[0x144]; Elem_80010830 *buf; s32 kind; s32 pad14C; Inner_80010830 *in; } Model_80010830;
typedef struct { char pad0[0x2C]; Model_80010830 *model; } Obj_80010830;

extern s32 lbl_8026CB08;
extern void fn_800A1DC0(Model_80010830 *m);
extern void fn_8015CB00(Elem_80010830 *e, s32 a, char *sub);

void fn_80010830(Obj_80010830 *obj)
{
    Model_80010830 *m;
    Inner_80010830 *s;
    u32 i;

    fn_800A1DC0(obj->model);
    m = obj->model;
    if (m->kind != 0x30) {
        s = m->in;
        if (s != 0 && s->tag == lbl_8026CB08) {
            s->buf = m->buf;
            for (i = 0; i < s->count; i++) {
                fn_8015CB00(&s->buf[i], s->res->unk2C, s->sub);
                s->buf[i].unk20 = 0.0f;
            }
        }
    }
}
