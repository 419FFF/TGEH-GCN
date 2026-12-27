#include "common.h"

extern s32 lbl_8026AA94;
extern s32 lbl_8026C220;
extern f32 lbl_801CDE80[];
extern f32 lbl_801CDE84[];
extern f32 lbl_801CDE88[];
extern char lbl_801CDDF8[];
extern void fn_8018548C(void);
extern void fn_801656DC(s32);
extern void fn_80165734(s32, s32, s32, s32);
extern void fn_80165748(s32, s32);
extern void fn_80165710(f32, f32, f32, f32);
extern void fn_801657CC(f32);
extern void fn_801657D4(f32);
extern void fn_801657DC(f32, f32);
extern void fn_80165704(f32, f32);
extern void fn_801667B4(const char *, ...);
void fn_800FDCA8(void)
{
    if (lbl_8026AA94 == -1)
        return;
    fn_8018548C();
    fn_801656DC(lbl_8026C220);
    fn_80165734(1, 1, 0, 0);
    fn_80165748(4, 5);
    fn_80165710(1.0f, 1.0f, 1.0f, 1.0f);
    fn_801657CC(lbl_801CDE80[0]);
    fn_801657D4(lbl_801CDE80[0]);
    fn_801657DC(lbl_801CDE80[0], lbl_801CDE80[0]);
    fn_80165704(lbl_801CDE84[0], lbl_801CDE88[0]);
    fn_801667B4(lbl_801CDDF8, lbl_8026AA94);
}
