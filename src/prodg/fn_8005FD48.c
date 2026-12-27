#include "common.h"

void fn_8016FFF0(s32, void *);
f32 fn_80185734(f32);
f32 fn_8018597C(f32, f32);
extern f32 lbl_8026A43C;
extern f32 lbl_8026A440;
extern f32 lbl_8026A444;
extern f32 lbl_8026A448;
extern f32 lbl_8026A44C;
extern s32 lbl_8026C218;

void fn_8005FD48(void) {
    f32 matrix[16];

    fn_8016FFF0(lbl_8026C218, matrix);
    lbl_8026A444 = matrix[12];
    lbl_8026A448 = matrix[13];
    lbl_8026A44C = matrix[14];
    lbl_8026A440 = fn_8018597C(matrix[8], matrix[10]);
    lbl_8026A43C = -fn_80185734(matrix[9]);
}

void fn_8015F78C(s32);
void fn_80169C38(void *);
extern s32 lbl_8026A498;
extern void **lbl_8026BA98;
extern s32 lbl_8026BA9C;
extern s32 lbl_8026BABC;
extern s32 lbl_8026BAC0;
