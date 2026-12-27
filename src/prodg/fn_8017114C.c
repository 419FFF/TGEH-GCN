#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4_7114C;

typedef struct {
    f32 minX, minY, maxX, maxY;
} Bounds7114C;

typedef struct {
    f32 m[4][4];
} Mtx7114C;

typedef struct {
    u32 count;
    f32 pos[4];
    Vec4_7114C *verts;
} Mesh7114C;

extern void fn_80171A7C(void *, Mtx7114C *);
extern void fn_80186FB0(Vec4_7114C *, f32 *, Mtx7114C *);
extern void fn_80187170(Vec4_7114C *, Vec4_7114C *, Mtx7114C *);
extern void fn_80185DC8(Vec4_7114C *, Vec4_7114C *);
extern f32 fn_80185FEC(Vec4_7114C *, Vec4_7114C *);
extern void fn_80187334(Vec4_7114C *, Vec4_7114C *);
extern int fn_80171060(u32);
extern f32 fn_80185FA8(Vec4_7114C *, Vec4_7114C *);
extern void fn_80170F10(u32);
extern void fn_80186508(Vec4_7114C *, Vec4_7114C *, Vec4_7114C *);
extern void fn_80186174(Vec4_7114C *);

extern Vec4_7114C lbl_8023E320;
extern Vec4_7114C lbl_8023D844[128];
extern Vec4_7114C lbl_8023E2F0[2];
extern u32 lbl_8026CB80;
extern Vec4_7114C lbl_8023E144;
extern f32 lbl_8023E044[64];

u32 fn_8017114C(void *camera, Mesh7114C *mesh, u32 planeCount, Vec4_7114C *planes,
                Vec4_7114C *edges, Bounds7114C *bounds, Vec4_7114C *vertices)
{
    inline void copy(Vec4_7114C *dst, Vec4_7114C *src) {
        dst->x = src->x;
        dst->y = src->y;
        dst->z = src->z;
        dst->w = src->w;
    }
    Vec4_7114C dir;
    Vec4_7114C point;
    Mtx7114C mtx;
    u32 i;
    u32 p;

    fn_80171A7C(camera, &mtx);
    fn_80186FB0(&dir, mesh->pos, &mtx);
    fn_80187170(&point, mesh->verts, &mtx);
    fn_80185DC8(&point, &lbl_8023E320);
    if (fn_80185FEC(&dir, &point) >= 0.0f) {
        return 0;
    }

    for (i = 0; i < mesh->count; i++) {
        fn_80187170(&lbl_8023D844[i], &mesh->verts[i], &mtx);
        fn_80187334(&lbl_8023D844[i], lbl_8023E2F0);
    }
    lbl_8026CB80 = mesh->count;

    for (p = 0; p < planeCount; p++) {
        copy(&lbl_8023E144, &planes[p]);
        for (i = 0; i < lbl_8026CB80; i++) {
            lbl_8023E044[i] = lbl_8023D844[i].x * lbl_8023E144.x + lbl_8023D844[i].y * lbl_8023E144.y +
                              lbl_8023D844[i].z * lbl_8023E144.z + lbl_8023E144.w;
        }
        for (i = 0; i < lbl_8026CB80; i++) {
            if (lbl_8023E044[i] > 0.0f) {
                if (fn_80171060(i)) {
                    i--;
                }
            }
        }
        if (lbl_8026CB80 < 3) {
            return 0;
        }
    }

    for (i = 0; i < lbl_8026CB80; i++) {
        if (fn_80185FA8(&lbl_8023D844[i], &lbl_8023D844[(i + 1) % lbl_8026CB80]) < 0.1f) {
            fn_80170F10(i);
            i--;
        } else {
            f32 x;
            f32 y;

            fn_80186508(&edges[i], &lbl_8023D844[i], &lbl_8023D844[(i + 1) % lbl_8026CB80]);
            fn_80186174(&edges[i]);
            edges[i].w = 0.0f;
            x = lbl_8023D844[i].x / lbl_8023D844[i].z;
            y = lbl_8023D844[i].y / lbl_8023D844[i].z;
            if (bounds->minX > x) {
                bounds->minX = x;
            }
            if (bounds->minY > y) {
                bounds->minY = y;
            }
            if (bounds->maxX < x) {
                bounds->maxX = x;
            }
            if (bounds->maxY < y) {
                bounds->maxY = y;
            }
            copy(&vertices[i], &lbl_8023D844[i]);
        }
    }
    return lbl_8026CB80;
}
