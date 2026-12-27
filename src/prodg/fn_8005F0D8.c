#include "common.h"

typedef struct { f32 x, y, z, w; } Vec4_8005F0D8;

typedef struct {
    Vec4_8005F0D8 a, b, c;
    char pad30[0xC];
    s32 kind;
} Tri_8005F0D8;

typedef struct {
    Tri_8005F0D8 *tris;
    u32 count;
    s32 max;
    s32 flags;
    s32 active;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
} Query_8005F0D8;

extern Query_8005F0D8 lbl_801E84A8;
extern Tri_8005F0D8 *lbl_8026C238;
extern void **lbl_8026A430;
extern u32 lbl_8026A434;

extern int fn_8005EF04(void *, void *, Vec4_8005F0D8 *);
extern void fn_80160354(void *, Vec4_8005F0D8 *, Vec4_8005F0D8 *, Vec4_8005F0D8 *, Vec4_8005F0D8 *, Vec4_8005F0D8 *, int);

static inline void copy_8005F0D8(Vec4_8005F0D8 *d, const Vec4_8005F0D8 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

static inline void init_8005F0D8(Query_8005F0D8 *q, Tri_8005F0D8 *tris, s32 flags, s32 max, s32 active) {
    q->tris = tris;
    q->active = active;
    q->unk14 = 0;
    q->unk18 = 0;
    q->unk1C = 0;
    q->unk20 = 0;
    q->max = max;
    q->flags = flags;
    q->count = 0;
    q->unk2C = 0.0f;
    q->unk28 = 0.0f;
    q->unk24 = 0.0f;
    q->unk30 = 0.0f;
}

static inline void clear_8005F0D8(Query_8005F0D8 *q) {
    q->active = 0;
    q->unk14 = 0;
    q->unk18 = 0;
    q->unk1C = 0;
    q->unk20 = 0;
    q->tris = 0;
    q->max = 0;
    q->flags = 0;
    q->count = 0;
    q->unk2C = 0.0f;
    q->unk28 = 0.0f;
    q->unk24 = 0.0f;
    q->unk30 = 0.0f;
}

int fn_8005F0D8(void *obj, Vec4_8005F0D8 *start, Vec4_8005F0D8 *out) {
    int result = 0;
    Vec4_8005F0D8 hit;
    Vec4_8005F0D8 pos;
    u32 i, j;

    copy_8005F0D8(&pos, start);
    for (i = 0; i < lbl_8026A434; i++) {
        init_8005F0D8(&lbl_801E84A8, lbl_8026C238, 0x40, 1000, 1);
        copy_8005F0D8(&hit, &pos);
        if (fn_8005EF04(lbl_8026A430[i], obj, &hit)) {
            u32 count = lbl_801E84A8.count;
            Tri_8005F0D8 *tris = lbl_801E84A8.tris;

            for (j = 0; j < count; j++) {
                if (tris[j].kind != 0x11) {
                    if (!out) {
                        clear_8005F0D8(&lbl_801E84A8);
                        return 1;
                    }
                    fn_80160354(obj, &pos, &tris[j].a, &tris[j].b, &tris[j].c, &pos, 0);
                    result = 1;
                }
            }
        }
        clear_8005F0D8(&lbl_801E84A8);
    }
    if (out) {
        copy_8005F0D8(out, &pos);
    }
    return result;
}
