#include "common.h"

extern int lbl_8026C220;
extern int lbl_802216AC[];
extern float lbl_802216E0[];
extern int lbl_8022172C[];
extern int lbl_802215F8[];
extern char lbl_801CDD90[], lbl_801CDD98[], lbl_801CDD9C[], lbl_801CDDA4[], lbl_801CDDAC[];
extern void fn_801656DC(int);
extern void fn_80165734(int, int, int, int);
extern void fn_80165748(int, int);
extern void fn_801657CC(float);
extern void fn_801657D4(float);
extern void fn_801657DC(float, float);
extern void fn_80165710(float, float, float, float);
extern void fn_80165704(float, float);
extern void fn_801667B4(char *, ...);

void fn_800FD32C(void)
{
    int i;

    fn_801656DC(lbl_8026C220);
    fn_80165734(0, 1, 0, 0);
    fn_80165748(4, 5);
    fn_801657CC(0.6f);
    fn_801657D4(0.6f);
    fn_801657DC(1.7f, 1.7f);
    fn_80165710(1.0f, 0.5f, 0.5f, 1.0f);
    fn_801657CC(0.6f);
    fn_801657D4(0.6f);
    fn_80165704(25.0f, 400.0f);
    fn_801667B4(lbl_801CDD90);
    for (i = 0; i < 13; i++) {
        fn_80165704((float)(125 + i * 30), 400.0f);
        fn_801667B4(lbl_801CDD98, lbl_802216AC[i]);
    }
    fn_80165704(25.0f, 420.0f);
    fn_801667B4(lbl_801CDD9C);
    for (i = 0; i < 13; i++) {
        fn_80165704((float)(125 + i * 30), 420.0f);
        fn_801667B4(lbl_801CDD98, (int)(lbl_802216E0[i] * 100.0f));
    }
    fn_80165704(25.0f, 440.0f);
    fn_801667B4(lbl_801CDDA4);
    for (i = 0; i < 6; i++) {
        fn_80165704((float)(125 + i * 30), 440.0f);
        fn_801667B4(lbl_801CDD98, lbl_8022172C[i]);
    }
    fn_80165704(25.0f, 460.0f);
    fn_801667B4(lbl_801CDDAC);
    for (i = 0; i < 19; i++) {
        fn_80165704((float)(125 + i * 20), 460.0f);
        fn_801667B4(lbl_801CDD98, lbl_802215F8[i]);
    }
}
