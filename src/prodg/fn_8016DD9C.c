#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4_6DD9C;

typedef struct {
    f32 m[4][4];
} Mtx_6DD9C;

typedef struct {
    u8 pad0[0xD4];
    f32 limit;
    u8 padD8[4];
    void *anim;
} Obj_6DD9C;

extern void fn_80158C28(void *, s32, Mtx_6DD9C *);
extern void fn_80187170(Vec4_6DD9C *, Obj_6DD9C *, void *);
extern void fn_80187210(Vec4_6DD9C *, void *);
extern void fn_80187334(Vec4_6DD9C *, void *);
extern f32 fn_8018600C(Vec4_6DD9C *, Vec4_6DD9C *);
extern u8 lbl_8023E2F0[];

s32 fn_8016DD9C(Obj_6DD9C *obj, void *pos, u32 n, u32 *counts, Vec4_6DD9C *pts) {
    Vec4_6DD9C v;
    Mtx_6DD9C m;
    u32 i;
    u32 j;
    u32 k;

    if (obj->anim != NULL) {
        fn_80158C28(obj->anim, 0, &m);
        fn_80187170(&v, obj, &m);
        fn_80187210(&v, pos);
    } else {
        fn_80187170(&v, obj, pos);
    }
    fn_80187334(&v, lbl_8023E2F0);
    k = 0;
    for (i = 0; i < n; i++) {
        for (j = 0; j < counts[i]; j++, k++) {
            if (fn_8018600C(&v, &pts[k]) > obj->limit) {
                break;
            }
        }
        if (j >= counts[i]) {
            break;
        }
    }
    return i < n;
}
