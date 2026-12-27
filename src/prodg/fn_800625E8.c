#include "common.h"

typedef struct { f32 x, y, z, w; } Vec4_800625E8;
typedef struct { Vec4_800625E8 right, up, at, pos; } Mtx_800625E8;
typedef struct { char pad0[0x20]; u16 flags; } Info_800625E8;
typedef struct { Info_800625E8 *info; } Parent_800625E8;
typedef struct { char pad0[0x2C]; Parent_800625E8 *parent; } Obj_800625E8;

extern int lbl_8026A47C;
extern f32 lbl_8026A480;
extern int lbl_8026A484;
extern int lbl_8026B9A0;
extern f32 lbl_8026B9A4;
extern Obj_800625E8 **lbl_8026BE50;
extern int lbl_8026BE54;
extern void *lbl_8026C218;
extern int lbl_8026C5E4;

extern void fn_8016FFF0(void *, Mtx_800625E8 *);
extern int fn_8011B348(void *);
extern void fn_80185DEC(Vec4_800625E8 *, Vec4_800625E8 *);
extern int fn_8016E520(void *, Vec4_800625E8 *, Vec4_800625E8 *, Vec4_800625E8 *, int, Mtx_800625E8 *);

static inline void copy_800625E8(Vec4_800625E8 *d, const Vec4_800625E8 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

static inline void set_800625E8(Vec4_800625E8 *d, f32 x, f32 y, f32 z, f32 w) {
    d->x = x;
    d->y = y;
    d->z = z;
    d->w = w;
}

void fn_800625E8(void) {
    Mtx_800625E8 camera;
    Vec4_800625E8 hit;
    Mtx_800625E8 normal;
    Vec4_800625E8 start;
    Vec4_800625E8 top;
    Vec4_800625E8 bottom;
    Mtx_800625E8 object;
    f32 x, z;
    int i;
    int now;

    lbl_8026A47C = lbl_8026B9A0;
    lbl_8026A480 = lbl_8026B9A4;
    lbl_8026A484 = 0;
    for (x = -10.0f; x < 10.0f; x += 20.0f) {
        for (z = -10.0f; z < 10.0f; z += 20.0f) {
            fn_8016FFF0(lbl_8026C218, &camera);
            camera.pos.x += camera.at.x * 0.0f;
            camera.pos.y += camera.at.y * 0.0f;
            camera.pos.z += camera.at.z * 0.0f;
            camera.pos.x += x;
            camera.pos.z += z;
            for (i = 0; i < lbl_8026BE54; i++) {
                Parent_800625E8 *parent = lbl_8026BE50[i]->parent;
                if (parent == 0 || !(parent->info->flags & 1)) {
                    if (fn_8011B348(lbl_8026BE50[i]) == lbl_8026C5E4) {
                        fn_8016FFF0(lbl_8026BE50[i], &object);
                        copy_800625E8(&start, &camera.pos);
                        copy_800625E8(&top, &camera.pos);
                        copy_800625E8(&bottom, &camera.pos);
                        top.y = camera.pos.y + 500.0f;
                        bottom.y = camera.pos.y - 500.0f;
                        fn_80185DEC(&start, &object.pos);
                        fn_80185DEC(&top, &object.pos);
                        fn_80185DEC(&bottom, &object.pos);
                        if (fn_8016E520(lbl_8026BE50[i], &start, &top, &hit, 0, &normal)) {
                            lbl_8026A47C = 1;
                            lbl_8026A480 = hit.y - start.y;
                            lbl_8026A484 = 1;
                        }
                        if (fn_8016E520(lbl_8026BE50[i], &start, &bottom, &hit, 0, &normal)) {
                            lbl_8026A47C = 0;
                            lbl_8026A480 = 0.0f;
                            lbl_8026A484 = 1;
                        }
                    }
                }
            }
        }
    }
    now = 1;
    if (!lbl_8026A47C) {
        now = 0;
    }
    if ((lbl_8026B9A0 && !now) || (!lbl_8026B9A0 && now)) {
        lbl_8026B9A0 = lbl_8026A47C;
        lbl_8026B9A4 = lbl_8026A480;
    }
}
