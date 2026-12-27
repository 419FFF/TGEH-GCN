#include "common.h"

typedef struct { char pad[0x2C]; int model; } Obj_8010D774;
extern Obj_8010D774 *lbl_80225EAC[];
extern int lbl_8026C4B8;
extern int lbl_8026C4BC;
extern int lbl_8026C4C0;
extern f32 lbl_8026C4CC;
extern f32 lbl_8026C50C;
extern void fn_80186980(f32 (*)[4]);
extern void fn_801878C8(f32 (*)[4], f32, f32, f32);
extern void fn_8016FB30(int, f32 (*)[4], int);

void fn_8010D774(void) {
    f32 mtx[4][4];
    f32 angle = lbl_8026C4CC * lbl_8026C50C * 6.28318f * (1.0f / 3.0f);

    fn_80186980(mtx);
    fn_801878C8(mtx, 0.0f, angle, 0.0f);
    fn_8016FB30(lbl_80225EAC[lbl_8026C4BC]->model, mtx, 0);
    fn_801878C8(mtx, 0.0f, angle + 2.0943935f, 0.0f);
    fn_8016FB30(lbl_80225EAC[lbl_8026C4B8]->model, mtx, 0);
    fn_801878C8(mtx, 0.0f, angle + -2.0943935f, 0.0f);
    fn_8016FB30(lbl_80225EAC[lbl_8026C4C0]->model, mtx, 0);
}
