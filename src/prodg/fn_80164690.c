#include "common.h"

typedef struct { f32 x, y, z; } V80164690;
typedef struct { u8 count; u8 packed; u16 indices[1]; } Strip80164690;
typedef struct { u8 pad[0x38]; Strip80164690 *strip; } Ent80164690;
typedef struct { u8 pad[0xc]; V80164690 *verts; } Mesh80164690;
typedef struct { f32 m[4][4]; } Mtx80164690;
typedef struct {
    char *tris;
    s32 count;
    s32 max;
    s32 stride;
    s32 enabled;
    s32 limit;
    s32 unk18;
    s32 unk1C;
    s32 done;
} Hits80164690;

extern u32 lbl_8026AEEC;
extern Ent80164690 *lbl_80233E24[];
extern Hits80164690 lbl_801E84A8;
extern void fn_80186E18(Mtx80164690 *, Mtx80164690 *, Mtx80164690 *);
extern void fn_8016463C(Mtx80164690 *, Mesh80164690 *, f32);
extern void fn_80163964(Strip80164690 *, u16 *);
extern s32 fn_801606D0(f32 *, V80164690 *, V80164690 *, V80164690 *, f32);
extern void fn_80187170(void *, V80164690 *, Mtx80164690 *);

static inline s32 packed80164690(Strip80164690 *s) {
    s32 r = 1;

    if (s->packed == 0) {
        r = 0;
    }
    return r;
}

static inline u16 *indices80164690(Strip80164690 *s, u16 *buf) {
    if (packed80164690(s)) {
        fn_80163964(s, buf);
        return buf;
    }
    return s->indices;
}

static inline void add80164690(Hits80164690 *hits, V80164690 *a, V80164690 *b, V80164690 *c, s32 flag, Mtx80164690 *world) {
    char *tri;

    if (hits->enabled == 0) {
        hits->done = 1;
        return;
    }
    if (hits->count == hits->max) {
        return;
    }
    tri = hits->tris + hits->count++ * hits->stride;
    fn_80187170(tri, a, world);
    fn_80187170(tri + 0x10, b, world);
    fn_80187170(tri + 0x20, c, world);
    *(s32 *)(tri + 0x3c) = flag;
    if (hits->count == hits->limit) {
        hits->done = 1;
    }
}

s32 fn_80164690(Mtx80164690 *box, Mesh80164690 *mesh, Mtx80164690 *world, f32 radius) {
    s32 hit = 0;
    Mtx80164690 mtx;
    u16 unpacked[128];
    u32 i;

    fn_80186E18(&mtx, box, world);
    fn_8016463C(&mtx, mesh, radius);
    if (lbl_8026AEEC != 0) {
        V80164690 *verts = mesh->verts;
        for (i = 0; i < lbl_8026AEEC; i++) {
            Strip80164690 *strip = lbl_80233E24[i]->strip;
            u32 count = strip->count;
            u16 *indices = indices80164690(strip, unpacked);
            u16 *next = indices;
            u32 j;

            for (j = 0; j < count; j++) {
                u16 s0, s1, s2, flag;

                if (lbl_801E84A8.done != 0) {
                    return 1;
                }
                s0 = *next++;
                s1 = *next++;
                s2 = *next++;
                flag = *next++;
                if (fn_801606D0(mtx.m[3], &verts[s0], &verts[s1], &verts[s2], radius)) {
                    add80164690(&lbl_801E84A8, &verts[s0], &verts[s1], &verts[s2], flag, world);
                    hit = 1;
                }
            }
        }
    }
    return hit;
}
