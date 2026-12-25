#include "common.h"

typedef struct { f32 x, y, z, w; } Vec_CD078;
typedef struct { f32 m[4][4]; } Mtx_CD078;
typedef struct { u8 pad[0x2C]; void *node; } Obj_CD078;
extern Obj_CD078 *lbl_8026BE9C;
extern f32 lbl_8026A8CC;
extern f32 lbl_8026A8D0;
extern f32 lbl_8026C2F8;
extern Mtx_CD078 lbl_801F1E14;
extern void fn_8016FFF0(void *, Mtx_CD078 *);
extern Obj_CD078 *fn_800ADFD8(const char *);
extern f32 fn_8018597C(f32, f32);
extern f32 fn_80185710(f32);
extern f32 fn_80185758(f32);
extern void fn_80187F98(Mtx_CD078 *, Vec_CD078 *, Vec_CD078 *, f32);

static inline void setPos_CD078(Mtx_CD078 *m, Vec_CD078 *v) {
    m->m[3][0] = v->x;
    m->m[3][1] = v->y;
    m->m[3][2] = v->z;
}

void fn_800CD078(void) {
    Vec_CD078 eye;
    Vec_CD078 at;
    Mtx_CD078 player;
    Mtx_CD078 target;
    Mtx_CD078 view;
    f32 c, s;

    fn_8016FFF0(lbl_8026BE9C->node, &player);
    fn_8016FFF0(fn_800ADFD8("BaseOfTotemPole")->node, &target);
    eye.x = target.m[3][0];
    eye.y = target.m[3][1] + lbl_8026A8CC;
    eye.z = target.m[3][2];
    eye.w = 1.0f;
    at.x = player.m[3][0];
    at.y = player.m[3][1];
    at.z = player.m[3][2];
    at.w = 1.0f;
    lbl_8026C2F8 = fn_8018597C(target.m[3][0] - player.m[3][0], target.m[3][2] - player.m[3][2]);
    c = fn_80185710(lbl_8026C2F8);
    s = fn_80185758(lbl_8026C2F8);
    eye.x += c * lbl_8026A8D0;
    eye.z += s * lbl_8026A8D0;
    fn_80187F98(&view, &eye, &at, 0.0f);
    setPos_CD078(&view, &eye);
    view.m[0][3] = 0.0f;
    view.m[1][3] = 0.0f;
    view.m[2][3] = 0.0f;
    view.m[3][3] = 1.0f;
    lbl_801F1E14 = view;
}
