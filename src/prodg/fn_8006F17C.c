#include "common.h"

extern s32 lbl_8026A508;
extern f32 lbl_8026A50C;
extern f32 lbl_8026BB3C;
extern s32 lbl_8026AF40;
extern s32 lbl_8026BAF0;
extern s32 lbl_8026BAF4;
int fn_8006F1B4(s32 a, s32 b);
void fn_80186174(void *);
void fn_80186508(void *, void *, void *);
void fn_80070684(void);
void fn_80070DA4(void);
void fn_8006FF9C(void);
void fn_8006F17C(void)
{
    if (lbl_8026BAF0 != -1) {
        fn_8006F1B4(lbl_8026BAF0, lbl_8026BAF4);
        lbl_8026BAF0 = -1;
    }
}
