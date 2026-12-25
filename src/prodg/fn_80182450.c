#include "common.h"

typedef struct { f32 x, y, z; } Vec80182450;
typedef struct {
    u8 pad0[0x60];
    f32 view[3][4];
    f32 model[3][4];
    f32 modelView[3][4];
} Gfx80182450;

extern Gfx80182450 *lbl_8026CC28;
extern void *lbl_8026CC44;
extern f32 lbl_8023FF94[4][4];
extern f32 lbl_8023FFD4[4][4];
extern f32 lbl_80240054[3][4];
extern void fn_801AA6B8(f32 (*)[4], Vec80182450 *, Vec80182450 *);
extern void fn_80186B8C(f32 (*)[4], f32 (*)[4]);
extern void fn_80144418(f32 (*)[4], f32 (*)[4], f32 (*)[4]);
extern void fn_8015292C(f32 (*)[4], s32);
extern void fn_8015297C(f32 (*)[4], s32);

void fn_80182450(void *camera, f32 (*mtx)[4]) {
    Vec80182450 pos;
    f32 inv[4][4];

    lbl_8026CC28->view[0][0] = -mtx[0][0];
    lbl_8026CC28->view[0][1] = -mtx[0][1];
    lbl_8026CC28->view[0][2] = -mtx[0][2];
    lbl_8026CC28->view[1][0] = -mtx[1][0];
    lbl_8026CC28->view[1][1] = -mtx[1][1];
    lbl_8026CC28->view[1][2] = -mtx[1][2];
    lbl_8026CC28->view[2][0] = -mtx[2][0];
    lbl_8026CC28->view[2][1] = -mtx[2][1];
    lbl_8026CC28->view[2][2] = -mtx[2][2];
    pos.x = mtx[3][0];
    pos.y = mtx[3][1];
    pos.z = mtx[3][2];
    fn_801AA6B8(lbl_8026CC28->view, &pos, &pos);
    lbl_8026CC28->view[0][3] = -pos.x;
    lbl_8026CC28->view[1][3] = -pos.y;
    lbl_8026CC28->view[2][3] = -pos.z;
    lbl_8026CC44 = camera;
    fn_80186B8C(inv, mtx);

    lbl_8023FF94[0][0] = mtx[0][0];
    lbl_8023FF94[0][1] = mtx[0][1];
    lbl_8023FF94[0][2] = mtx[0][2];
    lbl_8023FF94[0][3] = mtx[0][3];
    lbl_8023FF94[1][0] = mtx[1][0];
    lbl_8023FF94[1][1] = mtx[1][1];
    lbl_8023FF94[1][2] = mtx[1][2];
    lbl_8023FF94[1][3] = mtx[1][3];
    lbl_8023FF94[2][0] = mtx[2][0];
    lbl_8023FF94[2][1] = mtx[2][1];
    lbl_8023FF94[2][2] = mtx[2][2];
    lbl_8023FF94[2][3] = mtx[2][3];
    lbl_8023FF94[3][0] = mtx[3][0];
    lbl_8023FF94[3][1] = mtx[3][1];
    lbl_8023FF94[3][2] = mtx[3][2];
    lbl_8023FF94[3][3] = mtx[3][3];

    lbl_8023FFD4[0][0] = inv[0][0];
    lbl_8023FFD4[0][1] = inv[0][1];
    lbl_8023FFD4[0][2] = inv[0][2];
    lbl_8023FFD4[0][3] = inv[0][3];
    lbl_8023FFD4[1][0] = inv[1][0];
    lbl_8023FFD4[1][1] = inv[1][1];
    lbl_8023FFD4[1][2] = inv[1][2];
    lbl_8023FFD4[1][3] = inv[1][3];
    lbl_8023FFD4[2][0] = inv[2][0];
    lbl_8023FFD4[2][1] = inv[2][1];
    lbl_8023FFD4[2][2] = inv[2][2];
    lbl_8023FFD4[2][3] = inv[2][3];
    lbl_8023FFD4[3][0] = inv[3][0];
    lbl_8023FFD4[3][1] = inv[3][1];
    lbl_8023FFD4[3][2] = inv[3][2];
    lbl_8023FFD4[3][3] = inv[3][3];

    fn_80144418(lbl_8026CC28->view, lbl_8026CC28->model, lbl_8026CC28->modelView);

    if (lbl_8026CC28->modelView[0][0] != lbl_80240054[0][0] ||
        lbl_8026CC28->modelView[0][1] != lbl_80240054[0][1] ||
        lbl_8026CC28->modelView[0][2] != lbl_80240054[0][2] ||
        lbl_8026CC28->modelView[0][3] != lbl_80240054[0][3] ||
        lbl_8026CC28->modelView[1][0] != lbl_80240054[1][0] ||
        lbl_8026CC28->modelView[1][1] != lbl_80240054[1][1] ||
        lbl_8026CC28->modelView[1][2] != lbl_80240054[1][2] ||
        lbl_8026CC28->modelView[1][3] != lbl_80240054[1][3] ||
        lbl_8026CC28->modelView[2][0] != lbl_80240054[2][0] ||
        lbl_8026CC28->modelView[2][1] != lbl_80240054[2][1] ||
        lbl_8026CC28->modelView[2][2] != lbl_80240054[2][2] ||
        lbl_8026CC28->modelView[2][3] != lbl_80240054[2][3]) {
        lbl_80240054[0][0] = lbl_8026CC28->modelView[0][0];
        lbl_80240054[0][1] = lbl_8026CC28->modelView[0][1];
        lbl_80240054[0][2] = lbl_8026CC28->modelView[0][2];
        lbl_80240054[0][3] = lbl_8026CC28->modelView[0][3];
        lbl_80240054[1][0] = lbl_8026CC28->modelView[1][0];
        lbl_80240054[1][1] = lbl_8026CC28->modelView[1][1];
        lbl_80240054[1][2] = lbl_8026CC28->modelView[1][2];
        lbl_80240054[1][3] = lbl_8026CC28->modelView[1][3];
        lbl_80240054[2][0] = lbl_8026CC28->modelView[2][0];
        lbl_80240054[2][1] = lbl_8026CC28->modelView[2][1];
        lbl_80240054[2][2] = lbl_8026CC28->modelView[2][2];
        lbl_80240054[2][3] = lbl_8026CC28->modelView[2][3];
        fn_8015292C(lbl_8026CC28->modelView, 0);
        fn_8015297C(lbl_8026CC28->modelView, 0);
    }
}
