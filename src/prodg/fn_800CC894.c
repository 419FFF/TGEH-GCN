#include "common.h"

extern void *lbl_8026C218;
extern int lbl_8026A858;
void fn_80171A7C(void *arg0, float (*mtx)[4]);
void fn_80182450(void *arg0, float (*mtx)[4]);
void fn_80182A44(float left, float right, float bottom, float top);
void fn_80186980(float (*mtx)[4]);
void fn_801827CC(float (*mtx)[4]);
void fn_800CAF38(int arg0, int arg1);
void fn_800FD798(void);
void fn_800FDCA8(void);

void fn_800CC894(void) {
    float mtx[4][4];

    fn_80171A7C(lbl_8026C218, mtx);
    fn_80182450(lbl_8026C218, mtx);
    fn_80182A44(-1.0f, 1.0f, -1.0f, 1.0f);
    fn_80186980(mtx);
    fn_801827CC(mtx);
    fn_800CAF38(lbl_8026A858, 3);
    fn_800FD798();
    fn_800FDCA8();
}
