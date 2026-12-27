#include "common.h"

typedef struct {
    f32 m[4][4];
} Mtx_8016F950;

typedef struct {
    u32 count;
    f32 plane[4];
    f32 (*verts)[4];
} Poly_8016F950;

typedef struct {
    u8 unk0[0x20];
    u16 flags;
    u8 unk22;
    u8 frame;
    u8 unk24[0x18];
    Mtx_8016F950 mtx[2];
    u8 unkBC[0x1C];
    u32 count;
    Poly_8016F950 *polys;
} Model_8016F950;

typedef struct Link_8016F950 {
    Model_8016F950 *model;
    u16 unk4;
    u16 flags;
    s32 unk8;
    struct Link_8016F950 *next;
} Link_8016F950;

typedef struct {
    u8 unk0[0x23];
    u8 frame;
    s32 stamp;
    u8 unk28[8];
    Link_8016F950 *links;
    u8 unk34[8];
    Mtx_8016F950 mtx[2];
} Obj_8016F950;

extern s32 lbl_8026CBFC;
void fn_8016F6D8(Model_8016F950 *);
int fn_801714B0(Model_8016F950 *);
void fn_80187264(f32 *, f32 *, Mtx_8016F950 *);
f32 fn_80185FEC(f32 *, f32 *);
int fn_80160354(f32 *, f32 *, f32 *, f32 *, f32 *, int, int);

int fn_8016F950(Obj_8016F950 *self, Obj_8016F950 *other, Mtx_8016F950 *mtx) {
    f32 a[4];
    f32 b[4];
    Link_8016F950 *l;

    if (self == other) {
        return 0;
    }
    if (other->stamp == lbl_8026CBFC) {
        return 0;
    }
    other->stamp = lbl_8026CBFC;
    for (l = other->links; l != 0; l = l->next) {
        if (!(l->flags & 0x10)) {
            Model_8016F950 *o = l->model;

            if (!(o->flags & 0x10)) {
                u32 i;

                fn_8016F6D8(o);
                fn_80187264(a, self->mtx[self->frame].m[3], &o->mtx[o->frame]);
                fn_80187264(b, mtx->m[3], &o->mtx[o->frame]);
                for (i = 0; i < o->count; i++) {
                    Poly_8016F950 *p = &o->polys[i];
                    f32 x = fn_80185FEC(a, p->plane) - fn_80185FEC(p->verts[0], p->plane);
                    f32 y = fn_80185FEC(b, p->plane) - fn_80185FEC(p->verts[0], p->plane);

                    if (!(x < 0.0f) && !(y > 0.0f)) {
                        u32 j;

                        for (j = 2; j < p->count; j++) {
                            if (fn_80160354(a, b, p->verts[0], p->verts[j - 1], p->verts[j], 0, 0)) {
                                return fn_801714B0(o);
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}
